/*
 * XREFs of RegisterPerUserKeyboardIndicators
 * Callers:
 *     PrepareForLogoff
 * Callees:
 *     <none>
 */

__int64 __fastcall RegisterPerUserKeyboardIndicators(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = *(_DWORD *)L"0";
  v4 = SGDGetUserSessionState(a1, a2, a3);
  LOWORD(v6) = (*(_BYTE *)(v4 + 14036) & 2) + v6;
  return FastWriteProfileStringW(a1, 13LL, (__int64)L"InitialKeyboardIndicators", (__int64)&v6);
}
