/*
 * XREFs of WPP_SF_SSS
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSS(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6)
{
  const char *v6; // rbx
  __int64 v7; // r10
  const char *v8; // rdi
  __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  bool v14; // zf
  __int64 v16; // rax

  v6 = a6;
  v7 = -1LL;
  v8 = a5;
  v10 = 10LL;
  if ( a6 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( *(_WORD *)&a6[2 * v16] );
    v11 = 2 * v16 + 2;
  }
  else
  {
    v11 = 10LL;
  }
  if ( !a6 )
  {
    v6 = L"NULL";
  }
  if ( a5 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( *(_WORD *)&a5[2 * v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10LL;
  }
  if ( !a5 )
  {
    v8 = L"NULL";
  }
  v14 = a4 == 0LL;
  if ( a4 )
  {
    do
    {
      ++v7;
    }
    while ( *(_WORD *)&a4[2 * v7] );
    v10 = 2 * v7 + 2;
    v14 = a4 == 0LL;
  }
  if ( v14 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, a4, v10, v8, v13, v6, v11, 0LL);
}
