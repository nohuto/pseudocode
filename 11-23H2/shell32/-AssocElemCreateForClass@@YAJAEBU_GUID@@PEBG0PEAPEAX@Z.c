/*
 * XREFs of ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180008AFC
 * Callers:
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x180008900 (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180047A04 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800B87F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?IsProgIdValidForFallback@@YA_NPEBG@Z @ 0x1802B1900 (-IsProgIdValidForFallback@@YA_NPEBG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B368C (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802B51C0 (-Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802B54A0 (-InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?GetAppNameFromAppAssociationElement@@YAJPEBGPEAPEAG@Z @ 0x18033B184 (-GetAppNameFromAppAssociationElement@@YAJPEBGPEAPEAG@Z.c)
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180349800 (-Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18034AFD0 (-InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x180438EE0 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
 *     ?GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x1804411B0 (-GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1804B56C0 (-Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x180554C14 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ?CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180575D90 (-CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x1805B0F00 (-GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     AssocCreateElement @ 0x18000B4C0 (AssocCreateElement.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForClass(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = AssocCreateElement(a1, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v9 + 32LL))(v9, a2);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v9)(v9, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
