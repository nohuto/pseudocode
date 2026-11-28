/*
 * XREFs of IsGuidNull @ 0x180035A40
 * Callers:
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsGuidNull(_DWORD *a1)
{
  __int64 *v1; // rcx
  __int128 v2; // xmm0
  __int64 v3; // rcx

  if ( *a1 < 0x20u )
    v1 = &NLS_GUID_NULL;
  else
    v1 = (__int64 *)(a1 + 4);
  v2 = *(_OWORD *)v1;
  v3 = *v1 - NLS_GUID_NULL;
  if ( !v3 )
    v3 = *((_QWORD *)&v2 + 1);
  return v3 == 0;
}
