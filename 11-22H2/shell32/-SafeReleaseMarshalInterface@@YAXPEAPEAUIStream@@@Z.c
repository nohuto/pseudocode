/*
 * XREFs of ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802BDC98
 * Callers:
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x180052A2C (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800967D0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x1802EEC54 (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803955A0 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x18040FF68 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x18048EE50 (-InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x1804BB5D4 (-_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z @ 0x1805C9768 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x18064F388 (SHInvokeCommandOnBackgroundThread.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SafeReleaseMarshalInterface(struct IStream **a1)
{
  IStream *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CoReleaseMarshalData(v1);
    ((void (__fastcall *)(IStream *))v1->lpVtbl->Release)(v1);
  }
}
