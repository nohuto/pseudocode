/*
 * XREFs of SeAssignSecurityEx2
 * Callers:
 *     ObInsertObjectEx
 *     ObpAssignSecurity
 *     SeAssignSecurityEx
 * Callees:
 *     RtlpNewSecurityObject
 */

__int64 __fastcall SeAssignSecurityEx2(
        __int64 a1,
        _OWORD *a2,
        _QWORD *a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        _DWORD *a7,
        __int64 a8,
        GENERIC_MAPPING *a9)
{
  unsigned int v10; // ecx
  __int64 *v11; // r9
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = a4;
  if ( a7 && *a7 != 8 )
  {
    return 3221225485LL;
  }
  if ( a4 )
  {
    v10 = 1;
    v11 = &v13;
  }
  else
  {
    v10 = 0;
    v11 = 0LL;
  }
  return RtlpNewSecurityObject(a1, a2, a3, (__int64)v11, v10, a5, a6, a8, a9, (__int64)a7);
}
