/*
 * XREFs of KeVerifyContextRecord
 * Callers:
 *     KiContinuePreviousModeUser
 *     KyRaiseException
 *     PspSetContextThreadInternal
 * Callees:
 *     KiVerifyContextRecord
 *     RtlGuardIsValidStackPointer
 *     RtlGuardIsValidWow64StackPointer
 */

__int64 __fastcall KeVerifyContextRecord(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, unsigned __int64 *a5)
{
  __int64 v5; // rbx
  unsigned __int64 v9; // rsi
  _QWORD *v10; // r14
  __int16 v12; // ax

  v5 = *(_QWORD *)(a1 + 544);
  if ( (*(_DWORD *)(v5 + 632) & 0x20) == 0 )
  {
    return KiVerifyContextRecord(a1, a2, a3, a4, a5);
  }
  if ( (*(_DWORD *)(a2 + 48) & 0x100001) != 0x100001 )
  {
    return KiVerifyContextRecord(a1, a2, a3, a4, a5);
  }
  v9 = *(_QWORD *)(a2 + 152);
  v10 = *(_QWORD **)(a1 + 240);
  if ( RtlGuardIsValidStackPointer(v9, v10) )
  {
    return KiVerifyContextRecord(a1, a2, a3, a4, a5);
  }
  if ( *(_QWORD *)(v5 + 1408)
    && ((v12 = *(_WORD *)(v5 + 2412), v12 == 332) || v12 == 452)
    && v9 < 0xFFFFFFFF
    && RtlGuardIsValidWow64StackPointer(v9, v10) )
  {
    return KiVerifyContextRecord(a1, a2, a3, a4, a5);
  }
  else
  {
    return 3221225485LL;
  }
}
