/*
 * XREFs of SeQuerySecurityAttributesTokenAccessInformation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepTokenFromAccessInformation
 */

__int64 __fastcall SeQuerySecurityAttributesTokenAccessInformation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _OWORD *a4,
        unsigned int a5,
        _DWORD *a6)
{
  __int64 v10; // rdx
  _BYTE v12[1184]; // [rsp+40h] [rbp-4E8h] BYREF

  memset(v12, 0, 0x498uLL);
  if ( a5 )
  {
    if ( a4 )
    {
LABEL_3:
      SepTokenFromAccessInformation((PTOKEN_ACCESS_INFORMATION)a1, (__int64)v12);
      return SepInternalQuerySecurityAttributesTokenEx((__int64)v12, v10, a2, a3, 0, a4, a5, a6);
    }
  }
  else if ( !a4 )
  {
    goto LABEL_3;
  }
  return 3221225485LL;
}
