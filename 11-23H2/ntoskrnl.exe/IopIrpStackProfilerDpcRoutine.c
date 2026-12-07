/*
 * XREFs of IopIrpStackProfilerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _local_unwind
 *     IopProcessIrpStackProfiler
 *     KeGetPrcb
 *     KiCustomAccessRoutine2
 *     memset
 */

__int64 __fastcall IopIrpStackProfilerDpcRoutine(__int64 a1, unsigned int *a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // rdi
  unsigned int i; // ebx
  __int64 Prcb; // rax
  __int64 v14; // rdx
  _DWORD *v15; // r8
  int v16; // edx
  __int64 result; // rax
  __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // rax
  _DWORD v21[82]; // [rsp+0h] [rbp-218h] BYREF
  _DWORD *v22; // [rsp+148h] [rbp-D0h]
  _QWORD v23[20]; // [rsp+150h] [rbp-C8h] BYREF

  v22 = v21;
  memset(&v21[36], 0, 0x5BuLL);
  if ( (__int64)a2 >> 47 != -1 && (__int64)a2 >> 47 != 0 )
  {
    v21[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    *(_QWORD *)((char *)&v21[56] + 3) = a3;
    *(_QWORD *)((char *)&v21[40] + 3) = __ROL8__(a2, a3);
    *(_QWORD *)((char *)&v21[50] + 3) = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine2(a2, v8, v9, v10);
  }
  memset(v23, 0, sizeof(v23));
  v11 = 0LL;
  for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
  {
    Prcb = KeGetPrcb(i);
    if ( Prcb )
    {
      v11 += (unsigned int)(*(_DWORD *)(Prcb + 35856) - *(_DWORD *)(Prcb + 35940));
      v14 = 0LL;
      v15 = (_DWORD *)(Prcb + 35776);
      do
      {
        v23[v14++] += (unsigned int)(*v15 - v15[21]);
        ++v15;
      }
      while ( v14 < 20 );
    }
  }
  v16 = 20;
  result = (unsigned int)IopIrpStackProfilerSampleSize;
  if ( v11 > (unsigned int)IopIrpStackProfilerSampleSize )
  {
    v16 = 0;
    v18 = 0LL;
    result = (unsigned int)IopIrpStackProfilerMinSizeThreshold;
    do
    {
      if ( v23[v18] > (unsigned __int64)(unsigned int)IopIrpStackProfilerMinSizeThreshold )
      {
        break;
      }
      ++v16;
      ++v18;
    }
    while ( v18 < 20 );
  }
  if ( v16 != 20 )
  {
    IopProcessIrpStackProfiler((__int64)v23);
    IopIrpStackProfilerMinSizeThreshold *= 2;
    if ( (unsigned int)IopIrpStackProfilerMinSizeThreshold > 0x1900 )
    {
      IopIrpStackProfilerMinSizeThreshold = 6400;
    }
    IopIrpStackProfilerSampleSize *= 2;
    if ( (unsigned int)IopIrpStackProfilerSampleSize > 0x7D00 )
    {
      IopIrpStackProfilerSampleSize = 32000;
    }
    v19 = 0;
    for ( result = (unsigned int)KeNumberProcessors_0;
          v19 < (unsigned int)KeNumberProcessors_0;
          result = (unsigned int)KeNumberProcessors_0 )
    {
      v20 = KeGetPrcb(v19);
      if ( v20 )
      {
        *(_OWORD *)(v20 + 35860) = *(_OWORD *)(v20 + 35776);
        *(_OWORD *)(v20 + 35876) = *(_OWORD *)(v20 + 35792);
        *(_OWORD *)(v20 + 35892) = *(_OWORD *)(v20 + 35808);
        *(_OWORD *)(v20 + 35908) = *(_OWORD *)(v20 + 35824);
        *(_OWORD *)(v20 + 35924) = *(_OWORD *)(v20 + 35840);
        *(_DWORD *)(v20 + 35940) = *(_DWORD *)(v20 + 35856);
      }
      ++v19;
    }
  }
  _InterlockedOr(&IopIrpStackProfilerFlags, 4u);
  return result;
}
