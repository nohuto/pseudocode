/*
 * XREFs of ?GetValue@?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1800B8FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
        __int64 a1,
        struct IInspectable **a2)
{
  unsigned int v4; // r8d
  int v5; // eax
  const char *v6; // r9
  unsigned int v7; // ebx
  __int64 result; // rax
  _RTL_CRITICAL_SECTION *v9; // rdi
  HSTRING *v10; // r8
  const WCHAR *v11; // rcx
  __int64 v12; // rdx
  HRESULT ResourceStringById; // ebx
  HSTRING v14; // rdi
  int PVStatics; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+48h] [rbp+10h]

  try
  {
    *a2 = 0LL;
    if ( !*(_BYTE *)(a1 + 256) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 288LL))(a1, a1);
      v5 = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a2, v4);
      v7 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA42,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v5);
        return v7;
      }
      return 0LL;
    }
    string = 0LL;
    v9 = (_RTL_CRITICAL_SECTION *)(a1 + 216);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
    v18 = v9;
    v11 = *(const WCHAR **)(*(_QWORD *)(a1 + 272) + 8LL * *(_QWORD *)(a1 + 264));
    if ( *v11 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( v11[v12] );
      ResourceStringById = WindowsCreateString(v11, v12, &string);
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Keyboard_DefaultInputMethodNoOverride",
                             &string,
                             v10);
    }
    if ( ResourceStringById >= 0 )
    {
      if ( v9 )
        LeaveCriticalSection(v9);
      v14 = string;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v14,
                          a2),
            PVStatics < 0) )
      {
        *a2 = 0LL;
      }
      if ( PVStatics >= 0 )
      {
        if ( string )
          WindowsDeleteString(string);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA4B,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)PVStatics);
      if ( string )
        WindowsDeleteString(string);
      result = (unsigned int)PVStatics;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA49,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)ResourceStringById);
      if ( v9 )
        LeaveCriticalSection(v9);
      if ( string )
        WindowsDeleteString(string);
      result = (unsigned int)ResourceStringById;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA50,
                           (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v6);
  }
  return result;
}
