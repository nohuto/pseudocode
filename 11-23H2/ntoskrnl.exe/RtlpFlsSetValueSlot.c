/*
 * XREFs of RtlpFlsSetValueSlot
 * Callers:
 *     RtlpFlsSetValue
 * Callees:
 *     ?SetValue@?$RTL_BINARY_ARRAY@URTLP_FLS_SLOT@@$03$03@@SAJPEAU1@KURTLP_FLS_SLOT@@K@Z
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

__int64 __fastcall RtlpFlsSetValueSlot(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  int v8; // edx
  __int64 v9; // r8
  _EX_RUNDOWN_REF *v10; // rbx
  int v11; // ecx
  __int64 v12; // r8
  __int64 result; // rax
  int v14; // edx
  __int64 v15; // r8
  __int64 *v16; // rsi
  _EX_RUNDOWN_REF *v17; // rdi
  _EX_RUNDOWN_REF **Count; // rcx
  _EX_RUNDOWN_REF v19; // rcx
  unsigned __int64 *v20; // rax
  _BYTE v21[24]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h]

  v4 = a3;
  v5 = a2;
  _BitScanReverse((unsigned int *)&a2, a3);
  *(_QWORD *)&v21[16] = &v21[8];
  *(_QWORD *)&v21[8] = &v21[8];
  v9 = *(&PspTlsContext + (unsigned int)(v8 - 4) + 1);
  if ( v9 )
  {
    v10 = (_EX_RUNDOWN_REF *)(v9 + 8 * ((v4 ^ (unsigned int)(1 << a2)) + 4 * (v4 ^ (unsigned int)(1 << a2)) + 1));
  }
  else
  {
    v10 = 0LL;
  }
  _BitScanReverse((unsigned int *)&v11, v4);
  v12 = *(_QWORD *)(v5 + 8LL * (unsigned int)(v11 - 4));
  if ( !v12
    || (v16 = (__int64 *)(v12
                        + 8
                        * ((a3 ^ (unsigned __int64)(unsigned int)(1 << v11))
                         + 2 * (a3 ^ (unsigned __int64)(unsigned int)(1 << v11))
                         + 1))) == 0LL )
  {
    *(_QWORD *)v21 = a4;
    *(_OWORD *)&v21[8] = 0LL;
    v22 = *(_OWORD *)v21;
    v23 = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)&v21[8], *(__m128d *)&v21[8]);
    result = RTL_BINARY_ARRAY<RTLP_FLS_SLOT,4,4>::SetValue(v5, v4, (__int64)&v22);
    if ( (int)result < 0 )
    {
      return result;
    }
    _BitScanReverse((unsigned int *)&v14, v4);
    v15 = *(_QWORD *)(v5 + 8LL * (unsigned int)(v14 - 4));
    if ( v15 )
    {
      v16 = (__int64 *)(v15
                      + 8
                      * ((a3 ^ (unsigned __int64)(unsigned int)(1 << v14))
                       + 2 * (a3 ^ (unsigned __int64)(unsigned int)(1 << v14))
                       + 1));
    }
    else
    {
      v16 = 0LL;
    }
    v16[2] = (__int64)(v16 + 1);
    v16[1] = (__int64)(v16 + 1);
  }
  v17 = (_EX_RUNDOWN_REF *)(v16 + 1);
  if ( (_EX_RUNDOWN_REF *)v17->Count == v17 )
  {
    if ( a4 )
    {
      ExAcquirePushLockExclusiveEx(&v10->Count, 0);
      Count = (_EX_RUNDOWN_REF **)v10[4].Count;
      if ( *Count == &v10[3] )
      {
        v17->Count = (unsigned __int64)&v10[3];
        v16[2] = (__int64)Count;
        *Count = v17;
        v10[4].Count = (unsigned __int64)v17;
LABEL_12:
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v10);
        }
        KeAbPostRelease((ULONG_PTR)v10);
        goto LABEL_15;
      }
      goto LABEL_25;
    }
  }
  else if ( !a4 )
  {
    ExAcquirePushLockExclusiveEx(&v10->Count, 0);
    *v16 = 0LL;
    v19.Count = v17->Count;
    if ( *(_EX_RUNDOWN_REF **)(v17->Count + 8) == v17 )
    {
      v20 = (unsigned __int64 *)v16[2];
      if ( (_EX_RUNDOWN_REF *)*v20 == v17 )
      {
        *v20 = v19.Count;
        *(_QWORD *)(v19.Count + 8) = v20;
        v16[2] = (__int64)(v16 + 1);
        v17->Count = (unsigned __int64)v17;
        goto LABEL_12;
      }
    }
LABEL_25:
    __fastfail(3u);
  }
LABEL_15:
  result = 0LL;
  *v16 = a4;
  *(_DWORD *)(v5 + 32) |= 1u;
  return result;
}
