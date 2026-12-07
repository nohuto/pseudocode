/*
 * XREFs of ?GreCreateDIBitmapComp@@YAPEAUHBITMAP__@@PEAUHDC__@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 * Callers:
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     NtGdiCreateDIBitmapInternal
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?GreSetDIBitsInternal@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     __security_check_cookie
 *     GreCreateCompatibleBitmapInternal
 */

__int64 __fastcall GreCreateDIBitmapComp(
        Gre::Base *a1,
        unsigned int a2,
        int a3,
        char a4,
        _QWORD *a5,
        unsigned int *a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9)
{
  unsigned int v12; // esi
  __int64 CompatibleBitmapInternal; // rbx
  __int64 v14; // r8
  _BYTE v16[16]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v17[96]; // [rsp+60h] [rbp-A8h] BYREF

  if ( a7 <= 2 && (!a6 || *a6 < 0x28 || a6[4] - 4 > 1) )
  {
    v12 = -a3;
    if ( a3 >= 0 )
    {
      v12 = a3;
    }
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v17);
    CompatibleBitmapInternal = GreCreateCompatibleBitmapInternal((__int64)a1, a2, v12, 0, 0LL, 0LL);
    if ( CompatibleBitmapInternal )
    {
      if ( (a4 & 4) == 0
        || !*a5
        || !a6
        || (unsigned int)GreSetDIBitsInternal(a1, CompatibleBitmapInternal, v14, v12, a5, a6, a7, a8, a9) )
      {
        goto LABEL_14;
      }
      DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v16);
      GreDeleteObject(CompatibleBitmapInternal);
      DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v16);
    }
    CompatibleBitmapInternal = 0LL;
LABEL_14:
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v17);
    return CompatibleBitmapInternal;
  }
  EngSetLastError(0x57u);
  return 0LL;
}
