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
  int v12; // edx
  _KPROCESS *SessionVm; // rdi
  __int64 v14; // rdi
  BOOL v15; // ebx
  unsigned __int64 v16; // r15
  __int64 v17; // rbp
  unsigned __int64 v18; // rbx
  unsigned __int64 ValidPte; // rbx
  int v20; // eax
  unsigned __int64 v22; // rbx
  unsigned int *v23; // r12
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rdx
  __int64 v31; // r11
  __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rax
  unsigned __int8 v38; // [rsp+20h] [rbp-168h]
  unsigned int v39; // [rsp+24h] [rbp-164h]
  unsigned int v40; // [rsp+28h] [rbp-160h]
  int v41; // [rsp+2Ch] [rbp-15Ch]
  _KPROCESS *v42; // [rsp+30h] [rbp-158h]
  unsigned int *v43; // [rsp+38h] [rbp-150h]
  int v44; // [rsp+40h] [rbp-148h] BYREF
  unsigned __int64 v45; // [rsp+48h] [rbp-140h] BYREF
  unsigned __int64 v46; // [rsp+50h] [rbp-138h]
  unsigned __int64 v47; // [rsp+58h] [rbp-130h] BYREF
  unsigned __int64 v48; // [rsp+60h] [rbp-128h]
  unsigned __int64 v49; // [rsp+68h] [rbp-120h]
  __int64 v50; // [rsp+70h] [rbp-118h]
  int v51; // [rsp+80h] [rbp-108h] BYREF
  __int16 v52; // [rsp+84h] [rbp-104h]
  __int16 v53; // [rsp+86h] [rbp-102h]
  __int64 v54; // [rsp+88h] [rbp-100h]
  __int64 v55; // [rsp+90h] [rbp-F8h]
  __int64 v56; // [rsp+98h] [rbp-F0h]
  _BYTE v57[152]; // [rsp+A0h] [rbp-E8h] BYREF

  v4 = a3;
  v48 = a3;
  v50 = a1;
  v39 = a4;
  v7 = 0LL;
  v53 = 0;
  v45 = 0LL;
  v8 = a4;
  memset(v57, 0, sizeof(v57));
  v9 = 1;
  if ( v8 != 24 && (v8 & 0x10) != 0 )
  {
    v8 &= ~0x10u;
    v41 = 1;
    v39 = v8;
  }
  else
  {
    v41 = 0;
  }
  v10 = (__int64)(a2 << 25) >> 16;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v10) )
  {
    return 1LL;
  }
  v11 = v8;
  v40 = v8;
  if ( v8 == 256 )
  {
    v49 = MiSectionControlArea(*(_QWORD *)(a1 + 112));
    v43 = 0LL;
    v46 = 0LL;
  }
  else
  {
    v46 = v4;
    v49 = 0LL;
    v43 = 0LL;
    if ( (v8 & 5) == 5 )
    {
      v11 = v8 & 0xFFFFFFFE;
      v40 = v8 & 0xFFFFFFFE;
    }
    if ( (int)MiMakeDriverPagesPrivate(a1, a2, v4, (v11 >> 1) & 2) < 0 )
    {
      return 0LL;
    }
  }
  if ( (unsigned int)MiGetSystemRegionType((__int64)(a2 << 25) >> 16) == 1 )
  {
    SessionVm = (_KPROCESS *)MiGetSessionVm();
  }
  else
  {
    v12 = 0;
    SessionVm = (_KPROCESS *)&unk_140C69C00;
  }
  v42 = SessionVm;
  v54 = 20LL;
  v51 = v12;
  v52 = 0;
  v55 = 0LL;
  v56 = 0LL;
  v38 = MiLockWorkingSetShared(SessionVm);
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
      if ( a2 > v46 )
      {
        v22 = v10 - *(_QWORD *)(v50 + 48);
        if ( v43 )
        {
          v23 = (unsigned int *)*((_QWORD *)v43 + 2);
          v24 = 0LL;
          v43 = v23;
          v45 = 0LL;
        }
        else
        {
          MiFlushTbList((__int64)&v51);
          MiUnlockPageTableInternal((__int64)SessionVm, v7);
          MiUnlockWorkingSetShared((__int64)SessionVm, v38);
          v43 = MiOffsetToProtos(v49, v22, &v45);
          v23 = v43;
          MiLockWorkingSetShared(SessionVm);
          MiLockPageTableInternal((__int64)SessionVm, v7, 0);
          v24 = v45;
        }
        v25 = v23[11] - (unsigned __int64)(v23[13] & 0x3FFFFFFF) - v24;
        v11 = (*((unsigned __int16 *)v23 + 16) >> 1) & 0x1F;
        v40 = v11;
        v46 = a2 + 8 * (v25 - 1);
        if ( (v11 & 5) == 5 )
        {
          v11 &= ~1u;
          v40 = v11;
        }
      }
      v14 = *(_QWORD *)a2;
      v15 = MiPteInShadowRange(a2);
      if ( v15
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v14 & 1) != 0
        && ((v14 & 0x20) == 0 || (v14 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v27 = *((_QWORD *)&Flink->Flink + ((a2 >> 3) & 0x1FF));
          v28 = v14 | 0x20;
          if ( (v27 & 0x20) == 0 )
          {
            v28 = v14;
          }
          v14 = v28;
          if ( (v27 & 0x42) != 0 )
          {
            v14 = v28 | 0x42;
          }
        }
      }
      v47 = v14;
      if ( (v14 & 1) != 0 )
      {
        v16 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v47) >> 12) & 0xFFFFFFFFFFLL;
        v17 = 48 * v16 - 0x220000000000LL;
        if ( *(__int64 *)(v17 + 40) < 0 )
        {
          goto LABEL_34;
        }
        if ( (MiGetPagePrivilege(48 * v16 - 0x220000000000LL, 0, 0LL) & 0x40) != 0 )
        {
          if ( (v39 & 6) != 0 )
          {
            goto LABEL_63;
          }
        }
        else if ( (MiFlags & 0x8000) != 0 && (v39 & 4) != 0 && ((*(_QWORD *)(v17 + 40) >> 60) & 7) == 3 )
        {
LABEL_63:
          SessionVm = v42;
          v9 = 0;
          goto LABEL_37;
        }
        v18 = 0LL;
        v44 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v44);
          }
          while ( *(__int64 *)(v17 + 24) < 0 );
        }
        *(_QWORD *)(v17 + 16) ^= (*(_DWORD *)(v17 + 16) ^ (32 * v11)) & 0x3E0;
        if ( v41 )
        {
          MiMarkPfnVerified(48 * v16 - 0x220000000000LL, 4);
        }
        if ( (v14 & 0x42) != 0 )
        {
          v18 = MiCaptureDirtyBitToPfn(48 * v16 - 0x220000000000LL);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v18 )
        {
          MiReleasePageFileInfo(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v17 + 40) >> 43) & 0x3FFLL)), v18, 1);
        }
        ValidPte = MiMakeValidPte(a2, v16, v40);
        if ( (v40 & 5) == 4 && (v14 & 0x42) != 0 )
        {
          ValidPte |= 0x42uLL;
        }
        MiWriteValidPteNewProtection(a2, ValidPte);
        if ( (MiFlags & 0x300) != 0 )
        {
          LOBYTE(v20) = MI_TIGHTER_PERMISSIONS(v14, ValidPte);
          if ( !v20 )
          {
LABEL_34:
            v8 = v39;
            v4 = v48;
            goto LABEL_92;
          }
        }
        v9 = 1;
        MiInsertTbFlushEntry((__int64)&v51, v10, 1LL, 0);
        v4 = v48;
        v8 = v39;
        goto LABEL_30;
      }
      if ( (v14 & 0x400) != 0 )
      {
        goto LABEL_92;
      }
      if ( (v14 & 0x800) == 0 )
      {
        if ( v14 && v8 != 256 )
        {
          v47 = v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)(32 * v11)) & 0x3E0;
          *(_QWORD *)a2 = v47;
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
        v29 = MI_READ_PTE_LOCK_FREE(a2);
        v30 = v29;
        if ( qword_140C65C00 )
        {
          if ( (v29 & 0x10) != 0 )
          {
            v29 &= ~0x10uLL;
          }
          else
          {
            v29 &= ~qword_140C65C00;
          }
        }
        v31 = 48 * ((v29 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        v32 = 32LL * (v11 & 0x1F);
        v33 = v32 | v30 & 0xFFFFFFFFFFFFFC1FuLL;
        v34 = *(_QWORD *)(v31 + 16) & 0xFFFFFFFFFFFFFC1FuLL;
        v47 = v33;
        *(_QWORD *)(v31 + 16) = v32 | v34;
        v35 = v33;
        if ( v15 )
        {
          if ( MiPteHasShadow() )
          {
            v37 = v36;
            if ( !HIBYTE(word_140C66DBC) && (v36 & 1) != 0 )
            {
              v37 = v36 | 0x8000000000000000uLL;
            }
            *(_QWORD *)a2 = v37;
            MiWritePteShadow(a2);
            goto LABEL_87;
          }
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
            v35 = v36;
            if ( (v36 & 1) != 0 )
            {
              v35 = v36 | 0x8000000000000000uLL;
            }
            goto LABEL_86;
          }
          *(_QWORD *)a2 = v36;
        }
        else
        {
LABEL_86:
          *(_QWORD *)a2 = v35;
        }
LABEL_87:
        _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        goto LABEL_92;
      }
      v9 = 1;
LABEL_31:
      SessionVm = v42;
      if ( a2 > v4 )
      {
        goto LABEL_37;
      }
      v11 = v40;
    }
    MiFlushTbList((__int64)&v51);
    MiUnlockPageTableInternal((__int64)SessionVm, v7);
LABEL_36:
    v7 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal((__int64)SessionVm, v7, 0);
    goto LABEL_14;
  }
LABEL_37:
  MiFlushTbList((__int64)&v51);
  if ( v7 )
  {
    MiUnlockPageTableInternal((__int64)SessionVm, v7);
  }
  MiUnlockWorkingSetShared((__int64)SessionVm, v38);
  return v9;
}
