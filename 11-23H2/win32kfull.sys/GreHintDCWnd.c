/*
 * XREFs of GreHintDCWnd
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     UpdateRedirectedDCE
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJA@@QEAA@XZ
 *     ?vSetDpiScaling@DC@@QEAAXVPOINTFL@@@Z
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 */

__int64 __fastcall GreHintDCWnd(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rax
  __m128 v14; // xmm0
  int v15; // eax
  __int64 *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  _WORD v20[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v21[4]; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v22[2]; // [rsp+50h] [rbp-28h] BYREF

  XDCOBJ::XDCOBJ((XDCOBJ *)v21);
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>(v22);
  LOBYTE(v9) = 1;
  v10 = (__int64 *)HmgShareLockEx(a1, v9, 0LL);
  v21[0] = v10;
  v11 = (__int64)v10;
  if ( v10 )
  {
    v12 = 0LL;
    v10[58] = a2;
    v13 = v10[62];
    if ( !v13 || *(int *)(v13 + 112) < 0 )
    {
      v20[0] = 0;
      if ( a2 && (unsigned int)UserIsWindowGdiScaled(a2, (__int64)v20) && v20[0] != 96 )
      {
        v14 = (__m128)COERCE_UNSIGNED_INT((float)(unsigned __int16)GreGetScaledLogPixels());
        v14.m128_f32[0] = v14.m128_f32[0] / 96.0;
        DC::vSetDpiScaling(v11, _mm_unpacklo_ps(v14, v14).m128_i64[0]);
      }
      else
      {
        v15 = *(_DWORD *)(v11 + 520);
        if ( (v15 & 1) != 0 )
        {
          *(_DWORD *)(v11 + 36) |= 0x10u;
          *(_QWORD *)(v11 + 524) = 0LL;
          *(_QWORD *)(v11 + 532) = 0LL;
          *(_DWORD *)(v11 + 520) = v15 & 0xFFFFFFF8 | 4;
          DC::vUpdateCachedDPIScaleValue((DC *)v11);
        }
      }
    }
    v16 = v21[0];
    v21[0][59] = a3;
    if ( a3 )
    {
      v17 = ValidateHwnd(a3);
      if ( v17 )
      {
        v18 = *(_QWORD *)(v17 + 16);
        if ( v18 )
        {
          v12 = **(_QWORD **)(v18 + 432);
        }
      }
    }
    v16[60] = v12;
    *((_DWORD *)v21[0] + 122) = a4;
    *((_DWORD *)v21[0] + 123) = a5;
    DCOBJA::~DCOBJA(v21);
    return 1LL;
  }
  else
  {
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v22);
    return 0LL;
  }
}
