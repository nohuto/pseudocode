/*
 * XREFs of GetAppModelVersion @ 0x180157300
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x18002B0BC (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180087884 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 */

__int64 __fastcall GetAppModelVersion(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  int StringRegValue; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rbx
  unsigned __int16 *v8; // r8
  unsigned __int16 v9; // dx
  __int64 v10; // rbx
  unsigned int *v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v14; // [rsp+48h] [rbp+10h] BYREF

  if ( !a1 )
    return 87LL;
  if ( `ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion )
  {
    *a1 = `ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion;
    return 0LL;
  }
  P = 0LL;
  LODWORD(v11) = 131097;
  v14 = 0LL;
  StringRegValue = Common::StateSeparation::GetStringRegValue(
                     (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelRoot,
                     (const unsigned __int16 **)&v14,
                     a3,
                     L"Version",
                     v11,
                     (unsigned __int16 **)&P);
  v6 = StringRegValue;
  if ( StringRegValue >= 0 )
  {
    v7 = 0LL;
    v8 = (unsigned __int16 *)P;
    v9 = *(_WORD *)P;
    if ( !*(_WORD *)P )
    {
LABEL_14:
      Common::GlobalHeap::Free(P);
      v10 = (v7 | 0x600030000LL) << 16;
      *a1 = v10;
      _InterlockedExchange64(&`ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion, v10);
      return 0LL;
    }
    do
    {
      if ( (unsigned __int16)(v9 - 48) > 9u )
      {
        v6 = 1358;
        goto LABEL_13;
      }
      ++v8;
      v7 = (unsigned int)v9 - 48 + 10 * v7;
      v9 = *v8;
    }
    while ( *v8 );
    if ( v7 <= 0xFFFF )
      goto LABEL_14;
    Common::GlobalHeap::Free(P);
    return 1358LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (int)"onecore\\base\\appmodel\\runtime\\src\\appmodelversion.cpp",
      (const char *)(unsigned int)StringRegValue);
LABEL_13:
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&P);
    return v6;
  }
}
