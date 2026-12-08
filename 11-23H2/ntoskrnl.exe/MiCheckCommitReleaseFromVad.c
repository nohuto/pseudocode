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

__int64 __fastcall MiCheckCommitReleaseFromVad(
        __int64 a1,
        struct _EPROCESS *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _QWORD *a6)
{
  unsigned __int64 v6; // r10
  __int64 v8; // rbp
  __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r15
  char v13; // r12
  __int64 NextPageTable; // rax
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r8
  __int64 v17; // rbp
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  int v21; // eax
  unsigned __int64 v22; // rdx
  bool v23; // zf
  unsigned __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // r9
  __int64 v27; // rax
  unsigned __int64 v28; // rdx
  int v30; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v32; // [rsp+40h] [rbp-58h] BYREF
  __int64 v33; // [rsp+48h] [rbp-50h]
  unsigned __int64 v34; // [rsp+50h] [rbp-48h]
  char i; // [rsp+B8h] [rbp+20h]

  v6 = (unsigned __int64)*(unsigned __int8 *)(a4 + 32) << 32;
  v30 = 0;
  v32 = 0LL;
  v8 = a3;
  v10 = 0LL;
  v11 = 8 * ((*(unsigned int *)(a4 + 24) | v6) & 0xFFFFFFFFFLL) - 0x98000000000LL;
  v12 = 8 * ((*(unsigned int *)(a4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a4 + 33) << 32)) & 0xFFFFFFFFFLL)
      - 0x98000000000LL;
  v34 = v12;
  v13 = MiLockWorkingSetShared((_KPROCESS *)a3);
  for ( i = v13; v11 <= v12; v13 = i )
  {
    NextPageTable = MiGetNextPageTable(v11, v12, 0LL, v13, 0, &v30);
    v15 = NextPageTable;
    if ( NextPageTable != v11 )
    {
      v16 = NextPageTable ? (__int64)(NextPageTable - v11) >> 3 : ((__int64)(v12 - v11) >> 3) + 1;
      v10 += MiComputeCommitChargeForZeroPteRange(a4, v11, v16);
      if ( !v15 )
      {
        break;
      }
    }
    v11 = v15;
    v17 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v18 = v12;
    v33 = v17;
    if ( (v15 & 0xFFFFFFFFFFFFF000uLL) + 4088 <= v12 )
    {
      v18 = (v15 & 0xFFFFFFFFFFFFF000uLL) + 4088;
    }
    if ( v15 <= v18 )
    {
      while ( 1 )
      {
        v19 = MI_READ_PTE_LOCK_FREE(v11);
        v31 = v19;
        if ( !v19 )
        {
          v20 = MiComputeCommitChargeForZeroPteRange(a4, v11, 1uLL);
LABEL_34:
          v10 += v20;
          goto LABEL_48;
        }
        if ( (v19 & 1) != 0 )
        {
          break;
        }
        if ( (v19 & 0x400) != 0 )
        {
          if ( MiIsPrototypePteVadLookup(v19) )
          {
            v25 = v10 + 1;
            if ( ((v24 >> 5) & 5) != 5 )
            {
              v25 = v10;
            }
            v10 = v25;
            goto LABEL_48;
          }
          if ( MI_PROTO_FORMAT_COMBINED(v24) )
          {
            goto LABEL_48;
          }
          if ( a2->CloneRoot.Root )
          {
            if ( qword_140C65C00 && (v26 & 0x10) == 0 )
            {
              v26 &= ~qword_140C65C00;
            }
            if ( MiLocateCloneAddress((__int64)a2, v26 >> 16) )
            {
              goto LABEL_48;
            }
          }
          v20 = MiComputeImageVadCommitCharge(a4, (unsigned __int64)((__int64)(v11 << 25) >> 16) >> 12, 1uLL, &v32);
          goto LABEL_34;
        }
        if ( (v19 & 0x800) != 0 )
        {
          v27 = MiLockTransitionLeafPageEx(v11, 0LL, 0);
          if ( v27 )
          {
            if ( (*(_BYTE *)(v27 + 34) & 0x10) == 0 && (*(_DWORD *)(v27 + 16) & 4) == 0 && !*(_WORD *)(v27 + 32) )
            {
              ++*a6;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          else
          {
            v11 -= 8LL;
          }
          goto LABEL_48;
        }
        if ( (v19 & 4) != 0 )
        {
          if ( !a5 )
          {
            goto LABEL_48;
          }
          v23 = (unsigned __int16)v19 >> 12 == *(_DWORD *)(a1 + 1188);
          goto LABEL_20;
        }
        if ( ((v19 >> 5) & 0x1F) != 0x10 )
        {
          goto LABEL_47;
        }
LABEL_48:
        v11 += 8LL;
        if ( v11 > v18 )
        {
          v17 = v33;
          v12 = v34;
          goto LABEL_50;
        }
      }
      if ( (v19 & 0x200) == 0 )
      {
        goto LABEL_48;
      }
      if ( (*(_DWORD *)(a4 + 48) & 0x70) == 0x40 )
      {
        LOBYTE(v21) = MiRotatedToFrameBuffer(v11);
        if ( v21 )
        {
          goto LABEL_48;
        }
      }
      v22 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v31) >> 12) & 0xFFFFFFFFFFLL)
          - 0x220000000000LL;
      if ( !_bittest64((const signed __int64 *)(v22 + 40), 0x28u) && *(__int64 *)(v22 + 8) > 0 )
      {
        goto LABEL_48;
      }
      if ( !a2->CloneRoot.Root )
      {
LABEL_47:
        ++v10;
        goto LABEL_48;
      }
      v23 = MiLocateCloneAddress((__int64)a2, *(_QWORD *)(v22 + 8) | 0x8000000000000000uLL) == 0LL;
LABEL_20:
      if ( v23 )
      {
        goto LABEL_47;
      }
      goto LABEL_48;
    }
LABEL_50:
    v28 = v17;
    v8 = a3;
    MiUnlockPageTableInternal(a3, v28);
  }
  MiUnlockWorkingSetShared(v8, v13);
  return v10;
}
