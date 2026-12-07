/*
 * XREFs of vConvertLogFontW
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*vConvertLogFontW())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028CBA0;
  if ( qword_1C028CBA0 )
  {
    return (__int64 (*)(void))qword_1C028CBA0();
  }
  return result;
}
