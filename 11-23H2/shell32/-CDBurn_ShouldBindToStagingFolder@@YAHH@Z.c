/*
 * XREFs of ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x18025DBD4
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18044C9C0 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x180265D34 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z @ 0x180268CE4 (-_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x18026BBC8 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 */

__int64 __fastcall CDBurn_ShouldBindToStagingFolder(int a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp-238h] BYREF
  int v7[3]; // [rsp+34h] [rbp-234h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 0;
  v6 = 0;
  if ( CCDBurn::_GetCachedDriveInfoForDriveIndex(a1, v8, 0x104u, a4, 0LL, 0LL) >= 0 )
  {
    v7[0] = 0;
    CCDBurn::_IsMediaValidForBurning(v8, &v6, v7);
    v4 = v6;
    if ( !v6 && !v7[0] )
      return (unsigned int)CCDBurn::_StagingAreaHasFiles(v8);
  }
  return v4;
}
