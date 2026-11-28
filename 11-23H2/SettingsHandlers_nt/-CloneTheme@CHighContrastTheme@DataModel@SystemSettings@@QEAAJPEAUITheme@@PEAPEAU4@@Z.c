/*
 * XREFs of ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800675B8
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180068CD0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3A8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3D8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6A4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6DC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180056620 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18006A274 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x18006A6CC (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18006A998 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CloneTheme(
        RTL_SRWLOCK *this,
        struct ITheme *a2,
        struct ITheme **a3)
{
  int CustomThemePath; // edi
  RTL_SRWLOCK *v7; // r14
  OLECHAR *Ptr; // r15
  SystemSettings::DataModel::CHighContrastHelper *v9; // rcx
  __int64 (__fastcall *v10)(struct ITheme *, __int64 *); // rbx
  SystemSettings::DataModel::CHighContrastTheme *v11; // rcx
  unsigned __int64 v12; // r8
  int v13; // eax
  int v14; // ebx
  OLECHAR *v15; // rsi
  OLECHAR *v16; // rbx
  __int64 v17; // rsi
  int Ptr_high; // ebx
  unsigned int v19; // r12d
  __int64 v20; // rax
  RTL_SRWLOCK *v21; // rbx
  __int64 v22; // rsi
  __int64 v24; // [rsp+28h] [rbp-D8h]
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v27; // [rsp+40h] [rbp-C0h] BYREF
  struct ITheme **v28; // [rsp+48h] [rbp-B8h]
  OLECHAR *v29; // [rsp+50h] [rbp-B0h]
  GUID pguid; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR NewFileName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF

  v28 = a3;
  CustomThemePath = -2147467259;
  v7 = this + 44;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v27, this + 44);
  Ptr = (OLECHAR *)this[34].Ptr;
  v29 = Ptr;
  this[34].Ptr = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v27);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::CHighContrastTheme::_IsModified((SystemSettings::DataModel::CHighContrastTheme *)this)
    && !(unsigned int)SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
                        v9,
                        (const unsigned __int16 *)Ptr) )
  {
    v25 = 0LL;
    v10 = *(__int64 (__fastcall **)(struct ITheme *, __int64 *))(*(_QWORD *)a2 + 576LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    CustomThemePath = v10(a2, &v25);
    if ( CustomThemePath >= 0 )
    {
      memset_0(NewFileName, 0, 0x208uLL);
      CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, LPCWSTR *))(*(_QWORD *)a2 + 280LL))(
                          a2,
                          0xFFFFFFFFLL,
                          &lpExistingFileName);
      if ( CustomThemePath >= 0 )
      {
        memset_0(pszPath, 0, 0x208uLL);
        CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(
                            v11,
                            (unsigned __int16 *)pszPath,
                            v12);
        if ( CustomThemePath >= 0 )
        {
          v13 = SHCreateDirectory(0LL, pszPath);
          CustomThemePath = v13;
          if ( v13 > 0 )
            CustomThemePath = (unsigned __int16)v13 | 0x80070000;
          if ( (int)(CustomThemePath + 0x80000000) < 0 || CustomThemePath == -2147024713 )
          {
            CustomThemePath = StringCchPrintfW(
                                (unsigned __int16 *)NewFileName,
                                0x104uLL,
                                (size_t *)L"%s\\%s.theme",
                                pszPath,
                                Ptr);
            if ( CustomThemePath >= 0 )
            {
              v14 = 2;
              while ( PathFileExistsW(NewFileName) )
              {
                LODWORD(v24) = v14;
                CustomThemePath = StringCchPrintfW(
                                    (unsigned __int16 *)NewFileName,
                                    0x104uLL,
                                    (size_t *)L"%s\\%s (%d).theme",
                                    pszPath,
                                    Ptr,
                                    v24);
                ++v14;
                if ( CustomThemePath < 0 )
                  goto LABEL_17;
              }
              if ( !CopyFileW(lpExistingFileName, NewFileName, 0) )
                CustomThemePath = ResultFromKnownLastError();
            }
          }
        }
LABEL_17:
        SysFreeString((BSTR)lpExistingFileName);
        if ( CustomThemePath >= 0 )
        {
          v15 = SysAllocString(NewFileName);
          if ( v15 )
          {
            CustomThemePath = (*(__int64 (__fastcall **)(__int64, OLECHAR *))(*(_QWORD *)v25 + 288LL))(v25, v15);
            if ( CustomThemePath >= 0 )
            {
              if ( CoCreateGuid(&pguid) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v25 + 128LL))(v25, &pguid);
              CustomThemePath = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 400LL))(v25);
              if ( CustomThemePath >= 0 )
              {
                CustomThemePath = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 544LL))(v25);
                if ( CustomThemePath >= 0 )
                {
                  v16 = SysAllocString(Ptr);
                  if ( v16 )
                  {
                    CustomThemePath = (*(__int64 (__fastcall **)(__int64, OLECHAR *))(*(_QWORD *)v25 + 32LL))(v25, v16);
                    SysFreeString(v16);
                  }
                  else
                  {
                    CustomThemePath = -2147024882;
                  }
                }
              }
            }
            SysFreeString(v15);
            v17 = 0LL;
            if ( CustomThemePath >= 0 )
            {
              while ( (unsigned int)v17 < 8 )
              {
                Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&pguid, this + 44);
                Ptr_high = HIDWORD(this[v17 + 35].Ptr);
                v19 = (unsigned int)this[v17 + 35].Ptr;
                Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&pguid);
                if ( Ptr_high != v19 )
                  (*(void (__fastcall **)(__int64, wchar_t *, _QWORD))(*(_QWORD *)v25 + 584LL))(
                    v25,
                    (&off_1802AB680)[2 * (unsigned int)v17],
                    v19);
                Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&pguid);
                v17 = (unsigned int)(v17 + 1);
              }
              v20 = v25;
              v25 = 0LL;
              *v28 = (struct ITheme *)v20;
              Ptr = v29;
              v7 = this + 44;
            }
          }
          else
          {
            CustomThemePath = -2147024882;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  }
  CoTaskMemFree(Ptr);
  v21 = this + 35;
  v22 = 8LL;
  do
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&pguid, v7);
    LODWORD(v21->Ptr) = HIDWORD(v21->Ptr);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&pguid);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&pguid);
    ++v21;
    --v22;
  }
  while ( v22 );
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v27);
  return (unsigned int)CustomThemePath;
}
