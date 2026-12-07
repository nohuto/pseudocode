/*
 * XREFs of ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z
 * Callers:
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z
 * Callees:
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetItemFromObject
 */

__int64 __fastcall SQM::GetSQMIDForFolderTypeContainer(IUnknown *this, struct IUnknown *a2)
{
  unsigned int SQMIDForFolderTypeContainerFromItem; // ebx
  struct IShellItem *v3; // rdx
  void *ppv; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  SQMIDForFolderTypeContainerFromItem = 3;
  if ( IUnknown_QueryService(this, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    if ( SHGetItemFromObject((IUnknown *)ppvOut, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      SQMIDForFolderTypeContainerFromItem = SQM::_GetSQMIDForFolderTypeContainerFromItem((struct IShellItem *)ppv, v3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return SQMIDForFolderTypeContainerFromItem;
}
