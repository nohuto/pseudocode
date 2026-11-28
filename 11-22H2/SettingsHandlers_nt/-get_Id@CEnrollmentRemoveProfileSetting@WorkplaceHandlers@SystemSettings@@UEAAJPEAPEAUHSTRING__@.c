/*
 * XREFs of ?get_Id@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18019B7A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::get_Id(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        HSTRING *a2)
{
  HRESULT String; // ebx
  __int64 v4; // rdx
  __int64 v6; // rdx
  WCHAR sourceString[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  String = StringCchPrintfW(
             (unsigned __int16 *)sourceString,
             0x104uLL,
             (size_t *)L"SystemSettings_Workplace_CEnrollmentRemoveProfileSetting_%ws",
             *((_QWORD *)this + 27));
  if ( String < 0 )
  {
    v4 = 1653LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)String);
    return (unsigned int)String;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( sourceString[v6] );
  String = WindowsCreateString(sourceString, v6, a2);
  if ( String < 0 )
  {
    v4 = 1655LL;
    goto LABEL_3;
  }
  return 0LL;
}
