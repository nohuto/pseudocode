/*
 * XREFs of MiReservePageFileSpace
 * Callers:
 *     MiCheckReservePageFileSpace
 *     MiFillNoReservationCluster
 * Callees:
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MI_IS_PTE_IN_WS_SWAP_SET
 *     MiFindFreePageFileSpace
 *     MiGetPageFileSectionForReservation
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiReleasePageFileInfo
 *     MiReleasePageFileSectionInfo
 *     MiReservePageFileSpaceForPage
 *     MiSwizzleInvalidPte
 *     MiUpdatePageFileHighInPte
 */

void __fastcall MiReservePageFileSpace(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  signed __int32 v3; // esi
  unsigned int v4; // r12d
  __int64 **Address; // rbp
  int v8; // edi
  unsigned __int64 v9; // rbx
  int v10; // edx
  unsigned __int64 v11; // rbx
  __int64 v12; // rcx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // rbx
  __int64 *v18; // rbp
  unsigned int v19; // r12d
  __int64 v20; // rcx
  __int64 *v21; // rbp
  __int64 v22; // r15
  unsigned __int64 v23; // rbx
  unsigned int v24; // ebp
  int v25; // r9d
  unsigned __int64 v26; // r10
  int FreePageFileSpace; // edx
  unsigned __int64 v28; // rsi
  char v29; // di
  __int64 *i; // r14
  int v31; // eax
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rdx
  __int64 v37; // rbx
  __int64 v38; // rcx
  unsigned int v39; // eax
  __int64 v40; // rbx
  int v41; // eax
  unsigned int v42; // ebp
  int v43; // ebp
  __int64 v44; // [rsp+20h] [rbp-78h] BYREF
  __int64 v45; // [rsp+28h] [rbp-70h] BYREF
  __int128 v46; // [rsp+30h] [rbp-68h] BYREF
  __int128 v47; // [rsp+40h] [rbp-58h]
  __int64 v48; // [rsp+50h] [rbp-48h]
  int v49; // [rsp+A0h] [rbp+8h]
  __int64 v50; // [rsp+B0h] [rbp+18h]
  unsigned __int64 updated; // [rsp+B8h] [rbp+20h] BYREF

  v50 = a3;
  v3 = *(_DWORD *)(a1 + 912);
  v4 = v3 & 0x3FF;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  if ( v4 >= 0x10 )
  {
    Address = 0LL;
    v49 = 0;
    if ( !a3 )
    {
      v8 = 1;
      if ( !(unsigned int)MiGetPageFileSectionForReservation(a2, (__int64)&v46, 1) )
      {
        return;
      }
      v15 = *((_QWORD *)&v47 + 1);
      v13 = v47;
      v49 = 1;
      goto LABEL_13;
    }
    if ( (*(_BYTE *)(a3 + 184) & 7) != 0 )
    {
      v8 = 1;
      v13 = a2 & 0xFFFFFFFFFFFFF000uLL;
      v15 = (a2 & 0xFFFFFFFFFFFFF000uLL) + 4088;
LABEL_14:
      updated = v15;
      v16 = ((__int64)(v15 - v13) >> 3) + 1;
      if ( v16 > v4 )
      {
        v37 = (__int64)(v15 - a2) >> 3;
        v38 = (__int64)(a2 - v13) >> 3;
        v39 = v16 - v4;
        if ( (unsigned int)v37 < v39 )
        {
          v41 = v39 - v37;
          v40 = 0LL;
          LODWORD(v38) = v38 - v41;
        }
        else
        {
          v40 = (unsigned int)v37 - v39;
        }
        v13 = a2 - 8LL * (unsigned int)v38;
        updated = a2 + 8 * v40;
      }
      if ( a3 )
      {
        v8 = 129;
      }
      if ( Address && *((int *)Address + 13) < 0 )
      {
        v8 |= ((_DWORD)Address[6] & 0xF80 | 0x40u) >> 5;
      }
      v17 = 0LL;
      v18 = (__int64 *)(a2 - 8);
      v19 = 0;
      v44 = 0LL;
      if ( a2 - 8 >= v13 )
      {
        do
        {
          if ( !(unsigned int)MiReservePageFileSpaceForPage(a1, v18, v8, (unsigned __int64 *)&v44) )
          {
            break;
          }
          ++v19;
          --v18;
        }
        while ( (unsigned __int64)v18 >= v13 );
        v17 = v44;
      }
      v20 = 0LL;
      v21 = (__int64 *)(a2 + 8);
      v22 = 0LL;
      v45 = 0LL;
      if ( a2 + 8 <= updated )
      {
        v23 = updated;
        do
        {
          if ( !(unsigned int)MiReservePageFileSpaceForPage(a1, v21, v8, (unsigned __int64 *)&v45) )
          {
            break;
          }
          v22 = (unsigned int)(v22 + 1);
          ++v21;
        }
        while ( (unsigned __int64)v21 <= v23 );
        v20 = v45;
        v17 = v44;
      }
      v24 = v22 + v19 + 1;
      if ( v17 )
      {
        v34 = v17;
        if ( qword_140C65C00 && (v17 & 0x10) == 0 )
        {
          v34 = v17 & ~qword_140C65C00;
        }
        updated = MiUpdatePageFileHighInPte(v17, HIDWORD(v34) + 1);
      }
      else
      {
        if ( !v20 )
        {
          goto LABEL_31;
        }
        v35 = v20;
        v36 = v20;
        if ( qword_140C65C00 && (v20 & 0x10) == 0 )
        {
          v35 = v20 & ~qword_140C65C00;
        }
        if ( v24 < HIDWORD(v35) )
        {
          if ( qword_140C65C00 && (v20 & 0x10) == 0 )
          {
            v36 = ~qword_140C65C00 & v20;
          }
          updated = MiUpdatePageFileHighInPte(v20, HIDWORD(v36) - v24);
        }
        else
        {
LABEL_31:
          updated = 0LL;
        }
      }
      if ( (unsigned int)MI_IS_PTE_IN_WS_SWAP_SET(a1, &updated) )
      {
        updated = 0LL;
        v25 = 16;
      }
      if ( v24 == 1 )
      {
        if ( v25 )
        {
          goto LABEL_47;
        }
        LOBYTE(v25) = 64;
      }
      FreePageFileSpace = MiFindFreePageFileSpace(a1, (__int64 *)&updated, v26, v25 | 1u);
      if ( FreePageFileSpace == v24 )
      {
        goto LABEL_36;
      }
      _InterlockedCompareExchange(
        (volatile signed __int32 *)(a1 + 912),
        v3 ^ ((unsigned __int16)FreePageFileSpace ^ (unsigned __int16)v3) & 0x3FF,
        v3);
      if ( FreePageFileSpace )
      {
        v42 = v24 - FreePageFileSpace;
        if ( (unsigned int)v22 < v42 )
        {
          v43 = v42 - v22;
          v22 = 0LL;
          v19 -= v43;
        }
        else
        {
          v22 = (unsigned int)v22 - v42;
        }
LABEL_36:
        v28 = a2 + 8 * v22;
        v29 = v8 & 0xFE;
        for ( i = (__int64 *)(a2 - 8LL * v19);
              (unsigned __int64)i <= v28;
              updated = MiSwizzleInvalidPte((v32 + 0x100000000LL) ^ (unsigned int)v32 ^ (unsigned int)v33) )
        {
          v31 = MiReservePageFileSpaceForPage(a1, i, v29, &updated);
          v32 = updated;
          if ( !v31 )
          {
            MiReleasePageFileInfo(a1, updated, v50 != 0);
          }
          v33 = v32;
          if ( qword_140C65C00 && (v32 & 0x10) == 0 )
          {
            v32 &= ~qword_140C65C00;
          }
          if ( v33 && qword_140C65C00 )
          {
            if ( (v33 & 0x10) != 0 )
            {
              LODWORD(v33) = v33 & 0xFFFFFFEF;
            }
            else
            {
              LODWORD(v33) = ~(_DWORD)qword_140C65C00 & v33;
            }
          }
          ++i;
        }
      }
LABEL_47:
      if ( v49 )
      {
        MiReleasePageFileSectionInfo((__int64)&v46);
      }
      return;
    }
    v8 = 1;
    v9 = (__int64)(a2 << 25) >> 16;
    MiLockVadTree(1);
    Address = MiLocateAddress(v9);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28]
                                                      + 284));
    if ( Address )
    {
      v10 = *((_DWORD *)Address + 12);
      if ( (v10 & 0x70) == 0
        && (v10 & 0x200004) == 0x200000
        && ((v10 & 0x200000) == 0 || (v10 & 0x800000) == 0 && (v10 & 0x180000u) < 0x100000) )
      {
        v11 = v9 & 0xFFFFFFFFFFE00000uLL;
        if ( v11 < (*((unsigned int *)Address + 6) | ((unsigned __int64)*((unsigned __int8 *)Address + 32) << 32)) << 12 )
        {
          v12 = 8
              * ((*((unsigned int *)Address + 6) | ((unsigned __int64)*((unsigned __int8 *)Address + 32) << 32)) & 0xFFFFFFFFFLL);
        }
        else
        {
          v12 = (v11 >> 9) & 0x7FFFFFFFF8LL;
        }
        v13 = v12 - 0x98000000000LL;
        v14 = v11 + 2093056;
        if ( v14 > (*((unsigned int *)Address + 7) | ((unsigned __int64)*((unsigned __int8 *)Address + 33) << 32)) << 12 )
        {
          v15 = 8
              * ((*((unsigned int *)Address + 7) | ((unsigned __int64)*((unsigned __int8 *)Address + 33) << 32)) & 0xFFFFFFFFFLL)
              - 0x98000000000LL;
        }
        else
        {
          v15 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
LABEL_13:
        a3 = v50;
        goto LABEL_14;
      }
    }
  }
}
