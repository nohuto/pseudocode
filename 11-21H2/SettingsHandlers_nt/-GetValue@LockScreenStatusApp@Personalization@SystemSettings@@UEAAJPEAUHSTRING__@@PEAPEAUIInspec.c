/*
 * XREFs of ?GetValue@LockScreenStatusApp@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180114930
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::GetValue(
        SystemSettings::Personalization::LockScreenStatusApp *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v7; // rax
  const WCHAR *v8; // rax
  __int64 v9; // rsi
  int PVStatics; // edi
  __int64 v11; // rdx
  const WCHAR *v12; // rax
  __int64 v13; // rsi
  const WCHAR *v14; // rax
  __int64 v15; // rax
  bool v16; // si
  __int64 v17; // rdx
  const WCHAR *v18; // rax
  HRESULT v19; // eax
  unsigned int v20; // r8d
  int String; // eax
  unsigned int v22; // ebx
  __int64 v24; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPOLESTR lpsz; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Title", -1, 0) == 2
    || (v7 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v7, -1, L"QuickActionTitle", -1, 0) == 2) )
  {
    v24 = *((_QWORD *)this + 29);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v24,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v11 = 104LL;
      goto LABEL_40;
    }
    return 0LL;
  }
  v8 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v8, -1, L"ToolTip", -1, 0) != 2 )
  {
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"Icon", -1, 0) == 2 )
    {
      v13 = *((_QWORD *)this + 30);
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v13,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        v11 = 112LL;
        goto LABEL_40;
      }
    }
    else
    {
      v14 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v14, -1, L"IsIconVisible", -1, 0) != 2 )
      {
        v18 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v18, -1, L"Id", -1, 0) == 2 )
        {
          lpsz = 0LL;
          v19 = StringFromCLSID((const IID *const)this + 16, &lpsz);
          PVStatics = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x79,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
              (const char *)(unsigned int)v19);
            if ( lpsz )
              CoTaskMemFree(lpsz);
            return (unsigned int)PVStatics;
          }
          String = SystemSettings::DataModel::PropValueHelper::CreateString(lpsz, a3, v20);
          v22 = String;
          if ( String >= 0 )
          {
            if ( lpsz )
              CoTaskMemFree(lpsz);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7A,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
            (const char *)(unsigned int)String);
          if ( lpsz )
            CoTaskMemFree(lpsz);
        }
        else
        {
          v22 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7E,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
            (const char *)0x80070057LL);
        }
        return v22;
      }
      v15 = *((_QWORD *)this + 32) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v15 )
        v15 = *((_QWORD *)this + 33) - *(_QWORD *)GUID_NULL.Data4;
      v16 = v15 != 0;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v17) = v16,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v17,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        v11 = 116LL;
        goto LABEL_40;
      }
    }
    return 0LL;
  }
  v9 = *((_QWORD *)this + 31);
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v9,
                      a3),
        PVStatics < 0) )
  {
    *a3 = 0LL;
  }
  if ( PVStatics >= 0 )
    return 0LL;
  v11 = 108LL;
LABEL_40:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)PVStatics);
  return (unsigned int)PVStatics;
}
