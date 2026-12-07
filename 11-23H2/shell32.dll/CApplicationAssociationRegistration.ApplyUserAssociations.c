/*
 * XREFs of ?ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationAssociationRegistration::ApplyUserAssociations(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  IStream *ppstm; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ppstm = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
  v3 = SHCreateStreamOnFileEx(a2, 0, 0, 0, 0LL, &ppstm);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = ApplyDefaultAssociationsXml((__int64)ppstm, 0);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 990LL;
  }
  else
  {
    v5 = 989LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
  return v4;
}
