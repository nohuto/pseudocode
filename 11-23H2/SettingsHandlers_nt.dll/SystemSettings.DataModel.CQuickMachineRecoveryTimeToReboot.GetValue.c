/*
 * XREFs of ?GetValue@CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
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

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryTimeToReboot::GetValue(
        SystemSettings::DataModel::CQuickMachineRecoveryTimeToReboot *this,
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
    v7 = &unk_1802AEBA8;
    while ( *(_DWORD *)(v5 + 180) != *v7 )
    {
      ++v6;
      v7 += 4;
      if ( v6 >= 6 )
      {
        WindowsDeleteString(0LL);
        string[0] = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               L"SystemSettings_Misc_QuickMachineRecovery_TimeToReboot_CustomValue",
                               string,
                               v8);
        v10 = ResourceStringById;
        v11 = string[0];
        if ( ResourceStringById < 0 )
        {
          v12 = 774LL;
          goto LABEL_17;
        }
        v13 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 180LL);
        StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string[0], 0LL);
        ResourceStringById = StringCchPrintfW(v21, 0x104uLL, StringRawBuffer, v13);
        v10 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v12 = 777LL;
          goto LABEL_17;
        }
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v21, a2);
        v10 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v12 = 779LL;
          goto LABEL_17;
        }
LABEL_11:
        WindowsDeleteString(v11);
        return 0LL;
      }
    }
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((&off_1802AEBA0)[2 * (int)v6], string, v16);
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
      v12 = 763LL;
    }
    else
    {
      v12 = 762LL;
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
                            L"SystemSettings_Misc_QuickMachineRecovery_TimeToReboot_0",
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
        785LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return v19;
    }
  }
}
