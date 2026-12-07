/*
 * XREFs of PiIommuGetInterface
 * Callers:
 *     PiDmaGuardProcessNewDeviceNode
 * Callees:
 *     _guard_dispatch_icall
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     PnpQueryInterface
 */

__int64 __fastcall PiIommuGetInterface(struct _NAMED_PIPE_CREATE_PARAMETERS *Object, __int64 a2)
{
  __int64 v4; // rcx
  int Interface; // ebx
  void (__fastcall **v7)(_QWORD); // rax
  void (__fastcall *v8)(_QWORD); // rax
  __int64 v9; // rcx
  _WORD *v10; // rcx
  __int64 v11; // rcx
  unsigned __int16 *v12; // rdi
  _WORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx

  if ( !Object )
  {
    goto LABEL_24;
  }
  v4 = *(_QWORD *)(*(_QWORD *)&Object[7].TimeoutSpecified + 40LL);
  if ( !v4 || (*(_DWORD *)(v4 + 396) & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock((__int64)Object, (PVOID)HIWORD(Object->NamedPipeType));
    v9 = *(_QWORD *)&Object->CompletionMode;
    if ( v9 )
    {
      IoAddTriageDumpDataBlock(v9, (PVOID)(unsigned int)*(__int16 *)(v9 + 2));
      v10 = (_WORD *)(*(_QWORD *)&Object->CompletionMode + 56LL);
      if ( *v10 )
      {
        IoAddTriageDumpDataBlock((__int64)v10, (PVOID)2);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)&Object->CompletionMode + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)&Object->CompletionMode + 56LL));
      }
    }
    v11 = *(_QWORD *)(*(_QWORD *)&Object[7].TimeoutSpecified + 40LL);
    if ( v11 )
    {
      v12 = (unsigned __int16 *)(v11 + 40);
      IoAddTriageDumpDataBlock(v11, (PVOID)0x388);
      if ( *v12 )
      {
        IoAddTriageDumpDataBlock((__int64)v12, (PVOID)2);
        IoAddTriageDumpDataBlock(*((_QWORD *)v12 + 1), (PVOID)*v12);
      }
      v13 = (_WORD *)(*(_QWORD *)(*(_QWORD *)&Object[7].TimeoutSpecified + 40LL) + 56LL);
      if ( *v13 )
      {
        IoAddTriageDumpDataBlock((__int64)v13, (PVOID)2);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Object[7].TimeoutSpecified + 40LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&Object[7].TimeoutSpecified + 40LL) + 56LL));
      }
      v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Object[7].TimeoutSpecified + 40LL) + 16LL);
      if ( v14 && *(_WORD *)(v14 + 56) )
      {
        IoAddTriageDumpDataBlock(v14 + 56, (PVOID)2);
        v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Object[7].TimeoutSpecified + 40LL) + 16LL);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v15 + 64), (PVOID)*(unsigned __int16 *)(v15 + 56));
      }
    }
LABEL_24:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)Object, 0LL, 0LL);
  }
  Interface = PnpQueryInterface(Object, (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE, 2u, 0x50u, Object, (USHORT *)a2);
  if ( Interface >= 0 )
  {
    v7 = (void (__fastcall **)(_QWORD))(a2 + 24);
    if ( *(_QWORD *)(a2 + 16) && *v7 && *(_QWORD *)(a2 + 64) && *(_QWORD *)(a2 + 56) )
    {
      return 0;
    }
    else
    {
      v8 = *v7;
      Interface = -1073741637;
      if ( v8 )
      {
        v8(*(_QWORD *)(a2 + 8));
      }
    }
  }
  return (unsigned int)Interface;
}
