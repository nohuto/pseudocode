/*
 * XREFs of ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008BC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetValue@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008B550 (-GetValue@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISe.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::GetValue(
        SystemSettings::DataModel::CPCSystemActivationStatus *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int PVStatics; // ebx
  int v7; // ecx
  const WCHAR *StringRawBuffer; // rax
  char v9; // bl
  int v10; // edi
  const WCHAR *v11; // rax
  struct IInspectable **v12; // r8
  wchar_t *v13; // rcx
  int ResourceStringValue; // eax
  const WCHAR *v15; // rax
  const WCHAR *v16; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int v18; // ebx
  bool v19; // di
  __int64 v20; // rdx
  const WCHAR *v21; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v22; // rax
  int v23; // ebx
  bool v24; // di
  __int64 v25; // rdx
  const WCHAR *v26; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v27; // rax
  int v28; // ebx
  bool v29; // di
  __int64 v30; // rdx
  const WCHAR *v31; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v32; // rax
  bool v33; // di
  int v34; // ebx
  __int64 v35; // rdx
  const WCHAR *v36; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v37; // rax
  bool v38; // di
  int v39; // ebx
  __int64 v40; // rdx
  const WCHAR *v41; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v42; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v43; // rdi
  int v44; // ebx
  int v45; // edi
  bool v46; // di
  __int64 v47; // rdx
  const WCHAR *v48; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v49; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v50; // rdi
  int v51; // ebx
  int v52; // edi
  bool v53; // di
  __int64 v54; // rdx
  const WCHAR *v55; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v56; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v57; // rdi
  int v58; // ebx
  int v59; // edi
  bool v60; // di
  __int64 v61; // rdx

  if ( !a3 )
  {
    PVStatics = -2147024809;
LABEL_3:
    v7 = PVStatics;
LABEL_95:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_96;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsHyperlinkEnabled", -1, 0) == 2 )
  {
    v9 = *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1990);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    v10 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 498);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    if ( v9 || v10 == 3 )
    {
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          1LL,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
    }
    else
    {
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          0LL,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
    }
    goto LABEL_10;
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"HyperlinkText", -1, 0) == 2 )
  {
    v13 = L"SystemSettings_Activation_URL_LEARN_MORE";
LABEL_18:
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)v13,
                            (const unsigned __int16 *)a3,
                            v12);
    goto LABEL_93;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"AccessibleName", -1, 0) == 2 )
  {
    v13 = L"SystemSettings_Activation_LearnMore_AccessibleName";
    goto LABEL_18;
  }
  v16 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"IsActivated", -1, 0) == 2 )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v19 = 0;
    if ( Current )
    {
      v18 = *((_DWORD *)Current + 498);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
      if ( !v18 )
        v19 = 1;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v20) = v19,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v20,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    v21 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v21, -1, L"IsDeferred", -1, 0) == 2 )
    {
      v22 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      v24 = 0;
      if ( v22 )
      {
        v23 = *((_DWORD *)v22 + 498);
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
        if ( v23 == 3 )
          v24 = 1;
      }
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v25) = v24,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v25,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
    }
    else
    {
      v26 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v26, -1, L"IsSModeEnabled", -1, 0) == 2 )
      {
        v27 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
        v29 = 0;
        if ( v27 )
        {
          v28 = *((_DWORD *)v27 + 490);
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
          if ( v28 )
            v29 = 1;
        }
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v30) = v29,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v30,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
      }
      else
      {
        v31 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v31, -1, L"IsSModeSectionActive", -1, 0) == 2 )
        {
          v32 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
          v33 = 1;
          if ( v32 )
          {
            v34 = *((_DWORD *)v32 + 493);
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
            v33 = v34 != 1;
          }
          PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( PVStatics < 0
            || (LOBYTE(v35) = v33,
                PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                              SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                              v35,
                              a3),
                PVStatics < 0) )
          {
            *a3 = 0LL;
          }
        }
        else
        {
          v36 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v36, -1, L"IsProductKeyChangeMessageDisabled", -1, 0) == 2 )
          {
            v37 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
            v38 = 1;
            if ( v37 )
            {
              v39 = *((_DWORD *)v37 + 492);
              CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
              v38 = v39 != 1;
            }
            PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
            if ( PVStatics < 0
              || (LOBYTE(v40) = v38,
                  PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                v40,
                                a3),
                  PVStatics < 0) )
            {
              *a3 = 0LL;
            }
          }
          else
          {
            v41 = WindowsGetStringRawBuffer(a2, 0LL);
            if ( CompareStringOrdinal(v41, -1, L"IsOpenStoreEnabled", -1, 0) == 2 )
            {
              v42 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
              v43 = v42;
              v46 = 0;
              if ( v42 )
              {
                v44 = *((_DWORD *)v42 + 496);
                CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
                v45 = *((_DWORD *)v43 + 498);
                CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
                if ( v44 )
                {
                  if ( v45 )
                    v46 = 1;
                }
              }
              PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
              if ( PVStatics < 0
                || (LOBYTE(v47) = v46,
                    PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                  SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                  v47,
                                  a3),
                    PVStatics < 0) )
              {
                *a3 = 0LL;
              }
            }
            else
            {
              v48 = WindowsGetStringRawBuffer(a2, 0LL);
              if ( CompareStringOrdinal(v48, -1, L"IsActiveStateSubtitleEnabled", -1, 0) == 2 )
              {
                v49 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
                v50 = v49;
                v53 = 0;
                if ( v49 )
                {
                  v51 = *((_DWORD *)v49 + 495);
                  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
                  v52 = *((_DWORD *)v50 + 498);
                  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
                  if ( v51 )
                  {
                    if ( v52 )
                      v53 = 1;
                  }
                }
                PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
                if ( PVStatics < 0
                  || (LOBYTE(v54) = v53,
                      PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                    SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                    v54,
                                    a3),
                      PVStatics < 0) )
                {
                  *a3 = 0LL;
                }
              }
              else
              {
                v55 = WindowsGetStringRawBuffer(a2, 0LL);
                if ( CompareStringOrdinal(v55, -1, L"IsInfoBarMessageEnabled", -1, 0) != 2 )
                {
                  ResourceStringValue = SystemSettings::DataModel::CLabeledStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
                                          (__int64)this,
                                          a2,
                                          a3);
LABEL_93:
                  PVStatics = ResourceStringValue;
                  if ( ResourceStringValue < 0 )
                  {
                    v7 = ResourceStringValue;
                    goto LABEL_95;
                  }
                  goto LABEL_96;
                }
                v56 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
                v57 = v56;
                v60 = 0;
                if ( v56 )
                {
                  v58 = *((_DWORD *)v56 + 494);
                  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
                  v59 = *((_DWORD *)v57 + 498);
                  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
                  if ( v58 )
                  {
                    if ( !v59 )
                      v60 = 1;
                  }
                }
                PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
                if ( PVStatics < 0
                  || (LOBYTE(v61) = v60,
                      PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                    SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                    v61,
                                    a3),
                      PVStatics < 0) )
                {
                  *a3 = 0LL;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_10:
  if ( PVStatics < 0 )
    goto LABEL_3;
LABEL_96:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)PVStatics);
  return (unsigned int)PVStatics;
}
