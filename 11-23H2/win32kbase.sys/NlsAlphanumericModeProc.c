/*
 * XREFs of ?NlsAlphanumericModeProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NlsClearKeyStateToggle@@YAXE@Z
 *     ?NlsGetCurrentInputMode@@YAEPEBE@Z
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 *     NlsKbdSendIMEProc
 *     xxxKeyEventEx
 */

__int64 __fastcall NlsAlphanumericModeProc(struct tagKE *a1, __int64 a2)
{
  __int16 v2; // ax
  __int64 v5; // rcx
  unsigned __int8 CurrentInputMode; // al
  __int16 v7; // bx
  __int64 v8; // rcx

  v2 = *((_WORD *)a1 + 1);
  if ( v2 < 0 )
  {
    return 0LL;
  }
  *((_WORD *)a1 + 1) = v2 & 0x8F00;
  if ( !(unsigned int)NlsTestKeyStateToggle(0xF0u) )
  {
    CurrentInputMode = NlsGetCurrentInputMode((unsigned __int8 *)&byte_1C025DBD4);
    v7 = CurrentInputMode;
    LOBYTE(v8) = CurrentInputMode;
    NlsClearKeyStateToggle(v8);
    xxxKeyEventEx(
      (unsigned __int16)(*((_WORD *)a1 + 1) | v7) | 0x8000u,
      *(unsigned __int8 *)a1,
      *((_DWORD *)a1 + 1),
      a2,
      *((void **)a1 + 1),
      (unsigned __int16 *)a1 + 8,
      (unsigned __int16)(*((_WORD *)a1 + 8) + 3) <= 1u,
      0,
      0LL,
      0LL);
  }
  *((_WORD *)a1 + 1) |= 0xF0u;
  if ( !*(_DWORD *)(SGDGetUserSessionState(v5) + 13940) )
  {
    if ( (unsigned int)NlsTestKeyStateToggle(0x15u) )
    {
      NlsKbdSendIMEProc(1u, 2);
    }
  }
  return 1LL;
}
