/*
 * XREFs of SHCreateFileDataObject
 * Callers:
 *     ?_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z
 *     ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall SHCreateFileDataObject(
        struct _ITEMIDLIST_ABSOLUTE *a1,
        unsigned int a2,
        struct _ITEMIDLIST_RELATIVE **a3,
        struct IDataObject *a4,
        CFSIDLData **a5)
{
  CFSIDLData *v9; // rax
  CFSIDLData *v10; // r10

  v9 = (CFSIDLData *)operator new(0x840uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v9 )
  {
    v10 = CFSIDLData::CFSIDLData(v9, a1, a2, a3, a4);
  }
  *a5 = v10;
  return v10 == 0LL ? 0x8007000E : 0;
}
