/*
 * XREFs of MiSetSystemCodeProtection
 * Callers:
 *     MiProtectSystemImage
 *     MiSetImageProtection
 *     MmProtectDriverSection
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     memset
 *     MI_IS_PHYSICAL_ADDRESS
 *     MI_READ_PTE_LOCK_FREE
 *     MI_TIGHTER_PERMISSIONS
 *     MiCaptureDirtyBitToPfn
 *     MiFlushTbList
 *     MiGetPagePrivilege
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiMakeDriverPagesPrivate
 *     MiMakeValidPte
 *     MiMarkPfnVerified
 *     MiOffsetToProtos
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePageFileInfo
 *     MiSectionControlArea
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiSetSystemCodeProtection(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned int a4)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v7; // r13
  unsigned int v8; // r15d
  unsigned int v9; // ebx
  unsigned __int64 v10; // r14
  unsigned int v11; // r12d
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // edx
  void *SessionVm; // rdi
  __int64 v16; // rdi
  BOOL v17; // ebx
  unsigned __int64 v18; // r15
  __int64 v19; // rbp
  unsigned __int64 v20; // rbx
  unsigned __int64 ValidPte; // rbx
  int v22; // eax
  unsigned __int64 v24; // rbx
  unsigned int *v25; // r12
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v29; // rax
  __int64 v30; // rdx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rdx
  __int64 v33; // r11
  __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rax
  unsigned __int8 v40; // [rsp+20h] [rbp-168h]
  unsigned int v41; // [rsp+24h] [rbp-164h]
  unsigned int v42; // [rsp+28h] [rbp-160h]
  int v43; // [rsp+2Ch] [rbp-15Ch]
  void *v44; // [rsp+30h] [rbp-158h]
  unsigned int *v45; // [rsp+38h] [rbp-150h]
  int v46; // [rsp+40h] [rbp-148h] BYREF
  unsigned __int64 v47; // [rsp+48h] [rbp-140h] BYREF
  unsigned __int64 v48; // [rsp+50h] [rbp-138h]
  unsigned __int64 v49; // [rsp+58h] [rbp-130h] BYREF
  unsigned __int64 v50; // [rsp+60h] [rbp-128h]
  unsigned __int64 v51; // [rsp+68h] [rbp-120h]
  __int64 v52; // [rsp+70h] [rbp-118h]
  int v53; // [rsp+80h] [rbp-108h] BYREF
  __int16 v54; // [rsp+84h] [rbp-104h]
  __int16 v55; // [rsp+86h] [rbp-102h]
  __int64 v56; // [rsp+88h] [rbp-100h]
  __int64 v57; // [rsp+90h] [rbp-F8h]
  __int64 v58; // [rsp+98h] [rbp-F0h]
  _BYTE v59[152]; // [rsp+A0h] [rbp-E8h] BYREF

  v4 = a3;
  v50 = a3;
  v52 = a1;
  v41 = a4;
  v7 = 0LL;
  v55 = 0;
  v47 = 0LL;
  v8 = a4;
  memset(v59, 0, sizeof(v59));
  v9 = 1;
  if ( v8 != 24 && (v8 & 0x10) != 0 )
  {
    v8 &= ~0x10u;
    v43 = 1;
    v41 = v8;
  }
  else
  {
    v43 = 0;
  }
  v10 = (__int64)(a2 << 25) >> 16;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v10) )
  {
    return 1LL;
  }
  v11 = v8;
  v42 = v8;
  if ( v8 == 256 )
  {
    v51 = MiSectionControlArea(*(_QWORD *)(a1 + 112));
    v45 = 0LL;
    v48 = 0LL;
  }
  else
  {
    v48 = v4;
    v51 = 0LL;
    v45 = 0LL;
    if ( (v8 & 5) == 5 )
    {
      v11 = v8 & 0xFFFFFFFE;
      v42 = v8 & 0xFFFFFFFE;
    }
    if ( (int)MiMakeDriverPagesPrivate(a1, a2, v4, (v11 >> 1) & 2) < 0 )
    {
      return 0LL;
    }
  }
  if ( (unsigned int)MiGetSystemRegionType((__int64)(a2 << 25) >> 16) == 1 )
  {
    SessionVm = (void *)MiGetSessionVm(v12, 2LL, v13);
  }
  else
  {
    v14 = 0;
    SessionVm = &unk_140C69C00;
  }
  v44 = SessionVm;
  v56 = 20LL;
  v53 = v14;
  v54 = 0;
  v57 = 0LL;
  v58 = 0LL;
  v40 = MiLockWorkingSetShared((__int64)SessionVm);
  if ( a2 <= v4 )
  {
    while ( 1 )
    {
      if ( !v7 )
      {
        goto LABEL_36;
      }
      if ( (a2 & 0xFFF) == 0 )
      {
        break;
      }
LABEL_14:
      if ( a2 > v48 )
      {
        v24 = v10 - *(_QWORD *)(v52 + 48);
        if ( v45 )
        {
          v25 = (unsigned int *)*((_QWORD *)v45 + 2);
          v26 = 0LL;
          v45 = v25;
          v47 = 0LL;
        }
        else
        {
          MiFlushTbList(&v53);
          MiUnlockPageTableInternal((__int64)SessionVm, v7);
          MiUnlockWorkingSetShared(SessionVm, v40);
          v45 = MiOffsetToProtos(v51, v24, &v47);
          v25 = v45;
          MiLockWorkingSetShared((__int64)SessionVm);
          MiLockPageTableInternal((__int64)SessionVm, v7, 0);
          v26 = v47;
        }
        v27 = v25[11] - (unsigned __int64)(v25[13] & 0x3FFFFFFF) - v26;
        v11 = (*((unsigned __int16 *)v25 + 16) >> 1) & 0x1F;
        v42 = v11;
        v48 = a2 + 8 * (v27 - 1);
        if ( (v11 & 5) == 5 )
        {
          v11 &= ~1u;
          v42 = v11;
        }
      }
      v16 = *(_QWORD *)a2;
      v17 = MiPteInShadowRange(a2);
      if ( v17
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v16 & 1) != 0
        && ((v16 & 0x20) == 0 || (v16 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v29 = *((_QWORD *)&Flink->Flink + ((a2 >> 3) & 0x1FF));
          v30 = v16 | 0x20;
          if ( (v29 & 0x20) == 0 )
          {
            v30 = v16;
          }
          v16 = v30;
          if ( (v29 & 0x42) != 0 )
          {
            v16 = v30 | 0x42;
          }
        }
      }
      v49 = v16;
      if ( (v16 & 1) != 0 )
      {
        v18 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v49) >> 12) & 0xFFFFFFFFFFLL;
        v19 = 48 * v18 - 0x220000000000LL;
        if ( *(__int64 *)(v19 + 40) < 0 )
        {
          goto LABEL_34;
        }
        if ( (MiGetPagePrivilege(48 * v18 - 0x220000000000LL, 0, 0LL) & 0x40) != 0 )
        {
          if ( (v41 & 6) != 0 )
          {
            goto LABEL_63;
          }
        }
        else if ( (MiFlags & 0x8000) != 0 && (v41 & 4) != 0 && ((*(_QWORD *)(v19 + 40) >> 60) & 7) == 3 )
        {
LABEL_63:
          SessionVm = v44;
          v9 = 0;
          goto LABEL_37;
        }
        v20 = 0LL;
        v46 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v46);
          }
          while ( *(__int64 *)(v19 + 24) < 0 );
        }
        *(_QWORD *)(v19 + 16) ^= (*(_DWORD *)(v19 + 16) ^ (32 * v11)) & 0x3E0;
        if ( v43 )
        {
          MiMarkPfnVerified(48 * v18 - 0x220000000000LL, 4);
        }
        if ( (v16 & 0x42) != 0 )
        {
          v20 = MiCaptureDirtyBitToPfn(48 * v18 - 0x220000000000LL);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v20 )
        {
          MiReleasePageFileInfo(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v19 + 40) >> 43) & 0x3FFLL)), v20, 1);
        }
        ValidPte = MiMakeValidPte(a2, v18, v42);
        if ( (v42 & 5) == 4 && (v16 & 0x42) != 0 )
        {
          ValidPte |= 0x42uLL;
        }
        MiWriteValidPteNewProtection(a2, ValidPte);
        if ( (MiFlags & 0x300) != 0 )
        {
          LOBYTE(v22) = MI_TIGHTER_PERMISSIONS(v16, ValidPte);
          if ( !v22 )
          {
LABEL_34:
            v8 = v41;
            v4 = v50;
            goto LABEL_92;
          }
        }
        v9 = 1;
        MiInsertTbFlushEntry((__int64)&v53, v10, 1LL, 0);
        v4 = v50;
        v8 = v41;
        goto LABEL_30;
      }
      if ( (v16 & 0x400) != 0 )
      {
        goto LABEL_92;
      }
      if ( (v16 & 0x800) == 0 )
      {
        if ( v16 && v8 != 256 )
        {
          v49 = v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)(32 * v11)) & 0x3E0;
          *(_QWORD *)a2 = v49;
        }
LABEL_92:
        v9 = 1;
LABEL_30:
        a2 += 8LL;
        v10 += 4096LL;
        goto LABEL_31;
      }
      if ( MiLockTransitionLeafPageEx(a2, 0LL, 0) )
      {
        v31 = MI_READ_PTE_LOCK_FREE(a2);
        v32 = v31;
        if ( qword_140C65C00 )
        {
          if ( (v31 & 0x10) != 0 )
          {
            v31 &= ~0x10uLL;
          }
          else
          {
            v31 &= ~qword_140C65C00;
          }
        }
        v33 = 48 * ((v31 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        v34 = 32LL * (v11 & 0x1F);
        v35 = v34 | v32 & 0xFFFFFFFFFFFFFC1FuLL;
        v36 = *(_QWORD *)(v33 + 16) & 0xFFFFFFFFFFFFFC1FuLL;
        v49 = v35;
        *(_QWORD *)(v33 + 16) = v34 | v36;
        v37 = v35;
        if ( v17 )
        {
          if ( MiPteHasShadow() )
          {
            v39 = v38;
            if ( !HIBYTE(word_140C66DBC) && (v38 & 1) != 0 )
            {
              v39 = v38 | 0x8000000000000000uLL;
            }
            *(_QWORD *)a2 = v39;
            MiWritePteShadow(a2, v39);
            goto LABEL_87;
          }
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
            v37 = v38;
            if ( (v38 & 1) != 0 )
            {
              v37 = v38 | 0x8000000000000000uLL;
            }
            goto LABEL_86;
          }
          *(_QWORD *)a2 = v38;
        }
        else
        {
LABEL_86:
          *(_QWORD *)a2 = v37;
        }
LABEL_87:
        _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        goto LABEL_92;
      }
      v9 = 1;
LABEL_31:
      SessionVm = v44;
      if ( a2 > v4 )
      {
        goto LABEL_37;
      }
      v11 = v42;
    }
    MiFlushTbList(&v53);
    MiUnlockPageTableInternal((__int64)SessionVm, v7);
LABEL_36:
    v7 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal((__int64)SessionVm, v7, 0);
    goto LABEL_14;
  }
LABEL_37:
  MiFlushTbList(&v53);
  if ( v7 )
  {
    MiUnlockPageTableInternal((__int64)SessionVm, v7);
  }
  MiUnlockWorkingSetShared(SessionVm, v40);
  return v9;
}
