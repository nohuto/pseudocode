/*
 * XREFs of ??$SafeRelease@UIFolderTypeDescription@@@@YAXPEAPEAUIFolderTypeDescription@@@Z @ 0x18001CE60
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18001CBF0 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?_ReleaseDescriptionCB@@YAXPEAPEAUIFolderTypeDescription@@@Z @ 0x1802963C0 (-_ReleaseDescriptionCB@@YAXPEAPEAUIFolderTypeDescription@@@Z.c)
 *     ??1CTopViewCommandEnumerator@@AEAA@XZ @ 0x18039C80C (--1CTopViewCommandEnumerator@@AEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IFolderTypeDescription>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
