/*
 * XREFs of CompareFileTime @ 0x180068EE0
 * Callers:
 *     sub_18015418C @ 0x18015418C (sub_18015418C.c)
 *     sub_1801550AC @ 0x1801550AC (sub_1801550AC.c)
 *     sub_1801550FC @ 0x1801550FC (sub_1801550FC.c)
 * Callees:
 *     <none>
 */

LONG __stdcall CompareFileTime(const FILETIME *lpFileTime1, const FILETIME *lpFileTime2)
{
  if ( *(_QWORD *)lpFileTime1 < *(_QWORD *)lpFileTime2 )
    return -1;
  else
    return *(_QWORD *)lpFileTime1 > *(_QWORD *)lpFileTime2;
}
