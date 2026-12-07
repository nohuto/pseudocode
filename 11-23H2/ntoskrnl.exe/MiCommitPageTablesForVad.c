/*
 * XREFs of MiCommitPageTablesForVad
 * Callers:
 *     MiCommitExistingVad
 *     MiCommitPageTableRangesForVad
 *     MiInsertVadCharges
 *     MiSetProtectionOnSection
 *     MiSplitPrivatePage
 * Callees:
 *     MiChargeFullProcessCommitment
 *     MiMakeHyperRangeAccessible
 *     MiUpdateChargedWsles
 *     MiVadLeafPagesPrecharged
 *     MiVadPageTableChargeLevel
 *     MiVadPureReserve
 *     MmGetMinWsPagePriority
 *     RtlAreBitsClearEx
 */

__int64 __fastcall MiCommitPageTablesForVad(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _KPROCESS *Process; // r15
  unsigned int v5; // ebx
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rdi
  __int64 v10; // r14
  __int64 v11; // r8
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // r10
  int v17; // edx
  __int64 v18; // r11
  __int64 v19; // rax
  unsigned __int64 v20; // rdi
  __int64 v21; // r8
  __int64 v22; // r15
  __int64 v23; // rbp
  unsigned __int64 v24; // rsi
  __int64 v25; // r14
  __int64 v26; // r12
  __int64 v27; // r13
  unsigned __int64 v28; // rbx
  __int64 v29; // r9
  unsigned __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned __int64 v33; // rcx
  bool v34; // al
  int v35; // [rsp+20h] [rbp-88h]
  __int64 v36; // [rsp+28h] [rbp-80h]
  int v37; // [rsp+30h] [rbp-78h]
  __int64 v38; // [rsp+38h] [rbp-70h]
  ULONG_PTR v39; // [rsp+40h] [rbp-68h]
  unsigned __int64 v40; // [rsp+48h] [rbp-60h]
  unsigned __int64 v41; // [rsp+50h] [rbp-58h]
  unsigned __int64 v42; // [rsp+58h] [rbp-50h]
  __int64 i; // [rsp+60h] [rbp-48h]
  __int64 v45; // [rsp+C8h] [rbp+20h] BYREF

  Process = KeGetCurrentThread()->ApcState.Process;
  v39 = (ULONG_PTR)Process;
  if ( *(_QWORD *)(a1 + 16) == -2LL && MiVadPureReserve(a1) )
  {
    v31 = *(unsigned int *)(a1 + 52);
    LODWORD(v31) = v31 & 0x7FFFFFFF;
    if ( !(v31 | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 31)) )
    {
      return 0LL;
    }
    result = MiChargeFullProcessCommitment(
               (ULONG_PTR)Process,
               v31 | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 31));
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  else
  {
    v5 = 0;
    v40 = (unsigned int)(a3 >> 21);
    v6 = (unsigned int)(a2 >> 21);
    v45 = 0LL;
    v42 = v6;
    v7 = v6;
    v8 = v40;
    v9 = KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28];
    while ( 1 )
    {
      v10 = 2 - v5;
      v11 = *(_QWORD *)(v9 + 16 * (v10 + 32) + 48);
      result = MiMakeHyperRangeAccessible(v11 + (v7 >> 3), v11 + (v8 >> 3), &v45);
      if ( (int)result < 0 )
      {
        break;
      }
      ++v5;
      *(_QWORD *)(v9 + 8 * v10 + 600) += v45;
      v7 >>= 9;
      v8 >>= 9;
      if ( v5 >= 2 )
      {
        v41 = Process[1].ActiveProcessors.StaticBitmap[28];
        MiVadPageTableChargeLevel(a1, v13, v14);
        v15 = MiVadLeafPagesPrecharged(a1);
        v17 = 0;
        v37 = v15;
        v38 = v16;
        v19 = v18 + 584;
        LODWORD(v45) = 0;
        for ( i = v18 + 584; ; v19 = i )
        {
          v35 = v17;
          v20 = v40;
          v21 = 0LL;
          v22 = 0LL;
          v36 = 0LL;
          v23 = 0LL;
          v24 = v6;
          v25 = v19;
          do
          {
            v26 = 0LL;
            v27 = 0LL;
            v28 = v24;
            if ( v24 > v20 )
            {
              v29 = (unsigned int)v45;
            }
            else
            {
              do
              {
                if ( _bittest64(*(const signed __int64 **)(v25 + 8), v28) )
                {
                  v29 = (unsigned int)v45;
                }
                else
                {
                  ++v26;
                  if ( v17 )
                  {
                    v29 = (unsigned int)v45;
                    if ( v23 >= v16 )
                    {
                      _bittestandset64(*(signed __int64 **)(v25 + 8), v28);
                    }
                  }
                  else
                  {
                    LODWORD(v45) = 1;
                    if ( !(unsigned int)MmGetMinWsPagePriority() && (v28 == v24 || (v28 & 7) == 0) )
                    {
                      v34 = RtlAreBitsClearEx((unsigned __int64 *)v25, v28 & 0xFFFFFFFFFFFFFFF8uLL, 8uLL);
                      v17 = v35;
                      v29 = (unsigned int)v45;
                      v16 = v38;
                      if ( v34 )
                      {
                        ++v27;
                      }
                    }
                  }
                }
                ++v28;
              }
              while ( v28 <= v20 );
              v21 = v36;
              if ( v26 && v23 >= v16 )
              {
                v21 = v26 + v36;
                v36 += v26;
              }
            }
            v22 += v27;
            v24 >>= 9;
            v20 >>= 9;
            ++v23;
            v25 -= 16LL;
          }
          while ( v23 < 3 );
          if ( v17 )
          {
            break;
          }
          v30 = v22 + v21;
          if ( !v37 && !MiVadPureReserve(a1, v30, v21, v29) )
          {
            v32 = *(unsigned int *)(a1 + 52);
            LODWORD(v32) = v32 & 0x7FFFFFFF;
            v33 = v32 | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 31);
            if ( v33 != 0x7FFFFFFFELL )
            {
              v30 += v33;
            }
          }
          if ( v30 )
          {
            result = MiChargeFullProcessCommitment(v39, v30);
            if ( (int)result < 0 )
            {
              return result;
            }
            v21 = v36;
            LODWORD(v29) = v45;
            v16 = v38;
          }
          if ( !(_DWORD)v29 )
          {
            return 0LL;
          }
          *(_QWORD *)(v41 + 288) += v21;
          if ( v22 )
          {
            MiUpdateChargedWsles(v39 + 1664, v22);
          }
          v6 = v42;
          v17 = 1;
        }
        return 0LL;
      }
    }
  }
  return result;
}
