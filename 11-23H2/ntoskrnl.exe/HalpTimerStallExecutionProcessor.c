/*
 * XREFs of HalpTimerStallExecutionProcessor
 * Callers:
 *     HalpTimerMeasureFrequencies
 *     KeStallExecutionProcessor
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HalpTimerGetInternalData
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 */

void __fastcall HalpTimerStallExecutionProcessor(__int64 a1, __int64 a2, char a3)
{
  int v3; // eax
  char v4; // r13
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r14
  unsigned __int128 v14; // rax
  __int64 v15; // r12
  unsigned int v16; // ebx
  unsigned __int64 v17; // r14
  __int64 v18; // r13
  __int64 InternalData; // rax
  unsigned int i; // ecx
  int v21; // eax
  unsigned int v22; // edx
  char v23; // [rsp+20h] [rbp-78h]
  _GROUP_AFFINITY Affinity; // [rsp+28h] [rbp-70h] BYREF
  __int64 v25; // [rsp+38h] [rbp-60h]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+40h] [rbp-58h] BYREF
  int v27; // [rsp+90h] [rbp-8h]

  v3 = *(_DWORD *)(a1 + 224);
  v4 = 0;
  v23 = 0;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  if ( (v3 & 1) != 0
    && (unsigned int)KeNumberProcessors_0 >= 2
    && KeGetCurrentIrql() < 2u
    && (v27 & 0x200) != 0
    && (*(_DWORD *)(a1 + 184) & 0x20) == 0 )
  {
    v4 = 1;
    v23 = 1;
    v22 = KiProcessorIndexToNumberMappingTable[KeGetPcr()->Prcb.Number];
    Affinity.Reserved[1] = 0;
    Affinity.Reserved[2] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)(v22 >> 6);
    Affinity.Mask = 1LL << (v22 & 0x3F);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  }
  if ( (*(_DWORD *)(a1 + 224) & 0x10000) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 72) + *(_DWORD *)(a1 + 80) * KeGetPcr()->Prcb.Number;
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 72);
  }
  v10 = (*(__int64 (__fastcall **)(__int64))(a1 + 112))(v8);
  v11 = __readcr2();
  __writecr2(v11);
  v12 = v10;
  v13 = *(_QWORD *)(a1 + 192) * a2 + 9999999;
  v25 = 1LL << *(_DWORD *)(a1 + 220);
  v14 = v13 * (unsigned __int128)0xD6BF94D5E57A42BDuLL;
  v15 = 0LL;
  v16 = 0;
  v17 = v13 / 0x989680 + 1;
  if ( v17 )
  {
    v18 = v25;
    do
    {
      if ( a3 )
      {
        if ( (++v16 & dword_140C6255C) == 0 && qword_140C62560 )
        {
          qword_140C62560(v16, *((_QWORD *)&v14 + 1), v9);
        }
        else
        {
          _mm_pause();
        }
      }
      else
      {
        for ( i = 0; i < 0xC8; ++i )
        {
          _mm_pause();
          v21 = i * HalpGlobalVolatile;
          HalpGlobalVolatile = v21;
        }
      }
      InternalData = HalpTimerGetInternalData(a1);
      *(_QWORD *)&v14 = (*(__int64 (__fastcall **)(__int64))(a1 + 112))(InternalData);
      if ( (unsigned __int64)v14 < v12 )
      {
        v15 += v18;
      }
      v12 = v14;
    }
    while ( (__int64)v14 + v15 - v10 < v17 );
    v4 = v23;
  }
  if ( v4 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
}
