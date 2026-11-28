/*
 * XREFs of ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180069A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3A8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6A4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180052AF8 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180069588 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18006A274 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x18006AF20 (-_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z @ 0x18006B124 (-_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::SetProperty(
        SystemSettings::DataModel::CHighContrastTheme *this,
        HSTRING string,
        struct IInspectable *a3)
{
  int SureThemeLoaded; // ebx
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  const unsigned __int16 *v11; // rax
  SystemSettings::DataModel::CHighContrastHelper *v12; // rcx
  PCWSTR v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // ebx
  const unsigned __int16 *v17; // rax
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v20; // [rsp+38h] [rbp-8h] BYREF
  HSTRING stringa; // [rsp+78h] [rbp+38h] BYREF

  SureThemeLoaded = SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded(this);
  if ( SureThemeLoaded >= 0 )
  {
    if ( CompareStringOrdinal(*((LPCWCH *)this + 32), -1, L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6", -1, 1) == 2 )
    {
      return (unsigned int)SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
                             (RTL_SRWLOCK *)&qword_180383F30,
                             (__int64)this,
                             3);
    }
    else
    {
      v19 = 0LL;
      QueryInterface = a3->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      SureThemeLoaded = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
                          a3,
                          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                          &v19);
      if ( SureThemeLoaded >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastName", -1, 1) == 2 )
        {
          stringa = 0LL;
          v9 = v19;
          v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 152LL);
          WindowsDeleteString(0LL);
          stringa = 0LL;
          SureThemeLoaded = v10(v9, &stringa);
          if ( SureThemeLoaded >= 0 )
          {
            v11 = (const unsigned __int16 *)WindowsGetStringRawBuffer(stringa, 0LL);
            SureThemeLoaded = SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(v12, v11);
            if ( SureThemeLoaded >= 0 )
            {
              Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v20, (RTL_SRWLOCK *)this + 44);
              CoTaskMemFree(*((LPVOID *)this + 34));
              v13 = WindowsGetStringRawBuffer(stringa, 0LL);
              SureThemeLoaded = _AllocString<CTCoAllocPolicy>(v15, v14, (__int64)v13);
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
            }
          }
          WindowsDeleteString(stringa);
        }
        else
        {
          SureThemeLoaded = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 96LL))(v19, &stringa);
          if ( SureThemeLoaded >= 0 )
          {
            v16 = (unsigned int)stringa;
            v17 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
            SureThemeLoaded = SystemSettings::DataModel::CHighContrastTheme::_SetHCColor(this, v17, v16);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
  }
  return (unsigned int)SureThemeLoaded;
}
