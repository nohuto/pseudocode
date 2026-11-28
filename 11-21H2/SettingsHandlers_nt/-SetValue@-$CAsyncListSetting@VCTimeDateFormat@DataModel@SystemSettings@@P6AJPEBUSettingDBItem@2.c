/*
 * XREFs of ?SetValue@?$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800DA270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CTimeDateFormat,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::SetValue(
        __int64 a1,
        HSTRING a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  unsigned __int64 v5; // r15
  unsigned __int64 i; // rsi
  HRESULT v7; // eax
  unsigned __int32 v8; // edi
  const WCHAR *StringRawBuffer; // rdi
  const WCHAR *v11; // rax
  int v12; // eax
  unsigned int v13; // edi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING newString; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+70h] [rbp+18h]

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 216);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
  v16 = v4;
  v5 = *(_QWORD *)(a1 + 280);
  for ( i = 0LL; i < v5; ++i )
  {
    newString = 0LL;
    v7 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 272) + 8 * i) + 8LL), &newString);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA77,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v7);
      if ( newString )
        WindowsDeleteString(newString);
      if ( v4 )
        LeaveCriticalSection(v4);
      return v8;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v11 = WindowsGetStringRawBuffer(newString, 0LL);
    if ( CompareStringOrdinal(v11, -1, StringRawBuffer, -1, 0) == 2 )
    {
      *(_QWORD *)(a1 + 264) = i;
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 312LL))(
              a1,
              *(_QWORD *)(*(_QWORD *)(a1 + 272) + 8 * i));
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA7C,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v12);
        if ( newString )
          WindowsDeleteString(newString);
        if ( v4 )
          LeaveCriticalSection(v4);
        return v13;
      }
    }
    if ( newString )
      WindowsDeleteString(newString);
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  return 0LL;
}
