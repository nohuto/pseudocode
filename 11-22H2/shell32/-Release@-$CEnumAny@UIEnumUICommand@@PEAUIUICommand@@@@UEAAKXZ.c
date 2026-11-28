/*
 * XREFs of ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x1801B27D0
 * Callers:
 *     ?EnumObjects@CCommandFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1801CAAF0 (-EnumObjects@CCommandFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?Release@CCommandFolderEnum@@UEAAKXZ @ 0x1801CAD80 (-Release@CCommandFolderEnum@@UEAAKXZ.c)
 *     LegacyEnumTasks @ 0x180316900 (LegacyEnumTasks.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180369BE8 (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     ?CMVQueryEnumString_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18041C1BC (-CMVQueryEnumString_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QEAA@XZ @ 0x1804CDE7C (--1-$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x1804CE210 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumAny<IEnumUICommand,IUICommand *>::Release(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[2] - 1);
  a1[2] = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
