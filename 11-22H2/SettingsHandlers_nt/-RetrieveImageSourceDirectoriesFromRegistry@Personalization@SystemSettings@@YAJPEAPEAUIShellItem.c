/*
 * XREFs of ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x180184718
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18010F74C (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001FB60 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800287EC (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180116BF8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@@Z @ 0x180182810 (-AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV-$CCoSimpleArr.c)
 *     ?CreateIShellItemArrayFromPIDLs@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@PEAPEAUIShellItemArray@@@Z @ 0x180182960 (-CreateIShellItemArrayFromPIDLs@Personalization@SystemSettings@@YAJPEAV-$CCoSimpleArray@PEFAU_IT.c)
 *     InitPropVariantFromStringEx @ 0x180185A50 (InitPropVariantFromStringEx.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry(
        SystemSettings::Personalization *this,
        struct IShellItemArray **a2)
{
  __int64 v3; // rdx
  int inited; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  LPITEMIDLIST *v7; // rsi
  unsigned __int64 v8; // rdi
  unsigned int v9; // r14d
  void *v10; // r8
  int v11; // ecx
  LPITEMIDLIST *v12; // rdx
  void *v13; // rax
  unsigned int v14; // r14d
  __int64 v15; // rax
  void **ppv; // [rsp+28h] [rbp-E0h]
  void *v18; // [rsp+38h] [rbp-D0h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  LPITEMIDLIST *v21; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-B0h]
  __int64 v23; // [rsp+60h] [rbp-A8h]
  __int64 v24; // [rsp+68h] [rbp-A0h]
  LPVOID pv; // [rsp+70h] [rbp-98h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+78h] [rbp-90h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v28[264]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 v29[264]; // [rsp+2A8h] [rbp+1A0h] BYREF

  inited = StringCchCopyW(
             v29,
             0x104uLL,
             (size_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers");
  v7 = 0LL;
  v21 = 0LL;
  v8 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v9 = 1;
  if ( inited >= 0 )
  {
    while ( 1 )
    {
      if ( v9 > 0xA )
      {
        inited = SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary(&v21, v3, v5, v6);
        v8 = v22;
        v7 = v21;
        goto LABEL_21;
      }
      LODWORD(ppv) = v9;
      inited = StringCchPrintfW(v28, 0x104uLL, (size_t *)L"%s%u", L"SlideshowDirectoryPath", ppv);
      if ( inited >= 0 && (int)SHRegAllocData(HKEY_CURRENT_USER, (const WCHAR *)v29, (const WCHAR *)v28, v6, &pv) >= 0 )
        break;
LABEL_18:
      ++v9;
      if ( inited < 0 )
        goto LABEL_23;
    }
    inited = InitPropVariantFromStringEx(pv, v3, &pvar);
    if ( inited < 0 )
    {
LABEL_17:
      CoTaskMemFree(pv);
      goto LABEL_18;
    }
    pidl = 0LL;
    inited = ILLoadFromStreamEx(pvar.pStream, &pidl);
    if ( inited < 0 )
    {
LABEL_16:
      PropVariantClear(&pvar);
      goto LABEL_17;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v18, &ppidlLast) < 0 )
      goto LABEL_14;
    LODWORD(v20) = 0x1000000;
    if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, __int64 *))(*(_QWORD *)v18 + 72LL))(
           v18,
           1LL,
           &ppidlLast,
           &v20) < 0 )
      goto LABEL_14;
    v11 = 0;
    if ( v8 != v24
      || (v11 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &v21,
                  v8 + 1,
                  v10),
          v8 = v22,
          v7 = v21,
          v11 >= 0) )
    {
      v22 = ++v8;
      v12 = &v7[v8 - 1];
      if ( !v12 )
        goto LABEL_15;
      *v12 = pidl;
    }
    if ( v11 < 0 )
LABEL_14:
      ILFree(pidl);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    goto LABEL_16;
  }
LABEL_21:
  v18 = 0LL;
  if ( inited < 0
    || (inited = SystemSettings::Personalization::CreateIShellItemArrayFromPIDLs(
                   (__int64)&v21,
                   (IShellItemArray **)&v18),
        (v13 = v18) == 0LL) )
  {
LABEL_23:
    v13 = 0LL;
  }
  *(_QWORD *)this = v13;
  v14 = 0;
  if ( v8 )
  {
    v15 = 0LL;
    do
    {
      ILFree(v7[v15]);
      v15 = ++v14;
    }
    while ( v14 < v8 );
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)inited;
}
