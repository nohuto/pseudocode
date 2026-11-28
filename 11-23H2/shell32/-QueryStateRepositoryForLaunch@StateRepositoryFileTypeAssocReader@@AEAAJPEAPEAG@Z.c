/*
 * XREFs of ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z @ 0x1802B6368
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e08f52aeeb4c37620d75a134d275e0c___::Run @ 0x1802B6730 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3e08f52aeeb4c37620d75a134d275e0c___--Run.c)
 * Callees:
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180014B90 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1802B5C18 (-GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StateRepositoryFileTypeAssocReader::QueryStateRepositoryForLaunch(HSTRING *this, char **a2)
{
  int FileTypeAssoc; // eax
  unsigned int v5; // ebx
  HSTRING *v6; // r9
  const WCHAR *StringRawBuffer; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-30h]
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  struct IInspectable *v15; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  FileTypeAssoc = StateRepositoryFileTypeAssocReader::GetFileTypeAssoc(this, &v15);
  v5 = FileTypeAssoc;
  if ( FileTypeAssoc >= 0 )
  {
    if ( v15 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)StateRepoHelpers::LookupStringInPropertySet(
                  (StateRepoHelpers *)v15,
                  (struct IInspectable *)&stru_18076D7C0,
                  (const unsigned __int16 *)&string,
                  v6) >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v10 = -1LL;
        do
          ++v10;
        while ( StringRawBuffer[v10] );
        v11 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, StringRawBuffer, v10, v13, a2);
        v5 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBB,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
            (const char *)(unsigned int)v11);
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_11;
        }
      }
      WindowsDeleteString(string);
    }
    v5 = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB4,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
    (const char *)(unsigned int)FileTypeAssoc);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  return v5;
}
