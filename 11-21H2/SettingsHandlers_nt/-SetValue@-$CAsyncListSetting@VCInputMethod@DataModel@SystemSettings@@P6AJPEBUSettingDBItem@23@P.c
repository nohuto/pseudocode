/*
 * XREFs of ?SetValue@?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800B9480
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::SetValue(
        __int64 a1,
        HSTRING a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  HSTRING *v5; // r8
  const char *v6; // r9
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rsi
  const WCHAR *v9; // rcx
  __int64 v10; // rdx
  HRESULT ResourceStringById; // edi
  __int64 result; // rax
  const WCHAR *StringRawBuffer; // rdi
  const WCHAR *v14; // rax
  int v15; // eax
  unsigned int v16; // edi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING string; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+70h] [rbp+18h]

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 216);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
  v19 = v4;
  v7 = *(_QWORD *)(a1 + 280);
  v8 = 0LL;
  try
  {
    while ( v8 < v7 )
    {
      string = 0LL;
      v9 = *(const WCHAR **)(*(_QWORD *)(a1 + 272) + 8 * v8);
      if ( *v9 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( v9[v10] );
        ResourceStringById = WindowsCreateString(v9, v10, &string);
      }
      else
      {
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Keyboard_DefaultInputMethodNoOverride",
                               &string,
                               v5);
      }
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA77,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)ResourceStringById);
        if ( string )
          WindowsDeleteString(string);
        if ( v4 )
          LeaveCriticalSection(v4);
        return (unsigned int)ResourceStringById;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      v14 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v14, -1, StringRawBuffer, -1, 0) == 2 )
      {
        *(_QWORD *)(a1 + 264) = v8;
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 312LL))(
                a1,
                *(_QWORD *)(*(_QWORD *)(a1 + 272) + 8 * v8));
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA7C,
            (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
            (const char *)(unsigned int)v15);
          if ( string )
            WindowsDeleteString(string);
          if ( v4 )
            LeaveCriticalSection(v4);
          return v16;
        }
      }
      if ( string )
        WindowsDeleteString(string);
      ++v8;
    }
    if ( v4 )
      LeaveCriticalSection(v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA82,
                           (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v6);
  }
  return result;
}
