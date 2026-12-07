/*
 * XREFs of RtlpFreeAllAtom
 * Callers:
 *     RtlpDereferenceAtom
 * Callees:
 *     RtlFreeHeap
 *     RtlpFreeHandleForAtom
 *     RtlpHashStringToAtom
 */

signed int __fastcall RtlpFreeAllAtom(wchar_t *a1, __int64 a2, __int64 a3)
{
  signed int result; // eax
  PVOID v5; // rdx
  PVOID BaseAddress; // [rsp+50h] [rbp+8h] BYREF
  _RTL_HANDLE_TABLE_ENTRY **v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  BaseAddress = a1;
  result = RtlpHashStringToAtom(a2, a1 + 9, a3, &v7, 0LL, &v8, (_RTL_HANDLE_TABLE_ENTRY **)&BaseAddress);
  if ( result >= 0 )
  {
    v5 = BaseAddress;
    if ( BaseAddress )
    {
      if ( v7 )
      {
        *v7 = *(_RTL_HANDLE_TABLE_ENTRY **)BaseAddress;
      }
      RtlpFreeHandleForAtom(a2, (__int64)v5);
      return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    }
  }
  return result;
}
