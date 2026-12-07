/*
 * XREFs of ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ??4?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAssociationElement@@@Z
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     DSA_Create
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbArray::GetRegistryVerbs(
        CRegistryVerbArray *this,
        unsigned int a2,
        struct IUnknown *a3,
        struct IAssociationElement *a4,
        HKEY a5,
        unsigned __int16 *a6)
{
  HDSA v10; // rax
  unsigned int v11; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  v10 = DSA_Create(192, 4);
  *(_QWORD *)this = v10;
  v11 = 0;
  if ( v10 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( IUnknown_GetSite(a3, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      CRegistryVerbArray::SetSite((struct _DSA **)this, a3);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::operator=((__int64 *)this + 1, (__int64)a4);
    CRegistryVerbArray::AddKeys((int **)this, a5, (char *)a6);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  if ( *(_QWORD *)this )
  {
    v11 = **(_DWORD **)this;
  }
  return a2 >= v11 ? 0x80004005 : 0;
}
