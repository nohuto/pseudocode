/*
 * XREFs of MirrorIcon @ 0x18068C8FC
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D6450 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall MirrorIcon(__int64 a1))(__int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD))qword_180824D98;
  if ( qword_180824D98 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180824D98, (const CHAR *)0x19E);
    result = (__int64 (__fastcall *)(__int64, _QWORD))qword_180824D98;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD))result(a1, 0LL);
  return result;
}
