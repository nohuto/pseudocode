/*
 * XREFs of AssocCreateForFile
 * Callers:
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AssocCreateListForFile
 *     CQueryAssociations_CreateInstance
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AssocCreateForFile(LPCWSTR psz, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // r9
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v7 = AssocCreateListForFile(psz, 16, 0, v6, &v12);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    v7 = CQueryAssociations_CreateInstance(v9, v8, &v11);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v11 + 24LL))(v11, v12);
      if ( v7 >= 0 )
      {
        v7 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v11)(
               v11,
               &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
               a4);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return (unsigned int)v7;
}
