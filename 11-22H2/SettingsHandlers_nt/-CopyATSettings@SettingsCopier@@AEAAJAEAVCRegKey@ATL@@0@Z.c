/*
 * XREFs of ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x18022D9D8
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x18022DC5C (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800137B0 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18001388C (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001B374 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?GetNext@?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEBAAEBQEAVAccommodation@@AEAPEAU__POSITION@@@Z @ 0x180226DE8 (-GetNext@-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEBAAEBQ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1802281F8 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?Allocate@?$CHeapPtr@EVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x18022D988 (-Allocate@-$CHeapPtr@EVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 */

__int64 __fastcall SettingsCopier::CopyATSettings(SettingsCopier *this, HKEY *a2, HKEY *a3)
{
  _QWORD *v7; // rcx
  LPCWSTR **Next; // rax
  LPCWSTR *v9; // rbx
  const WCHAR *v10; // r8
  HKEY v11; // rdx
  unsigned __int16 *v12; // r9
  DWORD i; // edi
  LPBYTE v14; // rbx
  LSTATUS v15; // eax
  LPBYTE lpData; // [rsp+30h] [rbp-D0h]
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchValueName; // [rsp+44h] [rbp-BCh] BYREF
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  LPBYTE v20; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v21; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey[3]; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v23[3]; // [rsp+78h] [rbp-88h] BYREF
  WCHAR ValueName[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( RegDeleteTreeW(*a3, 0LL) )
    return 2147500037LL;
  v7 = *(_QWORD **)ATManager::GetAccommodations(*(_QWORD *)this);
  v21 = v7;
  while ( v21 )
  {
    Next = (LPCWSTR **)ATL::CAtlList<Accommodation *,ATL::CElementTraits<Accommodation *>>::GetNext((__int64)v7, &v21);
    v9 = *Next;
    if ( *((_DWORD *)*Next + 17) )
    {
      v10 = *v9;
      v11 = *a2;
      memset(hKey, 0, sizeof(hKey));
      memset(v23, 0, sizeof(v23));
      if ( !(unsigned int)ATL::CRegKey::Open(hKey, v11, v10, 0x20019u)
        && !(unsigned int)ATL::CRegKey::Create(v23, *a3, *v9, v12, 1u, 0x2001Fu, (HKEY)lpData, &cchValueName) )
      {
        for ( i = 0; ; ++i )
        {
          v14 = 0LL;
          cchValueName = 260;
          cbData = 0;
          v20 = 0LL;
          v15 = RegEnumValueW(hKey[0], i, ValueName, &cchValueName, 0LL, &Type, 0LL, &cbData);
          if ( v15 && v15 != 234 )
            goto LABEL_15;
          if ( !ATL::CHeapPtr<unsigned char,ATL::CCRTAllocator>::Allocate(&v20, cbData) )
          {
            free(v20);
            ATL::CRegKey::Close(v23);
            ATL::CRegKey::Close(hKey);
            return 2147942414LL;
          }
          v14 = v20;
          cchValueName = 260;
          v15 = RegEnumValueW(hKey[0], i, ValueName, &cchValueName, 0LL, &Type, v20, &cbData);
          if ( v15 )
          {
LABEL_15:
            if ( v15 == 259 || i > 0x64 )
            {
              free(v14);
              break;
            }
          }
          else
          {
            RegSetValueExW(v23[0], ValueName, 0, Type, v14, cbData);
          }
          free(v14);
        }
      }
      ATL::CRegKey::Close(v23);
      ATL::CRegKey::Close(hKey);
    }
  }
  return 0LL;
}
