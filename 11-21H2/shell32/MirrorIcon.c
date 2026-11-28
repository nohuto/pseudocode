/*
 * XREFs of MirrorIcon @ 0x1805DEF50
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180539FD0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall MirrorIcon(__int64 a1))(__int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD))qword_180755D88;
  if ( qword_180755D88 == -1 )
  {
    GetProcFromComCtl32(&qword_180755D88, (const CHAR *)0x19E);
    result = (__int64 (__fastcall *)(__int64, _QWORD))qword_180755D88;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD))result(a1, 0LL);
  return result;
}
