/*
 * XREFs of ?GetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800F07E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055A20 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::GetValue(
        SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  __int64 v5; // rdx
  unsigned int v6; // ebx
  _DWORD *v7; // rax
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  unsigned int v10; // edi
  HSTRING v11; // rbx
  __int64 v12; // rdx
  unsigned int v13; // edi
  size_t *StringRawBuffer; // rax
  unsigned int v15; // r8d
  HSTRING *v17; // r8
  const WCHAR *v18; // rax
  unsigned int v19; // r8d
  int ResourceStringValue; // eax
  unsigned int v21; // ebx
  HSTRING string[2]; // [rsp+20h] [rbp-248h] BYREF
  unsigned __int16 v23[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v5 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
  if ( *(_BYTE *)(v5 + 171) )
  {
    v6 = 0;
    v7 = &unk_1802AEB38;
    while ( *(_DWORD *)(v5 + 176) != *v7 )
    {
      ++v6;
      v7 += 4;
      if ( v6 >= 7 )
      {
        WindowsDeleteString(0LL);
        string[0] = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (const WCHAR *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_CustomValue",
                               string,
                               v8);
        v10 = ResourceStringById;
        v11 = string[0];
        if ( ResourceStringById < 0 )
        {
          v12 = 489LL;
          goto LABEL_17;
        }
        v13 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 176LL);
        StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string[0], 0LL);
        ResourceStringById = StringCchPrintfW(v23, 0x104uLL, StringRawBuffer, v13);
        v10 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v12 = 492LL;
          goto LABEL_17;
        }
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v23, a2, v15);
        v10 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v12 = 494LL;
          goto LABEL_17;
        }
LABEL_11:
        WindowsDeleteString(v11);
        return 0LL;
      }
    }
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)(&off_1802AEB30)[2 * (int)v6],
                           string,
                           v17);
    v10 = ResourceStringById;
    v11 = string[0];
    if ( ResourceStringById >= 0 )
    {
      v18 = WindowsGetStringRawBuffer(string[0], 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v18, a2, v19);
      v10 = ResourceStringById;
      if ( ResourceStringById >= 0 )
        goto LABEL_11;
      v12 = 480LL;
    }
    else
    {
      v12 = 479LL;
    }
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(v11);
    return v10;
  }
  else
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_0",
                            a2,
                            a3);
    v21 = ResourceStringValue;
    if ( ResourceStringValue >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return v21;
    }
  }
}
