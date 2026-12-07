/*
 * XREFs of VerifierExAllocatePool3
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool3
 *     RtlRaiseStatus
 */

PVOID __fastcall VerifierExAllocatePool3(
        POOL_FLAGS Flags,
        SIZE_T NumberOfBytes,
        ULONG Tag,
        PCPOOL_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParametersCount)
{
  unsigned __int64 v6; // rbx
  PVOID result; // rax
  POOL_FLAGS v11; // rdx
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v6 = Flags & 0x20;
  if ( (VfRuleClasses & 0x40000) != 0 && ViFnAutoFailInject && (unsigned __int8)ViFnAutoFailInject("ExAllocatePool3") )
  {
    if ( !v6 )
    {
      return 0LL;
    }
LABEL_15:
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  if ( VfExAllocPoolInternal == pXdvExAllocatePool3 || !pXdvExAllocatePool3 )
  {
    result = ExAllocatePool3(Flags, NumberOfBytes, Tag, ExtendedParameters, ExtendedParametersCount);
  }
  else
  {
    v11 = Flags & 0xFFFFFFFFFFFFFFDFuLL;
    if ( !v6 )
    {
      v11 = Flags;
    }
    result = (PVOID)pXdvExAllocatePool3(
                      0LL,
                      v11 | 0x200,
                      NumberOfBytes,
                      Tag,
                      0,
                      (__int64)ExtendedParameters,
                      ExtendedParametersCount,
                      retaddr,
                      (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))VfHandlePoolAlloc);
  }
  if ( !result && v6 )
  {
    goto LABEL_15;
  }
  return result;
}
