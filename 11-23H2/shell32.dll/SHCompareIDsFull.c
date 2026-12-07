/*
 * XREFs of SHCompareIDsFull
 * Callers:
 *     ?DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z
 *     __security_check_cookie
 */

__int64 __fastcall SHCompareIDsFull(
        __int64 a1,
        struct _ITEMIDLIST_RELATIVE *a2,
        struct _ITEMIDLIST_RELATIVE *a3,
        int *a4)
{
  int v8; // ebx
  struct IShellFolder *v10; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  v8 = STORAGE_SHGetDesktopFolderWorker((__int64)&v10);
  if ( v8 >= 0 )
  {
    v8 = SHCompareIDs(v10, a1, a2, a3, a4);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v8;
}
