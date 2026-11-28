/*
 * XREFs of CreateMRUListW @ 0x1801E0394
 * Callers:
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1801AECB4 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x18031C11C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x18033DD64 (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1804C0630 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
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
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
