/*
 * XREFs of ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x180087264
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180086774 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180087440 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

float __fastcall CUACount::_CalcWeightedAverage(CUACount *this, float a2)
{
  float v4; // xmm6_4
  float v5; // xmm1_4
  int v6; // eax
  float v7; // xmm1_4
  unsigned int v9; // edx
  float *v10; // r8
  __int64 v11; // rcx
  float v12; // xmm3_4

  v4 = FLOAT_1_0;
  if ( (float)((float)(*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 56LL))(*((_QWORD *)this + 9))
             / (float)(int)g_dwSessTime) > 1.0 )
    v5 = FLOAT_1_0;
  else
    v5 = (float)(*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 56LL))(*((_QWORD *)this + 9))
       / (float)(int)g_dwSessTime;
  v6 = *((_DWORD *)this + 14);
  v7 = v5 * a2;
  if ( v6 < 0 )
    return v7 / v4;
  v9 = 0;
  v10 = (float *)&unk_180794520;
  v11 = *((int *)this + 14);
  do
  {
    v12 = *((float *)this + v11 + 4);
    if ( v12 < 0.0 )
      break;
    --v11;
    --v6;
    v4 = v4 + *v10;
    v7 = v7 + (float)(*v10 * v12);
    if ( v6 < 0 )
    {
      v6 = 9;
      v11 = 9LL;
    }
    ++v9;
    ++v10;
  }
  while ( v9 < 0xA );
  if ( v4 != 0.0 )
    return v7 / v4;
  return v7;
}
