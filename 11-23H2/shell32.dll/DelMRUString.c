/*
 * XREFs of DelMRUString
 * Callers:
 *     ?_AddItem@@YAJPEAXPEBG@Z
 *     ?_DeleteItem@@YAXPEAXPEBG@Z
 *     ?ClearMRU@CACLMRU@@UEAAJXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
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
  {
    return v2(a1, a2);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
