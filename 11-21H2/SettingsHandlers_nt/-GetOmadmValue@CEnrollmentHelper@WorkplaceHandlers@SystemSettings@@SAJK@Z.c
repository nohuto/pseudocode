/*
 * XREFs of ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x18016CC58
 * Callers:
 *     ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180167140 (-GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016A9D0 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?ConvertISO8601StringToLocalizedString@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJQEBGPEAPEAG@Z @ 0x18016C9F0 (-ConvertISO8601StringToLocalizedString@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJQE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(int a1)
{
  unsigned __int16 *v2; // rbx
  int AllAcctInfo; // eax
  unsigned int v4; // esi
  __int64 v5; // rdx
  PCWSTR StringRawBuffer; // rax
  int v7; // edi
  int v8; // edi
  int v9; // edi
  unsigned __int16 *v10; // rsi
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  __int64 v13; // rdx
  HSTRING v14; // rcx
  HSTRING *v15; // r8
  HSTRING v16; // rdi
  const unsigned __int16 *v17; // rax
  int v18; // eax
  unsigned __int16 *v20; // rcx
  int v21; // eax
  HANDLE ProcessHeap; // rax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int16 *v24; // [rsp+30h] [rbp-D8h] BYREF
  UINT32 length[2]; // [rsp+38h] [rbp-D0h] BYREF
  int *v26; // [rsp+40h] [rbp-C8h]
  char v27; // [rsp+48h] [rbp-C0h]
  int v28; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v29[28]; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned __int16 *v30; // [rsp+78h] [rbp-90h]
  unsigned __int16 *v31; // [rsp+F0h] [rbp-18h]
  unsigned __int16 *v32; // [rsp+1C8h] [rbp+C0h]
  unsigned __int16 *v33; // [rsp+1D0h] [rbp+C8h]
  unsigned int v34; // [rsp+1E4h] [rbp+DCh]
  wchar_t Buffer[264]; // [rsp+258h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+480h] [rbp+378h]

  memset_0(v29, 0, 0x1FCuLL);
  v28 = 512;
  v2 = 0LL;
  v24 = 0LL;
  v26 = &v28;
  v27 = 1;
  AllAcctInfo = OmaDmSetNodeValuePresence(48LL, &v28, 0xFFFFFFFFLL);
  v4 = AllAcctInfo;
  if ( AllAcctInfo < 0 )
  {
    v5 = 194LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)AllAcctInfo);
LABEL_29:
    OmaDmFreeAcctInfo(&v28);
    return v4;
  }
  AllAcctInfo = OmaDmSetNodeValuePresence(45LL, &v28, 0xFFFFFFFFLL);
  v4 = AllAcctInfo;
  if ( AllAcctInfo < 0 )
  {
    v5 = 195LL;
    goto LABEL_5;
  }
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    v4 = -2147467261;
    goto LABEL_29;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(
                      *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8),
                      0LL);
  AllAcctInfo = OmaDmGetAllAcctInfo(StringRawBuffer, 1LL, &v28);
  v4 = AllAcctInfo;
  if ( AllAcctInfo < 0 )
  {
    v5 = 202LL;
    goto LABEL_5;
  }
  if ( !a1 )
  {
    v20 = v32;
LABEL_33:
    v21 = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::ConvertISO8601StringToLocalizedString(v20, &v24);
    v10 = L"CorpDeviceManagementNoValue";
    v2 = v24;
    if ( v21 >= 0 )
      v10 = v24;
    goto LABEL_35;
  }
  v7 = a1 - 1;
  if ( !v7 )
  {
    v20 = v33;
    goto LABEL_33;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( !v32 )
    {
      v10 = L"CorpDeviceManagementNoValue";
      goto LABEL_35;
    }
    if ( v34 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_SyncFailure",
                             &string,
                             v15);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v13 = 241LL;
        goto LABEL_23;
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_SyncSuccess",
                             &string,
                             v11);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v13 = 237LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
          (const char *)(unsigned int)ResourceStringById);
        v14 = string;
        goto LABEL_28;
      }
    }
    v16 = string;
    v17 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, length);
    v18 = StringCchPrintfW(Buffer, 260LL, v17, v34);
    v4 = v18;
    if ( v18 >= 0 )
    {
      v10 = Buffer;
      WindowsDeleteString(v16);
      goto LABEL_35;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v18);
    v14 = v16;
LABEL_28:
    WindowsDeleteString(v14);
    goto LABEL_29;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 == 1 )
      v10 = v31;
    else
      v10 = (unsigned __int16 *)&pszDefault;
  }
  else
  {
    v10 = v30;
  }
LABEL_35:
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = (HSTRING)SysAllocString((const OLECHAR *)v10);
  OmaDmFreeAcctInfo(&v28);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
  }
  return 0LL;
}
