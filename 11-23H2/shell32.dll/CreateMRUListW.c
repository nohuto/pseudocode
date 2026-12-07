/*
 * XREFs of CreateMRUListW
 * Callers:
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z
 *     ?OpenRunDlgMRU@@YAPEAXXZ
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall CreateMRUListW(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180824D90;
  if ( qword_180824D90 == -1 )
  {
    GetProcFromComCtl32(&qword_180824D90, (const CHAR *)0x190);
    result = (__int64 (__fastcall *)(__int64))qword_180824D90;
  }
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64))result(a1);
  }
  return result;
}
