/*
 * XREFs of SHELL32_CDBurn_OnEject @ 0x18038A1A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x180264728 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x180265D34 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 */

__int64 __fastcall SHELL32_CDBurn_OnEject(__int64 a1, int a2, __int64 a3, unsigned int *a4)
{
  __int64 result; // rax
  int v5[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v6[264]; // [rsp+40h] [rbp-228h] BYREF

  result = CCDBurn::_GetCachedDriveInfoForDriveIndex(a2, (char *)v6, 0x104u, a4, v5, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v5[0] )
      return CCDBurn::_DumpDiscInfo(v6);
  }
  return result;
}
