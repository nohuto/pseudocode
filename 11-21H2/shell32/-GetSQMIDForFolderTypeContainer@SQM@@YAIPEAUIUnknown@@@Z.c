/*
 * XREFs of ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x18059C898
 * Callers:
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180232210 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x180326FC4 (-FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x1803270BC (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800C5600 (SHGetItemFromObject.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x18059CB64 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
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
