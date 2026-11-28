/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800AE854
 * Callers:
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800AE0C0 (-GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x180012698 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180012700 (_Init_thread_header.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800AE95C (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802232EC (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsSoftLandingEnabled(char a1)
{
  int v1; // ebx
  LSTATUS ValueW; // eax
  int v3; // ecx
  int v4; // ebx
  bool v6; // zf
  char v7; // al
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  int pvData; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(pcbData) = a1;
  v1 = 0;
  if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                   + (unsigned int)tls_index)
                                                                 + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA == -1 )
    {
      if ( !IsSoftLandingSupported()
        || (v6 = (unsigned __int8)CreativeFramework::Policy::IsPlacementPolicyAllowed(5LL) == 0, v7 = 1, v6) )
      {
        v7 = 0;
      }
      `IsSoftLandingEnabled'::`2'::isSupported = v7;
      Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    }
  }
  if ( `IsSoftLandingEnabled'::`2'::isSupported )
  {
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
               L"SoftLandingEnabled",
               0x18u,
               0LL,
               &pvData,
               &pcbData);
    v3 = 1;
    if ( !ValueW )
      v3 = pvData;
    LOBYTE(v1) = v3 != 1;
    v4 = v1 + 1;
    `IsSoftLandingEnabled'::`2'::isEnabled = v4;
  }
  else
  {
    v4 = `IsSoftLandingEnabled'::`2'::isEnabled;
  }
  return v4 == 1;
}
