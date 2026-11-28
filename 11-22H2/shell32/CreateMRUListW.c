/*
 * XREFs of CreateMRUListW @ 0x1801DFF24
 * Callers:
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1801AE844 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x18031C90C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x18033E554 (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1804C0CC0 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall CreateMRUListW(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180824D90;
  if ( qword_180824D90 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180824D90, (const CHAR *)0x190);
    result = (__int64 (__fastcall *)(__int64))qword_180824D90;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
