/*
 * XREFs of WPP_SF_dddS @ 0x14007FFA4
 * Callers:
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x14007F45C (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x14007FC54 (-SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dddS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, char a5, char a6, const char *a7)
{
  const char *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  int v11; // [rsp+98h] [rbp+20h] BYREF

  v11 = a4;
  v7 = a7;
  if ( a7 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)&a7[2 * v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  if ( !a7 )
    v7 = L"NULL";
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids,
           a2,
           &v11,
           4LL,
           &a5,
           4LL,
           &a6,
           4LL,
           v7,
           v9,
           0LL);
}
