/*
 * XREFs of PremultiplyAlphaChannel
 * Callers:
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall PremultiplyAlphaChannel(__int64 a1))(__int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD))qword_18098C418;
  if ( qword_18098C418 == -1 )
  {
    GetProcFromComCtl32(&qword_18098C418, (const CHAR *)0x188);
    result = (__int64 (__fastcall *)(__int64, _QWORD))qword_18098C418;
  }
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, _QWORD))result(a1, 0LL);
  }
  return result;
}
