/*
 * XREFs of AssocCreateForFile @ 0x18034FB7C
 * Callers:
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x1805823DC (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     AssocCreateListForFile @ 0x18034FC74 (AssocCreateListForFile.c)
 *     CQueryAssociations_CreateInstance @ 0x18055734C (CQueryAssociations_CreateInstance.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AssocCreateForFile(LPCWSTR psz, __int64 a2, __int64 a3, _QWORD *a4)
{
  int ListForFile; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  ListForFile = AssocCreateListForFile(psz, (__int64)&v11);
  if ( ListForFile >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    ListForFile = CQueryAssociations_CreateInstance(v8, v7, &v10);
    if ( ListForFile >= 0 )
    {
      ListForFile = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v11);
      if ( ListForFile >= 0 )
        ListForFile = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10)(
                        v10,
                        &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                        a4);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return (unsigned int)ListForFile;
}
