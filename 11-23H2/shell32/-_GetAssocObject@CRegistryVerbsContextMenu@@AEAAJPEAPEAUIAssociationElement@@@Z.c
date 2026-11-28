/*
 * XREFs of ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x18005F478
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x18005F30C (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F0E2C (-GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1803F1A84 (-_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1803F1F70 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18005F4C8 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_GetAssocObject(
        CRegistryVerbsContextMenu *this,
        struct IAssociationElement **a2)
{
  __int64 result; // rax

  result = CRegistryVerbsContextMenu::_EnsureAssocObject(this);
  if ( (int)result >= 0 )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IAssociationElement **))this + 15))(
             *((_QWORD *)this + 15),
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a2);
  return result;
}
