/*
 * XREFs of PremultiplyAlphaChannel @ 0x18014B1D4
 * Callers:
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x18026C468 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18014B230 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall PremultiplyAlphaChannel(__int64 a1, __int64 a2, __int64 a3))(__int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD))qword_18054ADA8;
  if ( qword_18054ADA8 == -1 )
  {
    GetProcFromComCtl32(&qword_18054ADA8, 392LL, a3);
    result = (__int64 (__fastcall *)(__int64, _QWORD))qword_18054ADA8;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD))result(a1, 0LL);
  return result;
}
