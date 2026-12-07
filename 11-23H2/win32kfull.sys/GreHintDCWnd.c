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
  __int64 v15; // r8
  int v16; // eax
  __int64 *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  _WORD v21[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v22[4]; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v23[2]; // [rsp+50h] [rbp-28h] BYREF

  XDCOBJ::XDCOBJ((XDCOBJ *)v22);
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>(v23);
  LOBYTE(v9) = 1;
  v10 = (__int64 *)HmgShareLockEx(a1, v9, 0LL);
  v22[0] = v10;
  v11 = (__int64)v10;
  if ( v10 )
  {
    v12 = 0LL;
    v10[58] = a2;
    v13 = v10[62];
    if ( !v13 || *(int *)(v13 + 112) < 0 )
    {
      v21[0] = 0;
      if ( a2 && (unsigned int)UserIsWindowGdiScaled(a2, (__int64)v21) && v21[0] != 96 )
      {
        v14 = (__m128)COERCE_UNSIGNED_INT((float)(unsigned __int16)GreGetScaledLogPixels());
        v14.m128_f32[0] = v14.m128_f32[0] / 96.0;
        DC::vSetDpiScaling(v11, _mm_unpacklo_ps(v14, v14).m128_i64[0], v15);
      }
      else
      {
        v16 = *(_DWORD *)(v11 + 520);
        if ( (v16 & 1) != 0 )
        {
          *(_DWORD *)(v11 + 36) |= 0x10u;
          *(_QWORD *)(v11 + 524) = 0LL;
          *(_QWORD *)(v11 + 532) = 0LL;
          *(_DWORD *)(v11 + 520) = v16 & 0xFFFFFFF8 | 4;
          DC::vUpdateCachedDPIScaleValue((DC *)v11);
        }
      }
    }
    v17 = v22[0];
    v22[0][59] = a3;
    if ( a3 )
    {
      v18 = ValidateHwnd(a3);
      if ( v18 )
      {
        v19 = *(_QWORD *)(v18 + 16);
        if ( v19 )
        {
          v12 = **(_QWORD **)(v19 + 432);
        }
      }
    }
    v17[60] = v12;
    *((_DWORD *)v22[0] + 122) = a4;
    *((_DWORD *)v22[0] + 123) = a5;
    DCOBJA::~DCOBJA(v22);
    return 1LL;
  }
  else
  {
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v23);
    return 0LL;
  }
}
