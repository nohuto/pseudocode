/*
 * XREFs of PpmIdleCheckCoordinatedStateEligibility
 * Callers:
 *     PpmIdleCheckCoordinatedDependency
 *     PpmIdleSelectStates
 * Callees:
 *     KeIsSubsetAffinityEx
 *     PpmCheckIdleVeto
 *     PpmIdleCheckCoordinatedDependencies
 *     PpmIdleRollbackCoordinatedSelection
 *     PpmIdleWaitForDependentTransitions
 */

__int64 __fastcall PpmIdleCheckCoordinatedStateEligibility(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        unsigned int a7,
        int *a8,
        __int64 a9,
        _QWORD *a10)
{
  unsigned int v10; // ebx
  __int64 v11; // rbp
  __int64 v12; // rdx
  _QWORD *v14; // r14
  __int64 v15; // rsi
  __int64 v16; // rdi
  __int64 v17; // rbx
  unsigned int v18; // eax
  unsigned int v19; // r8d
  unsigned __int64 v20; // r9
  unsigned __int16 *v21; // r10
  unsigned int v22; // r11d
  int *v23; // r12
  unsigned __int64 v24; // r15
  unsigned __int64 v25; // rdx
  __int64 v27; // [rsp+60h] [rbp-58h]
  unsigned __int64 v28; // [rsp+C0h] [rbp+8h] BYREF
  int v29; // [rsp+C8h] [rbp+10h]
  int v30; // [rsp+D0h] [rbp+18h]
  __int64 v31; // [rsp+D8h] [rbp+20h]

  v31 = a4;
  v30 = a3;
  v29 = a2;
  v10 = a6;
  v11 = a9;
  v12 = *(_QWORD *)(a1 + 33600);
  v14 = a10;
  v15 = PpmPlatformStates;
  v16 = 448LL * a6;
  v28 = 0LL;
  v27 = v12 + 344;
  a6 = *(_DWORD *)(a9 + 4);
  if ( a10 )
  {
    *a10 = -1LL;
  }
  if ( *(_BYTE *)(v16 + v15 + 121) )
  {
    if ( !*(_BYTE *)(v12 + 740) )
    {
      v17 = *(_BYTE *)(a1 + 33) != 0 ? 0xFFFFFFFFLL : 2147483660LL;
LABEL_31:
      PpmIdleRollbackCoordinatedSelection(v11, a6);
      return v17;
    }
  }
  else if ( !(unsigned int)KeIsSubsetAffinityEx((unsigned __int16 *)(v16 + v15 + 128), (unsigned __int16 *)(v12 + 776)) )
  {
LABEL_7:
    v17 = 0xFFFFFFFFLL;
    goto LABEL_31;
  }
  if ( _InterlockedCompareExchange(
         (volatile signed __int32 *)(v16 + v15 + 416),
         (a7 << 27) | KeGetPcr()->Prcb.Number & 0xFFF | 0x1000000,
         0) )
  {
    goto LABEL_7;
  }
  *(_DWORD *)(*(_QWORD *)(v11 + 16) + 4LL * (unsigned int)(*(_DWORD *)(v11 + 4))++) = v10;
  v18 = PpmCheckIdleVeto(v16 + v15 + 80);
  if ( v18 )
  {
    v17 = v18 | 0x100000000LL;
    goto LABEL_31;
  }
  if ( *(_DWORD *)(v16 + v15 + 72) > v19 )
  {
    v17 = 2147483650LL;
    goto LABEL_31;
  }
  if ( *(_DWORD *)(v16 + v15 + 448) )
  {
    goto LABEL_30;
  }
  if ( *(unsigned int *)(v16 + v15 + 76) > v20 )
  {
    v17 = 2147483651LL;
    goto LABEL_31;
  }
  v23 = a8;
  v24 = a5;
  v17 = PpmIdleCheckCoordinatedDependencies(
          a1,
          v22,
          a7,
          v19 - *(_DWORD *)(v16 + v15 + 72),
          v20,
          a5,
          *(_DWORD *)(v16 + v15 + 124),
          *(_QWORD *)(v16 + v15 + 408),
          a8,
          v11,
          v21,
          &v28);
  if ( v17 )
  {
    goto LABEL_31;
  }
  if ( v28 != -1LL )
  {
    if ( v24 <= v28 )
    {
      v25 = v28 - v24;
    }
    else
    {
      v25 = 0LL;
    }
    if ( *(unsigned int *)(v16 + v15 + 76) > v25 )
    {
      v17 = 2147483662LL;
      goto LABEL_31;
    }
    if ( v14 )
    {
      *v14 = v28;
    }
  }
  if ( *v23 == -1 )
  {
    v17 = 2147483649LL;
    goto LABEL_31;
  }
  if ( (int)PpmIdleWaitForDependentTransitions(v27) < 0 )
  {
    v17 = 2147483653LL;
    goto LABEL_31;
  }
  if ( *(_DWORD *)(v16 + v15 + 448) )
  {
LABEL_30:
    v17 = 2147483652LL;
    goto LABEL_31;
  }
  return v17;
}
