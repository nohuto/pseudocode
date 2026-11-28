/*
 * XREFs of WPP_SF_SlS @ 0x1400A9A60
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400196D0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SlS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rdx

  v6 = -1LL;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a6 + 2 * v7) );
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( *(_WORD *)(a4 + 2 * v6) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
}
