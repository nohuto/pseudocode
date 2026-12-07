/*
 * XREFs of ?WaitForBootshRunOnceComplete@@YAXXZ
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z
 * Callees:
 *     WPP_SF_
 *     WPP_SF_l
 */

void WaitForBootshRunOnceComplete(void)
{
  HANDLE EventW; // rax
  HKEY v1; // rcx
  void *v2; // rbx
  DWORD v3; // r9d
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
          v3 = WaitForSingleObject(v2, 0x4E20u);
          if ( v3 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x65u,
                (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
                v3);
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
                0x66u,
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
