/*
 * XREFs of ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x1801DE420
 * Callers:
 *     ?_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z @ 0x1801DE2C0 (-_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z.c)
 *     ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1801DE470 (-get_Path@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18065C2E0 (-ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 *     ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x18065CE70 (-Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 *     ?get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18065D210 (-get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18065D290 (-get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_ModifyDate@CFolderItem@@UEAAJPEAN@Z @ 0x18065D370 (-get_ModifyDate@CFolderItem@@UEAAJPEAN@Z.c)
 *     ?get_Name@CFolderItem@@UEAAJPEAPEAG@Z @ 0x18065D460 (-get_Name@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Size@CFolderItem@@UEAAJPEAJ@Z @ 0x18065D620 (-get_Size@CFolderItem@@UEAAJPEAJ@Z.c)
 *     ?get_Type@CFolderItem@@UEAAJPEAPEAG@Z @ 0x18065D6B0 (-get_Type@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?put_ModifyDate@CFolderItem@@UEAAJN@Z @ 0x18065D7C0 (-put_ModifyDate@CFolderItem@@UEAAJN@Z.c)
 *     ?put_Name@CFolderItem@@UEAAJPEAG@Z @ 0x18065D920 (-put_Name@CFolderItem@@UEAAJPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItem::_SecurityCheck(CFolderItem *this)
{
  if ( *((_DWORD *)this + 6) )
    return *(_DWORD *)(*((_QWORD *)this + 11) + 24LL) != 0 ? 0x80070005 : 0;
  else
    return 0LL;
}
