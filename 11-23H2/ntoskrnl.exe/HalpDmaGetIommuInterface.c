/*
 * XREFs of HalpDmaGetIommuInterface
 * Callers:
 *     HalpDmaAllocateChildAdapterV3
 *     HalpDmaGetReservedRegionsForHybridPassthroughDomain
 *     IommupDeviceEnablePasidTaggedDma
 * Callees:
 *     _guard_dispatch_icall
 *     IoQueryInterface
 */

__int64 __fastcall HalpDmaGetIommuInterface(struct _NAMED_PIPE_CREATE_PARAMETERS *a1, USHORT *a2)
{
  __int64 result; // rax

  result = IoQueryInterface(a1, 0, (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE, 0x50u, 2u, a1, a2);
  if ( (int)result >= 0 )
  {
    if ( *((_QWORD *)a2 + 8) )
    {
      return 0LL;
    }
    else
    {
      (*((void (__fastcall **)(_QWORD))a2 + 3))(*((_QWORD *)a2 + 1));
      return 3221225474LL;
    }
  }
  return result;
}
