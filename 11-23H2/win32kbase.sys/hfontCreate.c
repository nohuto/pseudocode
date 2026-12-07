/*
 * XREFs of hfontCreate
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall hfontCreate(__int64 a1, __int64 a2))(_QWORD, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax

  result = qword_1C028CBB0;
  if ( qword_1C028CBB0 )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C028CBB0(a1, a2, 2LL);
  }
  return result;
}
