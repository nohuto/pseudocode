/*
 * XREFs of ?WaitForBootshRunOnceComplete@@YAXXZ @ 0x1400A43F0
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x14000FD40 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 */

void WaitForBootshRunOnceComplete(void)
{
  HANDLE EventW; // rax
  HKEY v1; // rcx
  void *v2; // rbx
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+20h] BYREF
  int Data; // [rsp+68h] [rbp+28h] BYREF
  DWORD Type; // [rsp+70h] [rbp+30h] BYREF
  HKEY phkResult; // [rsp+78h] [rbp+38h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SYSTEM\\CurrentControlSet\\Services\\Bootsh\\Parameters\\RunOnce",
          0,
          0x20019u,
          &hKey) )
  {
    RegCloseKey(hKey);
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SYSTEM\\CurrentControlSet\\Services\\Bootsh\\Parameters",
            0,
            0x20019u,
            &phkResult) )
    {
      Data = 0;
      Type = 4;
      cbData = 4;
      if ( RegQueryValueExW(phkResult, L"RunOnce.Done", 0LL, &Type, (LPBYTE)&Data, &cbData) )
      {
        EventW = CreateEventW(0LL, 0, 0, 0LL);
        v1 = phkResult;
        v2 = EventW;
        if ( !EventW )
        {
LABEL_21:
          RegCloseKey(v1);
          return;
        }
        while ( !RegNotifyChangeKeyValue(v1, 0, 4u, v2, 1) )
        {
          if ( WaitForSingleObject(v2, 0x4E20u) )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                101LL,
                (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
            }
            break;
          }
          Data = 0;
          Type = 4;
          cbData = 4;
          if ( !RegQueryValueExW(phkResult, L"RunOnce.Done", 0LL, &Type, (LPBYTE)&Data, &cbData) )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                102LL,
                (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
            }
            break;
          }
          v1 = phkResult;
        }
        CloseHandle(v2);
      }
      v1 = phkResult;
      goto LABEL_21;
    }
  }
}
