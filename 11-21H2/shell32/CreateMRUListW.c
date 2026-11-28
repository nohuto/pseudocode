/*
 * XREFs of CreateMRUListW @ 0x1805DE694
 * Callers:
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1802C33C0 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1802E9D44 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x1802EB410 (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x18043A180 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall CreateMRUListW(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180755D80;
  if ( qword_180755D80 == -1 )
  {
    GetProcFromComCtl32(&qword_180755D80, (const CHAR *)0x190);
    result = (__int64 (__fastcall *)(__int64))qword_180755D80;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
