/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180070AFC
 * Callers:
 *     ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x1800BED10 (-AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180178070 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     GetCombinedSHIPCParam @ 0x18020D9DC (GetCombinedSHIPCParam.c)
 *     GetEncodedSHIPCPropertiesParam @ 0x18020DACC (GetEncodedSHIPCPropertiesParam.c)
 *     ?PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z @ 0x18020DBC0 (-PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z.c)
 *     ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z @ 0x1802158D4 (-Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x18022FB60 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18025CB18 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 *     CheckWinIniForAssocs @ 0x18025F270 (CheckWinIniForAssocs.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x180263410 (SHIsCurrentThreadOnUserDesktop.c)
 *     CheckEscapesW @ 0x1802847A0 (CheckEscapesW.c)
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z @ 0x1802914A4 (-BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z.c)
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x1803692FC (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x18038E2F0 (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x1803A9204 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1803AB730 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1803AD170 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x18040775C (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180407BB0 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?Reset@CAutoComplete@@UEAAJXZ @ 0x18041B2E0 (-Reset@CAutoComplete@@UEAAJXZ.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x18041D174 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x18045FD60 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x18051D48C (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z @ 0x180569D0C (-_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x18056A374 (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x1805AE340 (-get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x1805B4654 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(
        void *a1,
        unsigned int a2,
        unsigned __int64 a3,
        void **a4)
{
  *a4 = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
    return CTLocalAllocPolicy::Alloc(a1, a2, 2 * a3, a4);
  else
    return -2147024362;
}
