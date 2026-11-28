/*
 * XREFs of SetUserDesktopSecurity @ 0x14003F194
 * Callers:
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x14003E11C (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     CreatePrimaryTerminal @ 0x14003E358 (CreatePrimaryTerminal.c)
 * Callees:
 *     CreateSecurityDescriptor @ 0x14001B240 (CreateSecurityDescriptor.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     DeleteSecurityDescriptor @ 0x14003FE30 (DeleteSecurityDescriptor.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 */

__int64 __fastcall SetUserDesktopSecurity(HANDLE hObj, void *a2)
{
  unsigned int v4; // edx
  __int64 v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rax
  void *SecurityDescriptor; // rax
  void *v9; // rbx
  DWORD LastError; // [rsp+24h] [rbp-A4h]
  DWORD pSIRequested; // [rsp+28h] [rbp-A0h] BYREF
  PSID v13; // [rsp+30h] [rbp-98h] BYREF
  int v14; // [rsp+38h] [rbp-90h]
  _BYTE v15[4]; // [rsp+3Ch] [rbp-8Ch]
  PSID v16; // [rsp+40h] [rbp-88h]
  int v17; // [rsp+48h] [rbp-80h]
  char v18; // [rsp+4Ch] [rbp-7Ch]
  PSID v19; // [rsp+50h] [rbp-78h]
  int v20; // [rsp+58h] [rbp-70h]
  char v21; // [rsp+5Ch] [rbp-6Ch]
  PSID v22; // [rsp+60h] [rbp-68h]
  int v23; // [rsp+68h] [rbp-60h]
  char v24; // [rsp+6Ch] [rbp-5Ch]
  PSID v25; // [rsp+70h] [rbp-58h]
  int v26; // [rsp+78h] [rbp-50h]
  char v27; // [rsp+7Ch] [rbp-4Ch]
  PSID v28; // [rsp+80h] [rbp-48h]
  int v29; // [rsp+88h] [rbp-40h]
  char v30; // [rsp+8Ch] [rbp-3Ch]

  LastError = 0;
  v13 = g_pSidAnyPackage;
  v14 = 983295;
  v15[0] = 0;
  v16 = g_pSidAnyRestrictedPackage;
  v17 = 983295;
  v18 = 0;
  v19 = g_pSidSystem;
  v20 = 983551;
  v21 = 0;
  v22 = g_pSidAdmin;
  v23 = 536871111;
  v24 = 0;
  v25 = g_pSidRestricted;
  v26 = 983551;
  v27 = 0;
  if ( NtCurrentPeb()->SessionId )
  {
    v4 = 6;
    v28 = g_pSidWindowManager;
    v29 = 983551;
    v30 = 0;
  }
  else
  {
    v4 = 5;
  }
  v5 = 2LL * v4;
  v6 = v4 + 1;
  *(&v13 + v5) = g_pSidFontDriverHost;
  *(_DWORD *)&v15[8 * v5 - 4] = 983551;
  v15[8 * v5] = 0;
  if ( a2 )
  {
    v7 = 2LL * v6++;
    *(&v13 + v7) = a2;
    *(_DWORD *)&v15[8 * v7 - 4] = 983551;
    v15[8 * v7] = 0;
  }
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v13, v6);
  v9 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
      }
    }
    DeleteSecurityDescriptor(v9);
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
    }
  }
  return LastError;
}
