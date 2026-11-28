/*
 * XREFs of ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180361D60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x1803615C0 (-CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConse.c)
 *     ?CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x180361884 (-CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@.c)
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x18036196C (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x180361AE4 (-GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetSettingsCollection(
        CDeviceSettingsProvider *this,
        int a2,
        const unsigned __int16 *a3,
        struct ISettingsCollection **a4)
{
  struct ISettingsCollection **v4; // rdi
  int Instance; // ebx
  void *v7; // r8
  unsigned __int64 v8; // r14
  _QWORD *v9; // r15
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // r14
  int v13; // eax
  int CapabilityNameFromModelID; // eax
  LPVOID v15; // rbx
  int (__fastcall *v16)(LPVOID, _QWORD, __int64 *); // rdi
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // r8
  struct ISettingsCollection *v20; // rax
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v23; // [rsp+90h] [rbp+50h] BYREF
  struct ISettingsCollection **v24; // [rsp+98h] [rbp+58h]

  v24 = a4;
  v4 = a4;
  if ( a3 && a4 && *((_BYTE *)this + 16) && *((_DWORD *)this + 8) == a2 )
  {
    *a4 = 0LL;
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_SettingsCollection, 0LL, 1u, &GUID_62948522_8857_4c63_9b85_8fff20128f6a, ppv);
    if ( Instance >= 0 )
    {
      v8 = *((unsigned int *)this + 14);
      v9 = (_QWORD *)((char *)this + 64);
      Instance = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (__int64)this + 64,
                   v8,
                   v7);
      if ( Instance >= 0 )
      {
        v10 = 0LL;
        *((_QWORD *)this + 9) = v8;
        if ( *((_DWORD *)this + 14) )
        {
          while ( 1 )
          {
            v11 = *((_QWORD *)this + 6);
            v12 = 32LL * (unsigned int)v10;
            v13 = *(_DWORD *)(v11 + v12 + 8);
            if ( !v13 )
              break;
            if ( v13 == 1 )
            {
              CapabilityNameFromModelID = CDeviceSettingsProvider::GetCapabilityNameFromModelID(
                                            *(const OLECHAR **)(v11 + 32LL * (unsigned int)v10),
                                            (unsigned __int16 **)(*v9 + 8 * v10));
LABEL_12:
              if ( CapabilityNameFromModelID >= 0 )
              {
                v15 = ppv[0];
                v23 = 0LL;
                v16 = *(int (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv[0] + 48LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
                LOBYTE(v15) = v16(v15, *(_QWORD *)(*v9 + 8 * v10), &v23) >= 0;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
                if ( !(_BYTE)v15 )
                {
                  v17 = *((_QWORD *)this + 6);
                  v23 = 0LL;
                  if ( *(_DWORD *)(v17 + v12 + 8) )
                  {
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
                    v18 = CDeviceSettingsProvider::CreateSettingForModelCapability(
                            (__int64)&v23,
                            *(_QWORD *)(*v9 + 8 * v10),
                            v19,
                            *(_DWORD *)(*((_QWORD *)this + 6) + v12 + 24),
                            &v23);
                  }
                  else
                  {
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
                    v18 = CDeviceSettingsProvider::CreateSettingForInterfaceClassCapability(
                            (__int64)&v23,
                            *(_QWORD *)(*v9 + 8 * v10),
                            *(const wchar_t **)(*((_QWORD *)this + 6) + 32LL * (unsigned int)v10),
                            *(_DWORD *)(*((_QWORD *)this + 6) + 32LL * (unsigned int)v10 + 24),
                            &v23);
                  }
                  if ( v18 >= 0 )
                    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], v23);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
                }
              }
            }
            v10 = (unsigned int)(v10 + 1);
            if ( (unsigned int)v10 >= *((_DWORD *)this + 14) )
            {
              v4 = v24;
              goto LABEL_22;
            }
          }
          CapabilityNameFromModelID = CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
                                        (HSTRING *)this,
                                        *(WCHAR **)(v11 + 32LL * (unsigned int)v10),
                                        (unsigned __int16 **)(*v9 + 8 * v10));
          goto LABEL_12;
        }
LABEL_22:
        LODWORD(v23) = 0;
        Instance = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], &v23);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)v23 )
          {
            v20 = (struct ISettingsCollection *)ppv[0];
            Instance = 0;
            ppv[0] = 0LL;
            *v4 = v20;
          }
          else
          {
            Instance = -2147467259;
          }
        }
      }
    }
  }
  else
  {
    ppv[0] = 0LL;
    Instance = -2147024809;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
