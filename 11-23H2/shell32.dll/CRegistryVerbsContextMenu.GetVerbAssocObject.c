/*
 * XREFs of ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::GetVerbAssocObject(
        CRegistryVerbsContextMenu *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  int AssocObject; // ebx
  struct IAssociationElement *v10; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0LL;
  AssocObject = CRegistryVerbsContextMenu::_GetAssocObject(a1, &v10);
  if ( AssocObject >= 0 )
  {
    AssocObject = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v10 + 64LL))(
                    v10,
                    a3,
                    a2,
                    a4,
                    a5);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v10);
  return (unsigned int)AssocObject;
}
