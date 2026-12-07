/*
 * XREFs of SendNotify
 * Callers:
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     SetAppStartingCursor
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall SendNotify(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4))(__int64, __int64, _QWORD, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_180824D50;
  if ( qword_180824D50 == -1 )
  {
    GetProcFromComCtl32(&qword_180824D50, (const CHAR *)0x155);
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_180824D50;
  }
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))result(a1, a2, a3, a4);
  }
  return result;
}
