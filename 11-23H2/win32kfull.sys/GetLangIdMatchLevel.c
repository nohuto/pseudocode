/*
 * XREFs of ?GetLangIdMatchLevel@@YAHPEAUHKL__@@G@Z
 * Callers:
 *     ?FindImeHotKeyByKey@@YAPEAU_tagIMEHOTKEYOBJ@@PEAU1@III@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLangIdMatchLevel(HKL a1, unsigned __int16 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 ArbitraryUserPointer_low; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax

  v5 = 0;
  if ( !a2 )
  {
    return 3LL;
  }
  if ( ((**(_DWORD **)(gptiCurrent + 488LL) >> 9) & 1) != 0 && (WORD1(a1) & 0xF000) != 0xE000 )
  {
    return 0LL;
  }
  if ( (_WORD)a1 == a2 )
  {
    return 3LL;
  }
  ArbitraryUserPointer_low = LODWORD(KeGetPcr()->NtTib.Self[4].ArbitraryUserPointer);
  if ( (_WORD)ArbitraryUserPointer_low == a2 )
  {
    return 2LL;
  }
  if ( !*(_DWORD *)(SGDGetUserSessionState(ArbitraryUserPointer_low, a1, a3) + 13972) )
  {
    v11 = SGDGetUserSessionState(v9, v8, v10);
    ZwQueryDefaultLocale(0, (PLCID)(v11 + 13972));
  }
  LOBYTE(v5) = *(_WORD *)(SGDGetUserSessionState(v9, v8, v10) + 13972) == a2;
  return v5;
}
