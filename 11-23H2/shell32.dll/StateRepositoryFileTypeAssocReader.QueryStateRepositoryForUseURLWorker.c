/*
 * XREFs of ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5340ae3ebb1d0150075daf64f1677dfc___::Run
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURLWorker(HSTRING *this, bool *a2)
{
  int FileTypeAssoc; // eax
  unsigned int v5; // ebx
  HSTRING *v6; // r9
  HSTRING v7; // rbx
  HRESULT v8; // eax
  __int64 v9; // rdx
  HSTRING v10; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string1; // [rsp+38h] [rbp-28h]
  HSTRING string2; // [rsp+40h] [rbp-20h] BYREF
  INT32 result; // [rsp+48h] [rbp-18h] BYREF
  struct IInspectable *v16; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  FileTypeAssoc = StateRepositoryFileTypeAssocReader::GetFileTypeAssoc(this, &v16);
  v5 = FileTypeAssoc;
  if ( FileTypeAssoc >= 0 )
  {
    if ( v16 )
    {
      WindowsDeleteString(0LL);
      string2 = 0LL;
      if ( (int)StateRepoHelpers::LookupStringInPropertySet(
                  (StateRepoHelpers *)v16,
                  (const WCHAR *)&stru_18076D7B0,
                  (const unsigned __int16 *)&string2,
                  v6) >= 0 )
      {
        v7 = string2;
        string1 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"true", 5u, 4u);
        v8 = WindowsCompareStringOrdinal(string1, v7, &result);
        v5 = v8;
        if ( v8 < 0 )
        {
          v9 = 134LL;
LABEL_7:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v9,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
            (const char *)(unsigned int)v8);
          WindowsDeleteString(string2);
          string2 = 0LL;
          goto LABEL_15;
        }
        if ( result )
        {
          v10 = string2;
          string1 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"1", 2u, 1u);
          v8 = WindowsCompareStringOrdinal(string1, v10, &result);
          v5 = v8;
          if ( v8 < 0 )
          {
            v9 = 143LL;
            goto LABEL_7;
          }
          *a2 = result == 0;
        }
        else
        {
          *a2 = 1;
        }
      }
      WindowsDeleteString(string2);
    }
    v5 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    126LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
    (const char *)(unsigned int)FileTypeAssoc);
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return v5;
}
