/*
 * XREFs of DelMRUString @ 0x18068B74C
 * Callers:
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18033F5C0 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?_DeleteItem@@YAXPEAXPEBG@Z @ 0x18033FABC (-_DeleteItem@@YAXPEAXPEBG@Z.c)
 *     ?ClearMRU@CACLMRU@@UEAAJXZ @ 0x1804C05E0 (-ClearMRU@CACLMRU@@UEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DelMRUString(__int64 a1, unsigned int a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_180824DC8;
  if ( qword_180824DC8 == -1 )
  {
    GetProcFromComCtl32(&qword_180824DC8, (const CHAR *)0x9C);
    v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_180824DC8;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
