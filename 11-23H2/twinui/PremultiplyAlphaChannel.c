/*
 * XREFs of PremultiplyAlphaChannel @ 0x18014AC84
 * Callers:
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x18026BEF8 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18014ACE0 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall PremultiplyAlphaChannel(__int64 a1, __int64 a2, __int64 a3))(__int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD))qword_180549D98;
  if ( qword_180549D98 == -1 )
  {
    GetProcFromComCtl32(&qword_180549D98, 392LL, a3);
    result = (__int64 (__fastcall *)(__int64, _QWORD))qword_180549D98;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD))result(a1, 0LL);
  return result;
}
