/*
 * XREFs of GetAppModelVersion @ 0x18014F0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x180080310 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3AE0 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 */

__int64 __fastcall GetAppModelVersion(__int64 *a1, __int64 a2, __int64 a3)
{
  int StringRegValue; // eax
  unsigned int v6; // ebx
  unsigned __int16 *v7; // rdx
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 *v12; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v13; // [rsp+48h] [rbp+10h] BYREF

  if ( !a1 )
    return 87LL;
  if ( `ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion )
  {
    *a1 = `ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion;
    return 0LL;
  }
  v12 = 0LL;
  v13 = 0LL;
  StringRegValue = Common::StateSeparation::GetStringRegValue(
                     (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelRoot,
                     (const unsigned __int16 **)&v13,
                     a3,
                     L"Version",
                     0x20019u,
                     &v12);
  v6 = StringRegValue;
  if ( StringRegValue >= 0 )
  {
    v7 = v12;
    v8 = 0LL;
    while ( *v7 )
    {
      if ( (unsigned __int16)(*v7 - 48) > 9u )
        goto LABEL_12;
      v9 = (unsigned int)*v7++ - 48;
      v8 = v9 + 10 * v8;
    }
    if ( v8 > 0xFFFF )
    {
LABEL_12:
      v6 = 1358;
      goto LABEL_13;
    }
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v12);
    v10 = (v8 | 0x600030000LL) << 16;
    *a1 = v10;
    _InterlockedExchange64(&`ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion, v10);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x43,
    (int)"onecore\\base\\appmodel\\runtime\\src\\appmodelversion.cpp",
    (const char *)(unsigned int)StringRegValue);
LABEL_13:
  Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v12);
  return v6;
}
