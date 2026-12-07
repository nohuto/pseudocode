/*
 * XREFs of ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ
 * Callees:
 *     ??$_InsertAt@AEBQEAUCapabilityDisplayData@CapabilityUtils@@@?$CTSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUCapabilityDisplayData@CapabilityUtils@@@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@V?$CSimpleArrayStandardMergeHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEAAJAEBQEAUCapabilityDisplayData@CapabilityUtils@@_K@Z
 *     ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayDataCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K@Z
 *     ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayStringCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z
 *     ?GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INFO@1@@Z
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CapabilityUtils::CreateOrderedCapabilityDisplayList(
        unsigned __int16 *a1,
        CapabilityUtils **a2,
        unsigned int a3,
        __int64 *a4)
{
  CapabilityUtils **v6; // rsi
  void *v8; // rdx
  int Instance; // ebx
  int v10; // r14d
  __int64 v11; // r13
  CapabilityUtils *v12; // rcx
  unsigned __int16 **v13; // r8
  bool *v14; // r9
  WCHAR *v15; // rdi
  bool *v16; // r9
  LPCWSTR *p_lpSubKey; // rcx
  unsigned __int16 **v18; // r8
  CapabilityUtils::CapabilityDisplayData *v19; // rax
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v20; // r8
  CapabilityUtils::CapabilityDisplayData *v21; // rbx
  void *v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rdx
  int v25; // ecx
  __int64 v26; // rdx
  unsigned __int16 *v27; // rbx
  __int64 (__fastcall *v28)(unsigned __int16 *, CapabilityUtils *, __int64 *); // rdi
  CapabilityUtils::CapabilityDisplayData *v29; // rbx
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v30; // r8
  __int64 v31; // rdi
  __int64 v32; // rdx
  int v33; // ecx
  unsigned int v35; // [rsp+38h] [rbp-59h] BYREF
  CapabilityUtils::CapabilityDisplayData *v36; // [rsp+40h] [rbp-51h] BYREF
  unsigned __int16 *ppv; // [rsp+48h] [rbp-49h] BYREF
  unsigned int v38[2]; // [rsp+50h] [rbp-41h] BYREF
  __int64 v39; // [rsp+58h] [rbp-39h]
  __int64 v40; // [rsp+60h] [rbp-31h]
  __int64 v41; // [rsp+68h] [rbp-29h] BYREF
  __int64 v42; // [rsp+70h] [rbp-21h]
  __int64 v43; // [rsp+78h] [rbp-19h]
  LPCWSTR lpSubKey; // [rsp+80h] [rbp-11h] BYREF
  __int64 v45; // [rsp+88h] [rbp-9h]
  __int64 v46; // [rsp+90h] [rbp-1h]
  __int64 v47; // [rsp+98h] [rbp+7h] BYREF
  unsigned __int64 v48; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v49; // [rsp+A8h] [rbp+17h] BYREF
  unsigned __int64 v50; // [rsp+B0h] [rbp+1Fh] BYREF
  __int64 v51; // [rsp+B8h] [rbp+27h] BYREF
  unsigned int v52; // [rsp+100h] [rbp+6Fh] BYREF

  v6 = a2;
  if ( a2 && a1 && a4 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &GUID_341301ba_111c_408d_a8e3_14d1ddc62a6f,
                 0LL,
                 1u,
                 &GUID_95903d88_b56c_4230_8278_941a59bd4335,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      v10 = 23;
      if ( a3 )
      {
        v11 = a3;
        while ( 1 )
        {
          if ( !(unsigned int)CapabilityUtils::IsDeviceCapabilitySid(*v6, v8) )
          {
            v27 = ppv;
            v41 = 0LL;
            v42 = 0LL;
            v43 = 0LL;
            v28 = *(__int64 (__fastcall **)(unsigned __int16 *, CapabilityUtils *, __int64 *))(*(_QWORD *)ppv + 56LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
            v42 = -1LL;
            v43 = -1LL;
            Instance = v28(v27, *v6, &v41);
            if ( Instance >= 0 )
            {
              v29 = (CapabilityUtils::CapabilityDisplayData *)operator new(
                                                                0x20uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
              if ( v29 )
              {
                *((_QWORD *)v29 + 3) = 0LL;
                *(_QWORD *)v29 = 0LL;
                *((_QWORD *)v29 + 1) = 0LL;
                *((_QWORD *)v29 + 2) = 0LL;
              }
              else
              {
                v29 = 0LL;
              }
              v36 = v29;
              if ( v29 )
              {
                v31 = v41;
                v41 = 0LL;
                v43 = 0LL;
                v42 = 0LL;
                if ( *(_QWORD *)v29 )
                {
                  CoTaskMemFree(*(LPVOID *)v29);
                }
                *(_QWORD *)v29 = v31;
                *((_QWORD *)v29 + 2) = -1LL;
                *((_QWORD *)v29 + 1) = -1LL;
                if ( (int)CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(*v6, &v49, v30) < 0 )
                {
                  v33 = v10++;
                }
                else
                {
                  v33 = *(_DWORD *)(v49 + 8);
                }
                *((_DWORD *)v29 + 6) = v33;
                CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                  a4,
                  v32,
                  (__int64)&v36,
                  &v50);
                Instance = CTSimpleArray<CapabilityUtils::CapabilityDisplayData *,4294967294,CTPolicyCoTaskMem<CapabilityUtils::CapabilityDisplayData *>,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>,CSimpleArrayStandardMergeHelper<CapabilityUtils::CapabilityDisplayData *>>::_InsertAt<CapabilityUtils::CapabilityDisplayData * const &>(
                             a4,
                             &v36,
                             v50);
                if ( Instance < 0 && v36 )
                {
                  CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v36);
                }
              }
              else
              {
                Instance = -2147024882;
              }
            }
            p_lpSubKey = (LPCWSTR *)&v41;
            goto LABEL_47;
          }
          lpSubKey = 0LL;
          v45 = 0LL;
          v46 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
          v12 = *v6;
          v45 = -1LL;
          v46 = -1LL;
          Instance = CapabilityUtils::DeviceInterfaceClassGuidFromCapabilitySid(v12, &lpSubKey, v13);
          if ( Instance >= 0 )
          {
            v15 = (WCHAR *)lpSubKey;
            Instance = CapabilityUtils::DoesClassHaveProperty(lpSubKey, (const unsigned __int16 *)2, (bool *)&v52, v14);
            if ( !(_BYTE)v52 )
            {
              break;
            }
          }
LABEL_10:
          p_lpSubKey = &lpSubKey;
LABEL_47:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_lpSubKey);
          v6 += 2;
          if ( !--v11 )
          {
            goto LABEL_48;
          }
        }
        *(_QWORD *)v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        Instance = CapabilityUtils::DoesClassHaveProperty(v15, (const unsigned __int16 *)1, (bool *)&v35, v16);
        if ( Instance >= 0 )
        {
          if ( (_BYTE)v35 )
          {
            Instance = -2147467259;
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
            v39 = -1LL;
            v40 = -1LL;
            Instance = CapabilityUtils::GetDeviceClassFriendlyName(
                         (CapabilityUtils *)v15,
                         a1,
                         v18,
                         (unsigned __int16 *)v38);
            if ( Instance >= 0 )
            {
              v19 = (CapabilityUtils::CapabilityDisplayData *)operator new(
                                                                0x20uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
              v21 = v19;
              if ( v19 )
              {
                *((_QWORD *)v19 + 3) = 0LL;
                *(_QWORD *)v19 = 0LL;
                *((_QWORD *)v19 + 1) = 0LL;
                *((_QWORD *)v19 + 2) = 0LL;
              }
              else
              {
                v21 = 0LL;
              }
              v36 = v21;
              if ( v21 )
              {
                v22 = *(void **)v21;
                v23 = *(_QWORD *)v38;
                *(_QWORD *)v38 = 0LL;
                v40 = 0LL;
                v39 = 0LL;
                if ( v22 )
                {
                  CoTaskMemFree(v22);
                }
                *(_QWORD *)v21 = v23;
                *((_QWORD *)v21 + 2) = -1LL;
                *((_QWORD *)v21 + 1) = -1LL;
                if ( (int)CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(*v6, &v47, v20) < 0 )
                {
                  v25 = v10++;
                }
                else
                {
                  v25 = *(_DWORD *)(v47 + 8);
                }
                *((_DWORD *)v21 + 6) = v25;
                if ( (unsigned int)CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::FindEx<CapabilityUtils::CapabilityDisplayStringCompareHelper>(
                                     a4,
                                     v24,
                                     (LPCWCH **)&v36,
                                     &v51) != -2147319765 )
                {
                  Instance = -2147467259;
                  goto LABEL_27;
                }
                CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                  a4,
                  v26,
                  (__int64)&v36,
                  &v48);
                Instance = CTSimpleArray<CapabilityUtils::CapabilityDisplayData *,4294967294,CTPolicyCoTaskMem<CapabilityUtils::CapabilityDisplayData *>,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>,CSimpleArrayStandardMergeHelper<CapabilityUtils::CapabilityDisplayData *>>::_InsertAt<CapabilityUtils::CapabilityDisplayData * const &>(
                             a4,
                             &v36,
                             v48);
                if ( Instance < 0 )
                {
LABEL_27:
                  if ( v36 )
                  {
                    CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v36);
                  }
                }
              }
              else
              {
                Instance = -2147024882;
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
        goto LABEL_10;
      }
    }
LABEL_48:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Instance;
}
