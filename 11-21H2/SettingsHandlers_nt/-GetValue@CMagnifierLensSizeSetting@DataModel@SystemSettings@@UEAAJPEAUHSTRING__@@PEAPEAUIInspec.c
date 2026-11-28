/*
 * XREFs of ?GetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180073C50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180073634 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::GetValue(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned int v7; // esi
  int PVStatics; // edi
  __int64 v9; // rdx
  const WCHAR *v11; // rax
  unsigned int v12; // esi
  const WCHAR *v13; // rax
  const WCHAR *v14; // rax
  const WCHAR *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(this);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"LensWidth", -1, 0) == 2 )
  {
    v7 = *((_DWORD *)this + 48);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v7,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v9 = 362LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)PVStatics);
      return (unsigned int)PVStatics;
    }
    return 0LL;
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"LensHeight", -1, 0) == 2 )
  {
    v12 = *((_DWORD *)this + 49);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v12,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v9 = 366LL;
      goto LABEL_7;
    }
    return 0LL;
  }
  v13 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"LensSizeMin", -1, 0) == 2 )
  {
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        10LL,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v9 = 370LL;
      goto LABEL_7;
    }
    return 0LL;
  }
  v14 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"LensSizeMax", -1, 0) == 2 )
  {
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        100LL,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v9 = 374LL;
      goto LABEL_7;
    }
    return 0LL;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"LensSizeIncrement", -1, 0) == 2 )
  {
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        10LL,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v9 = 378LL;
      goto LABEL_7;
    }
    return 0LL;
  }
  return 2147549183LL;
}
