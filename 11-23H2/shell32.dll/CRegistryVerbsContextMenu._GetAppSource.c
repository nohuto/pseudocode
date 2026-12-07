/*
 * XREFs of ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z
 * Callers:
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_GetAppSource(
        CRegistryVerbsContextMenu *this,
        const unsigned __int16 *a2,
        struct IQuerySource **a3)
{
  int VerbAssocObject; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  VerbAssocObject = CRegistryVerbsContextMenu::GetVerbAssocObject(
                      this,
                      (__int64)a2,
                      0x220000Fu,
                      (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a,
                      (__int64)&v6);
  if ( VerbAssocObject >= 0 )
  {
    VerbAssocObject = (*(__int64 (__fastcall **)(__int64, GUID *, struct IQuerySource **))(*(_QWORD *)v6 + 32LL))(
                        v6,
                        &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                        a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return (unsigned int)VerbAssocObject;
}
