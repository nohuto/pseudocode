/*
 * XREFs of WPP_SF_SlS @ 0x140092340
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140010E40 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SlS(__int64 a1, __int64 a2, __int64 a3, const char *a4, char a5, const char *a6)
{
  const char *v6; // r8
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // rdx
  bool v11; // zf
  __int64 v13; // [rsp+58h] [rbp-10h]
  __int64 v14; // [rsp+60h] [rbp-8h]

  v6 = a6;
  v7 = -1LL;
  v8 = 10LL;
  if ( a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&a6[2 * v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10LL;
  }
  if ( !a6 )
    v6 = L"NULL";
  v11 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v7;
    while ( *(_WORD *)&a4[2 * v7] );
    v8 = 2 * v7 + 2;
    v11 = a4 == 0LL;
  }
  if ( v11 )
    a4 = L"NULL";
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
           62LL,
           a4,
           v8,
           &a5,
           4LL,
           v6,
           v10,
           0LL,
           v13,
           v14);
}
