/*
 * XREFs of ?get_PairingContext@MobilityExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetMobilityString@MobilityExperienceSettings@CreativeFramework@@YAJPEB_W0PEAPEA_W@Z
 *     __security_check_cookie
 */

__int64 __fastcall MobilityExperienceManager::get_PairingContext(MobilityExperienceManager *this, HSTRING *a2)
{
  const wchar_t *v3; // rdx
  CreativeFramework::MobilityExperienceSettings *v4; // rcx
  wchar_t **v5; // r9
  HRESULT MobilityString; // eax
  unsigned __int32 v7; // ebx
  __int64 v8; // rdx
  HSTRING_HEADER *v9; // rax
  wchar_t v11[4]; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v12; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v13; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  *(_QWORD *)v11 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)v11,
    0LL);
  MobilityString = CreativeFramework::MobilityExperienceSettings::TryGetMobilityString(v4, v3, v11, v5);
  v7 = MobilityString;
  if ( MobilityString >= 0 )
  {
    if ( !*(_QWORD *)v11
      || (v12 = *(const WCHAR **)v11,
          v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, &v12),
          MobilityString = WindowsDuplicateString((HSTRING)v9[1].Reserved.Reserved1, a2),
          v7 = MobilityString,
          MobilityString >= 0) )
    {
      v7 = 0;
      goto LABEL_8;
    }
    v8 = 72LL;
  }
  else
  {
    v8 = 68LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\mobilityexperience\\lib\\mobilityexperience.cpp",
    (const char *)(unsigned int)MobilityString);
LABEL_8:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v11);
  return v7;
}
