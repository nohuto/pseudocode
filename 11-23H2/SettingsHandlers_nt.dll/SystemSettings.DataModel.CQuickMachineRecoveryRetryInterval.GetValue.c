/*
 * XREFs of ?GetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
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
  HSTRING *v16; // r8
  const unsigned __int16 *v17; // rax
  int ResourceStringValue; // eax
  unsigned int v19; // ebx
  HSTRING string[2]; // [rsp+20h] [rbp-248h] BYREF
  unsigned __int16 v21[264]; // [rsp+30h] [rbp-238h] BYREF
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
                               L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_CustomValue",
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
        ResourceStringById = StringCchPrintfW(v21, 0x104uLL, StringRawBuffer, v13);
        v10 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v12 = 492LL;
          goto LABEL_17;
        }
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v21, a2);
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
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((&off_1802AEB30)[2 * (int)v6], string, v16);
    v10 = ResourceStringById;
    v11 = string[0];
    if ( ResourceStringById >= 0 )
    {
      v17 = WindowsGetStringRawBuffer(string[0], 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v17, a2);
      v10 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        goto LABEL_11;
      }
      v12 = 480LL;
    }
    else
    {
      v12 = 479LL;
    }
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(v11);
    return v10;
  }
  else
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_0",
                            a2,
                            a3);
    v19 = ResourceStringValue;
    if ( ResourceStringValue >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        500LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return v19;
    }
  }
}
