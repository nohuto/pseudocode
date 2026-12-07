/*
 * XREFs of VerifierExAllocatePool2
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExpPoolFlagsToPoolType
 *     RtlRaiseStatus
 *     VfCheckPoolType
 */

PVOID __fastcall VerifierExAllocatePool2(__int64 Flags, SIZE_T NumberOfBytes, ULONG Tag)
{
  unsigned __int64 v5; // rdi
  POOL_FLAGS v7; // rcx
  PVOID result; // rax
  unsigned int v9; // ebx
  unsigned int v10[4]; // [rsp+50h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  char v12; // [rsp+80h] [rbp+8h] BYREF
  char v13; // [rsp+98h] [rbp+20h] BYREF

  v10[0] = 0;
  v5 = Flags & 0x20;
  if ( (int)ExpPoolFlagsToPoolType(Flags, 0, (int *)v10, &v13, &v12) < 0 )
  {
    return ExAllocatePool2(v7, NumberOfBytes, Tag);
  }
  if ( (VfRuleClasses & 0x40000) != 0 && ViFnAutoFailInject && (unsigned __int8)ViFnAutoFailInject("ExAllocatePool2") )
  {
    if ( !v5 )
    {
      return 0LL;
    }
LABEL_17:
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  v9 = v10[0];
  if ( (v10[0] & 8) != 0 )
  {
    v9 = v10[0] & 0xFFFFFFF7;
  }
  if ( (v9 & 0x10) != 0 )
  {
    v9 &= ~0x10u;
  }
  if ( (MmVerifierData & 0x2000000) != 0 )
  {
    VfCheckPoolType(v9, retaddr, 0);
  }
  if ( VfExAllocPoolInternal == pXdvExAllocatePool2 || !pXdvExAllocatePool2 )
  {
    v7 = Flags;
    return ExAllocatePool2(v7, NumberOfBytes, Tag);
  }
  result = (PVOID)pXdvExAllocatePool2(
                    v9 | 0x80,
                    0LL,
                    NumberOfBytes,
                    Tag,
                    32,
                    0LL,
                    0,
                    retaddr,
                    (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))VfHandlePoolAlloc);
  if ( !result && v5 )
  {
    goto LABEL_17;
  }
  return result;
}
