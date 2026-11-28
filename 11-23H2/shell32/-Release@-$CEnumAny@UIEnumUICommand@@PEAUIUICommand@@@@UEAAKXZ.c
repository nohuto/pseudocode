/*
 * XREFs of ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x1801B2C40
 * Callers:
 *     ?EnumObjects@CCommandFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1801CAF60 (-EnumObjects@CCommandFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?Release@CCommandFolderEnum@@UEAAKXZ @ 0x1801CB1F0 (-Release@CCommandFolderEnum@@UEAAKXZ.c)
 *     LegacyEnumTasks @ 0x180316110 (LegacyEnumTasks.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1803693E8 (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     ?CMVQueryEnumString_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18041B99C (-CMVQueryEnumString_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QEAA@XZ @ 0x1804CD7EC (--1-$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x1804CDB80 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
