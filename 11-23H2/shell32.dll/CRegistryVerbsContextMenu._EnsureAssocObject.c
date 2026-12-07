/*
 * XREFs of ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     AssocElemCreateForKey
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureAssocObject(CRegistryVerbsContextMenu *this)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)((char *)this + 120);
  result = 0LL;
  if ( !*((_QWORD *)this + 15) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 15);
    return AssocElemCreateForKey(
             &CLSID_AssocShellElement,
             *((_QWORD *)this + 16),
             (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             v1);
  }
  return result;
}
