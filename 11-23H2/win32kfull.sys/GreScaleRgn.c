/*
 * XREFs of GreScaleRgn
 * Callers:
 *     NtGdiScaleRgn
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bDpiScaleTransform@DC@@QEBAHXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreScaleRgn(__int64 a1, __int64 a2)
{
  DC *v3; // rcx
  __int64 v4; // r8
  _QWORD v6[8]; // [rsp+20h] [rbp-88h] BYREF
  DC *v7[4]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+80h] [rbp-28h] BYREF

  RGNOBJAPI::RGNOBJAPI((__int64)v6, a2, 0LL, 0LL);
  DCOBJ::DCOBJ((DCOBJ *)v7, a1);
  if ( v6[0] && v7[0] )
  {
    if ( (unsigned int)DC::bDpiScaleTransform(v7[0]) )
    {
      RGNOBJ::vScale(
        (__int64)v6,
        _mm_unpacklo_ps((__m128)*((unsigned int *)v3 + 131), (__m128)*((unsigned int *)v3 + 132)).m128_i64[0],
        v4);
      v3 = v7[0];
    }
    if ( v3 )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v7);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v8);
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v6);
    return 1LL;
  }
  else
  {
    DCOBJ::~DCOBJ((DCOBJ *)v7);
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v6);
    return 0LL;
  }
}
