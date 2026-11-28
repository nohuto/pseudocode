/*
 * XREFs of DelMRUString @ 0x1805DE818
 * Callers:
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x1802ED210 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?_DeleteItem@@YAXPEAXPEBG@Z @ 0x1802ED6A0 (-_DeleteItem@@YAXPEAXPEBG@Z.c)
 *     ?ClearMRU@CACLMRU@@UEAAJXZ @ 0x18043A130 (-ClearMRU@CACLMRU@@UEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DelMRUString(__int64 a1, unsigned int a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_180755D68;
  if ( qword_180755D68 == -1 )
  {
    GetProcFromComCtl32(&qword_180755D68, (const CHAR *)0x9C);
    v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_180755D68;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
