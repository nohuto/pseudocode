/*
 * XREFs of MiValidateInPage
 * Callers:
 *     MiWaitForInPageComplete
 * Callees:
 *     KeFlushSingleTb
 *     MiFlushEntireTbDueToAttributeChange
 *     MiGetSectionStrongImageReference
 *     MiMarkPfnVerified
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiRelocateImagePfn
 *     MiValidateImagePfn
 *     MiWritePteShadow
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 *     SeValidateImageData
 */

__int64 __fastcall MiValidateInPage(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 v3; // r10
  __int64 v4; // r15
  __int64 v6; // r11
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 *v9; // r14
  int v10; // edx
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r13
  __int64 v13; // rdx
  unsigned int v14; // r8d
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // ebp
  int v19; // ebx
  int v20; // ebp
  __int64 v21; // r12
  __int64 v22; // rdi
  __int64 v23; // rbp
  ULONG_PTR v24; // rcx
  unsigned __int64 v25; // r15
  unsigned __int64 v26; // r12
  __int64 v27; // rdi
  BOOL v28; // r8d
  __int64 result; // rax
  __int16 v30; // ax
  PVOID v31; // rax
  unsigned __int64 v32; // rdi
  __int64 v33; // r8
  int v34; // eax
  __int64 v35; // rdi
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-88h]
  int Priority; // [rsp+28h] [rbp-80h]
  __int64 *v41; // [rsp+40h] [rbp-68h]
  __int64 v42; // [rsp+48h] [rbp-60h]
  __int64 v43; // [rsp+50h] [rbp-58h]
  char v44; // [rsp+58h] [rbp-50h]
  char v45; // [rsp+B0h] [rbp+8h]
  unsigned int v46; // [rsp+B8h] [rbp+10h]
  _KPROCESS *Process; // [rsp+C0h] [rbp+18h]
  __int64 v48; // [rsp+C8h] [rbp+20h]

  v2 = *(_DWORD *)(a2 + 184);
  v3 = a2 + 272;
  v4 = 0LL;
  v46 = 0;
  v45 = 0;
  v6 = **(_QWORD **)(a2 + 208);
  v41 = (__int64 *)v6;
  v7 = *(_QWORD *)(v6 + 96);
  if ( *(_QWORD *)(a2 + 256) )
  {
    v3 = *(_QWORD *)(a2 + 256);
  }
  v42 = *(_QWORD *)(v6 + 96);
  v43 = v3;
  v8 = *(unsigned int *)(v3 + 40);
  v9 = (__int64 *)(v3 + 48);
  v10 = *(_DWORD *)(v3 + 44);
  v11 = ((unsigned __int64)(((_WORD)v10 + (unsigned __int16)*(_DWORD *)(v3 + 32)) & 0xFFF) + v8 + 4095) >> 12;
  Process = KeGetCurrentThread()->ApcState.Process;
  v12 = v3 + 8 * ((unsigned int)v11 + 6LL);
  *(_QWORD *)(a2 + 96) += (unsigned int)(v2 - v8 - v10);
  v13 = 2LL;
  v14 = v2 - *(_DWORD *)(v3 + 40) - *(_DWORD *)(v3 + 44);
  *(_DWORD *)(a2 + 188) += ((v14 & 0xFFF) != 0) + (v14 >> 12);
  v15 = *(_QWORD *)(v7 + 40);
  v16 = v15 >> 3;
  if ( v15 >> 3 <= 1 )
  {
    v13 = 0LL;
  }
  v17 = 6 * *v9;
  v18 = (*(_DWORD *)(48 * *v9 - 0x21FFFFFFFFF0LL) >> 5) & 0x1F;
  v44 = v18;
  if ( (*(_DWORD *)(v6 + 92) & 0xC0000) != 0 && v16 > 1 )
  {
    v13 = (unsigned int)v13 | 1;
    v19 = v13;
  }
  else
  {
    v19 = v13;
    if ( (MiFlags & 0x20000) != 0 && (v18 & 2) != 0 )
    {
      v45 = 3;
    }
  }
  if ( (*(_DWORD *)(a2 + 192) & 0x10000) != 0 )
  {
    v19 |= 4u;
    LOBYTE(v17) = _bittest((const signed __int32 *)&MiFlags, 0xDu);
    if ( ((unsigned __int8)v17 & ((v19 & 1) != 0)) != 0 )
    {
      v19 &= ~4u;
    }
  }
  v20 = v18 & 2;
  if ( v20 && (MiFlags & 0x20000) != 0 )
  {
    if ( (*(_BYTE *)(v3 + 10) & 1) != 0 )
    {
      MmUnmapLockedPages(*(PVOID *)(v3 + 24), (PMDL)v3);
    }
    MiFlushEntireTbDueToAttributeChange(v17, v13, v16);
    v7 = v42;
    v3 = v43;
  }
  v48 = 0LL;
  if ( (v19 & 2) != 0
    && (unsigned int)v11 > 1
    && (v30 = *(_WORD *)(v3 + 10), (v30 & 0x4000) != 0)
    && ((v30 & 5) != 0
      ? (v4 = *(_QWORD *)(v3 + 24), v48 = v4)
      : (v31 = MmMapLockedPagesSpecifyCache((PMDL)v3, 0, MmCached, 0LL, 0, 0xC0000010),
         v7 = v42,
         v4 = (__int64)v31,
         v48 = (__int64)v31),
        v4) )
  {
    v32 = v15 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v19 & 1) != 0 && !*(_QWORD *)(v7 + 56) )
    {
      result = MiGetSectionStrongImageReference(v7);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v33 = (unsigned int)((_DWORD)v11 << 12);
    v21 = (__int64)Process;
    LODWORD(BugCheckOnFailure) = v20 != 0 ? 2 : 0;
    if ( (int)SeValidateImageData(v32, v4, v33, *(_QWORD *)(a2 + 96), BugCheckOnFailure, (__int64)Process) < 0 )
    {
      v4 = 0LL;
      v48 = 0LL;
    }
  }
  else
  {
    v21 = (__int64)Process;
  }
  if ( (unsigned __int64)v9 >= v12 )
  {
    return v46;
  }
  v22 = (__int64)v41;
  v23 = 0LL;
  while ( 1 )
  {
    v24 = 48 * *v9 - 0x220000000000LL;
    v19 ^= ((unsigned __int8)v19 ^ (unsigned __int8)(2 * v19)) & 8;
    if ( v24 == qword_140C697C0 || (*(_BYTE *)(v24 + 34) & 7) == 7 && *(_QWORD *)(v24 + 8) == -3LL )
    {
      goto LABEL_25;
    }
    if ( v4 )
    {
      MiMarkPfnVerified(v24, v45);
      goto LABEL_19;
    }
    if ( (v19 & 2) != 0 )
    {
      v34 = MiValidateImagePfn(v22, *(_QWORD *)(a2 + 96), v21, 0xFFFFFFFF, BugCheckOnFailure, v44, *v9, 0);
      if ( v34 < 0 )
      {
        break;
      }
    }
LABEL_19:
    if ( (v19 & 8) == 0 )
    {
      goto LABEL_25;
    }
    if ( (*(_BYTE *)(v43 + 10) & 1) != 0 )
    {
      v25 = *(_QWORD *)(v43 + 24) + (v23 >> 3 << 12);
      v26 = ((v25 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v27 = *(_QWORD *)v26;
      v28 = MiPteInShadowRange(v26);
      if ( v28
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v27 & 1) != 0 )
      {
        if ( (v27 & 0x20) != 0 && (v27 & 0x42) != 0 )
        {
          goto LABEL_23;
        }
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v37 = *((_QWORD *)&Flink->Flink + ((v26 >> 3) & 0x1FF));
          v38 = v27 | 0x20;
          if ( (v37 & 0x20) == 0 )
          {
            v38 = v27;
          }
          v27 = v38;
          if ( (v37 & 0x42) != 0 )
          {
            v27 = v38 | 0x42;
          }
        }
      }
      if ( (v27 & 0x42) == 0 )
      {
        v35 = v27 | 0x842;
        if ( !v28 )
        {
          goto LABEL_46;
        }
        if ( MiPteHasShadow() )
        {
          if ( !HIBYTE(word_140C66DBC) && (v35 & 1) != 0 )
          {
            v35 |= 0x8000000000000000uLL;
          }
          *(_QWORD *)v26 = v35;
          MiWritePteShadow(v26, v35);
        }
        else
        {
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (v35 & 1) != 0 )
          {
            v35 |= 0x8000000000000000uLL;
          }
LABEL_46:
          *(_QWORD *)v26 = v35;
        }
        if ( (MiFlags & 0x300) == 0 )
        {
          KeFlushSingleTb(v25, 0, 1);
        }
      }
    }
    else
    {
      v25 = 0LL;
    }
LABEL_23:
    if ( (int)MiRelocateImagePfn(v41, v25, *(_DWORD *)(a2 + 188), *v9, 0LL, Priority, 33) < 0 )
    {
      goto LABEL_83;
    }
    v22 = (__int64)v41;
LABEL_25:
    *(_QWORD *)(a2 + 96) += 4096LL;
    ++v9;
    ++*(_DWORD *)(a2 + 188);
    v23 += 8LL;
    if ( (unsigned __int64)v9 >= v12 )
    {
      return v46;
    }
    v4 = v48;
    v21 = (__int64)Process;
  }
  if ( v34 != -1073741670 )
  {
    v46 = -1073740748;
    if ( (v19 & 1) != 0
      && (((*(_DWORD *)(a2 + 192) & 0x10000) != 0) & _bittest((const signed __int32 *)&MiFlags, 0xDu)) != 0 )
    {
      v19 |= 8u;
    }
    goto LABEL_19;
  }
LABEL_83:
  *(_DWORD *)(a2 + 80) = -1073741670;
  return v46;
}
