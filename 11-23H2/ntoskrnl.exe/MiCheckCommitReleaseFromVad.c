/*
 * XREFs of MiCheckCommitReleaseFromVad
 * Callers:
 *     MiReleaseOutSwappedProcessCommit
 * Callees:
 *     MI_PROTO_FORMAT_COMBINED
 *     MI_READ_PTE_LOCK_FREE
 *     MiComputeCommitChargeForZeroPteRange
 *     MiComputeImageVadCommitCharge
 *     MiGetNextPageTable
 *     MiIsPrototypePteVadLookup
 *     MiLocateCloneAddress
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiRotatedToFrameBuffer
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiCheckCommitReleaseFromVad(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  unsigned __int64 v6; // r10
  __int64 v8; // rbp
  __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r15
  char v13; // r12
  __int64 NextPageTable; // rax
  __int64 v15; // r9
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r8
  __int64 v18; // rbp
  unsigned __int64 v19; // r12
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  int v22; // eax
  unsigned __int64 v23; // rdx
  bool v24; // zf
  __int64 v25; // rdx
  unsigned __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // rax
  unsigned __int64 v30; // rdx
  int v32; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v34; // [rsp+40h] [rbp-58h] BYREF
  __int64 v35; // [rsp+48h] [rbp-50h]
  unsigned __int64 v36; // [rsp+50h] [rbp-48h]
  char i; // [rsp+B8h] [rbp+20h]

  v6 = (unsigned __int64)*(unsigned __int8 *)(a4 + 32) << 32;
  v32 = 0;
  v34 = 0LL;
  v8 = a3;
  v10 = 0LL;
  v11 = 8 * ((*(unsigned int *)(a4 + 24) | v6) & 0xFFFFFFFFFLL) - 0x98000000000LL;
  v12 = 8 * ((*(unsigned int *)(a4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a4 + 33) << 32)) & 0xFFFFFFFFFLL)
      - 0x98000000000LL;
  v36 = v12;
  v13 = MiLockWorkingSetShared(a3);
  for ( i = v13; v11 <= v12; v13 = i )
  {
    NextPageTable = MiGetNextPageTable(v11, v12, 0LL, v13, 0, &v32);
    v16 = NextPageTable;
    if ( NextPageTable != v11 )
    {
      v17 = NextPageTable ? (__int64)(NextPageTable - v11) >> 3 : ((__int64)(v12 - v11) >> 3) + 1;
      v10 += MiComputeCommitChargeForZeroPteRange(a4, v11, v17, v15);
      if ( !v16 )
      {
        break;
      }
    }
    v11 = v16;
    v18 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v19 = v12;
    v35 = v18;
    if ( (v16 & 0xFFFFFFFFFFFFF000uLL) + 4088 <= v12 )
    {
      v19 = (v16 & 0xFFFFFFFFFFFFF000uLL) + 4088;
    }
    if ( v16 <= v19 )
    {
      while ( 1 )
      {
        v20 = MI_READ_PTE_LOCK_FREE(v11);
        v33 = v20;
        if ( !v20 )
        {
          v21 = MiComputeCommitChargeForZeroPteRange(a4, v11, 1uLL, 0LL);
LABEL_34:
          v10 += v21;
          goto LABEL_48;
        }
        if ( (v20 & 1) != 0 )
        {
          break;
        }
        if ( (v20 & 0x400) != 0 )
        {
          if ( MiIsPrototypePteVadLookup(v20) )
          {
            v27 = v10 + 1;
            if ( ((v26 >> 5) & 5) != 5 )
            {
              v27 = v10;
            }
            v10 = v27;
            goto LABEL_48;
          }
          if ( MI_PROTO_FORMAT_COMBINED(v26, v25) )
          {
            goto LABEL_48;
          }
          if ( *(_QWORD *)(a2 + 1264) )
          {
            if ( qword_140C65C00 && (v28 & 0x10) == 0 )
            {
              v28 &= ~qword_140C65C00;
            }
            if ( MiLocateCloneAddress(a2, v28 >> 16) )
            {
              goto LABEL_48;
            }
          }
          v21 = MiComputeImageVadCommitCharge(a4, (unsigned __int64)((__int64)(v11 << 25) >> 16) >> 12, 1uLL, &v34);
          goto LABEL_34;
        }
        if ( (v20 & 0x800) != 0 )
        {
          v29 = MiLockTransitionLeafPageEx(v11, 0LL, 0);
          if ( v29 )
          {
            if ( (*(_BYTE *)(v29 + 34) & 0x10) == 0 && (*(_DWORD *)(v29 + 16) & 4) == 0 && !*(_WORD *)(v29 + 32) )
            {
              ++*a6;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          else
          {
            v11 -= 8LL;
          }
          goto LABEL_48;
        }
        if ( (v20 & 4) != 0 )
        {
          if ( !a5 )
          {
            goto LABEL_48;
          }
          v24 = (unsigned __int16)v20 >> 12 == *(_DWORD *)(a1 + 1188);
          goto LABEL_20;
        }
        if ( ((v20 >> 5) & 0x1F) != 0x10 )
        {
          goto LABEL_47;
        }
LABEL_48:
        v11 += 8LL;
        if ( v11 > v19 )
        {
          v18 = v35;
          v12 = v36;
          goto LABEL_50;
        }
      }
      if ( (v20 & 0x200) == 0 )
      {
        goto LABEL_48;
      }
      if ( (*(_DWORD *)(a4 + 48) & 0x70) == 0x40 )
      {
        LOBYTE(v22) = MiRotatedToFrameBuffer(v11);
        if ( v22 )
        {
          goto LABEL_48;
        }
      }
      v23 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v33) >> 12) & 0xFFFFFFFFFFLL)
          - 0x220000000000LL;
      if ( !_bittest64((const signed __int64 *)(v23 + 40), 0x28u) && *(__int64 *)(v23 + 8) > 0 )
      {
        goto LABEL_48;
      }
      if ( !*(_QWORD *)(a2 + 1264) )
      {
LABEL_47:
        ++v10;
        goto LABEL_48;
      }
      v24 = MiLocateCloneAddress(a2, *(_QWORD *)(v23 + 8) | 0x8000000000000000uLL) == 0LL;
LABEL_20:
      if ( v24 )
      {
        goto LABEL_47;
      }
      goto LABEL_48;
    }
LABEL_50:
    v30 = v18;
    v8 = a3;
    MiUnlockPageTableInternal(a3, v30);
  }
  MiUnlockWorkingSetShared(v8, v13);
  return v10;
}
