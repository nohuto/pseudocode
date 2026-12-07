/*
 * XREFs of MiProtectEnclavePages
 * Callers:
 *     MmProtectVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     KeCanChangeEnclavePageProtection
 *     KeChangeEnclavePageProtection
 *     KeShouldYieldProcessor
 *     KeTrackEnclaveTbFlush
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MI_TIGHTER_PERMISSIONS
 *     MiFlushEnclaveTb
 *     MiInsertTbFlushEntry
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiMakeValidPte
 *     MiPageTableLockIsContended
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdateEnclavePfnProtection
 *     MiWorkingSetIsContended
 *     MiWriteEnclavePte
 *     VslDebugProtectSecureProcessMemory
 */

__int64 __fastcall MiProtectEnclavePages(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        unsigned int a7,
        int a8,
        _DWORD *a9,
        unsigned __int64 *a10,
        _QWORD *a11)
{
  unsigned __int64 v14; // rsi
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // r15
  __int64 result; // rax
  unsigned int v19; // r12d
  int v20; // edx
  int v21; // ecx
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rbx
  int v24; // r13d
  unsigned __int64 ValidPte; // rdi
  unsigned __int8 v26; // al
  unsigned int v27; // edx
  unsigned int v28; // r8d
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rcx
  __int64 v32; // rdx
  ULONG_PTR v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rbx
  unsigned __int64 v37; // rsi
  int v38; // eax
  unsigned __int64 v39; // rax
  __int64 v40; // rdx
  unsigned __int64 v41; // r15
  unsigned __int8 v42; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v43; // [rsp+38h] [rbp-C8h]
  ULONG_PTR BugCheckParameter1; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v45; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 *v46; // [rsp+50h] [rbp-B0h]
  int v47; // [rsp+58h] [rbp-A8h]
  unsigned int v48; // [rsp+5Ch] [rbp-A4h]
  __int64 v49; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v50; // [rsp+68h] [rbp-98h] BYREF
  __int64 v51; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v52; // [rsp+78h] [rbp-88h]
  __int64 v53; // [rsp+80h] [rbp-80h]
  unsigned __int64 v54; // [rsp+88h] [rbp-78h]
  unsigned __int64 *v55; // [rsp+90h] [rbp-70h]
  _QWORD *v56; // [rsp+98h] [rbp-68h]
  unsigned __int64 v57; // [rsp+A0h] [rbp-60h]
  _DWORD *v58; // [rsp+A8h] [rbp-58h]
  _QWORD v59[24]; // [rsp+B0h] [rbp-50h] BYREF

  v55 = a10;
  v53 = a3;
  v14 = a4;
  v56 = a11;
  v45 = a4;
  v58 = a9;
  memset(v59, 0, 0xB8uLL);
  v15 = *(_DWORD *)(a3 + 64);
  if ( (v15 & 1) == 0 )
  {
    v16 = *(_QWORD *)(a3 + 72);
    v17 = a5 - v14 + 1;
    v50 = v17;
    if ( *(_BYTE *)(v16 + 76) && (a8 & 0x20000000) != 0 )
    {
      *a9 = 4;
      result = 0LL;
    }
    else
    {
      result = VslDebugProtectSecureProcessMemory(a1, a2, &v45, &v50, a6, a9);
      if ( (int)result < 0 )
      {
        return result;
      }
      v17 = v50;
      v14 = v45;
    }
    *v55 = v14;
    *v56 = v17;
    return result;
  }
  v19 = 0;
  v20 = a8 & 0x20000000;
  if ( (a8 & 0x20000000) != 0 )
  {
    if ( (a8 & 0x90000000) != 0 )
    {
      return 3221225541LL;
    }
  }
  else
  {
    if ( (v15 & 2) == 0 || (*(_DWORD *)(a3 + 72) & 1) == 0 )
    {
      return 3221225496LL;
    }
    if ( a8 < 0 )
    {
      if ( a8 == 0x80000000 && !a6 )
      {
        v19 = 8;
LABEL_15:
        v21 = a7;
        goto LABEL_30;
      }
      return 3221225541LL;
    }
    if ( (a8 & 0x10000000) != 0 )
    {
      if ( a8 == 0x10000000 && !a6 )
      {
        v19 = 128;
        goto LABEL_15;
      }
      return 3221225541LL;
    }
  }
  v21 = a7;
  if ( a7 <= 7 )
  {
    if ( (a7 & 5) == 5 )
    {
      return 3221225541LL;
    }
    v19 = (a7 & 4 | 2) >> 1;
    if ( (a7 & 2) != 0 )
    {
      v19 |= 4u;
    }
  }
  else if ( a7 != 24 || v20 )
  {
    return 3221225541LL;
  }
LABEL_30:
  v22 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v57 = v22;
  v23 = 0LL;
  v50 = ((a5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v49 = 0xFFFFFFFFLL;
  v24 = 0;
  v52 = 0LL;
  v43 = -1LL;
  v46 = &KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26];
  if ( !v20 )
  {
    v21 = v21 & 2 | 4;
    a7 = v21;
  }
  LODWORD(v59[0]) = 1;
  WORD2(v59[0]) = 0;
  LODWORD(v59[1]) = 20;
  v59[2] = 0LL;
  v59[3] = 0LL;
  v47 = v20 != 0 ? 2 : 4;
  ValidPte = MiMakeValidPte(v22, -1LL, v21 | 0x80000000);
  v26 = MiLockWorkingSetShared((__int64)v46);
  v27 = 0;
  v28 = v47;
  v29 = v45 & 0xFFFFFFFFFFFFF000uLL;
  v42 = v26;
  v30 = v50;
  v54 = v45 & 0xFFFFFFFFFFFFF000uLL;
  v48 = 0;
  while ( 2 )
  {
    v45 = v29;
    v31 = v22;
    BugCheckParameter1 = v22;
    if ( v22 > v30 )
    {
      goto LABEL_74;
    }
    do
    {
      if ( (v31 & 0x78) != 0 || v31 == v22 )
      {
        if ( v23 )
        {
          goto LABEL_46;
        }
      }
      else
      {
        if ( MiWorkingSetIsContended((__int64)v46) || KeShouldYieldProcessor() )
        {
          goto LABEL_40;
        }
        if ( v23 )
        {
          if ( !(unsigned int)MiPageTableLockIsContended((__int64)v46, v23) )
          {
            v31 = BugCheckParameter1;
LABEL_46:
            if ( (v31 & 0xFFF) != 0 )
            {
              goto LABEL_50;
            }
            goto LABEL_47;
          }
LABEL_40:
          MiFlushEnclaveTb((__int64)v59, v43, a8);
          v43 = -1LL;
          if ( v23 )
          {
            MiUnlockPageTableInternal((__int64)v46, v23);
            v23 = 0LL;
          }
          LOBYTE(v32) = v42;
          MiUnlockWorkingSetShared(v46, v32);
          MiLockWorkingSetShared((__int64)v46);
        }
      }
LABEL_47:
      MiFlushEnclaveTb((__int64)v59, v43, a8);
      v43 = -1LL;
      if ( v23 )
      {
        MiUnlockPageTableInternal((__int64)v46, v23);
      }
      v23 = ((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v52 = v23;
      MiMakeSystemAddressValid(BugCheckParameter1, 0LL, (*(_DWORD *)(v53 + 48) >> 12) & 0x7F, v42, 0);
      v31 = BugCheckParameter1;
LABEL_50:
      if ( !v48 )
      {
        v51 = MI_READ_PTE_LOCK_FREE(v31);
        if ( (v51 & 1) == 0 )
        {
          goto LABEL_61;
        }
        v33 = BugCheckParameter1;
        if ( BugCheckParameter1 == v22 )
        {
          v34 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v51);
          v33 = BugCheckParameter1;
          v35 = (*(_DWORD *)(48 * ((v34 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFF0LL) >> 5) & 0x1F;
          v49 = v35;
LABEL_70:
          v39 = v43;
          goto LABEL_71;
        }
LABEL_69:
        v35 = v49;
        goto LABEL_70;
      }
      if ( v48 != v47 - 1 )
      {
        if ( v48 == 1 )
        {
          v24 = KeCanChangeEnclavePageProtection(v45, v19);
          if ( v24 < 0 )
          {
LABEL_61:
            v24 = -1073741800;
            goto LABEL_62;
          }
        }
        else
        {
          KeChangeEnclavePageProtection(v45, v19);
          KeTrackEnclaveTbFlush((__int64)(*(_QWORD *)(v53 + 80) << 25) >> 16);
        }
        v33 = BugCheckParameter1;
        goto LABEL_69;
      }
      v51 = MI_READ_PTE_LOCK_FREE(v31);
      v36 = v51;
      v37 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v51) >> 12) & 0xFFFFFFFFFFLL;
      MiUpdateEnclavePfnProtection(48 * v37 - 0x220000000000LL, a7);
      ValidPte = (v37 << 12) | ValidPte & 0xFFF0000000000FFFuLL;
      MiWriteEnclavePte(BugCheckParameter1, ValidPte, v53, 1, 0);
      if ( (MiFlags & 0x300) == 0 || (LOBYTE(v38) = MI_TIGHTER_PERMISSIONS(v36, ValidPte), v38) )
      {
        MiInsertTbFlushEntry((__int64)v59, v45, 1LL, 0);
      }
      v39 = v45;
      v22 = v57;
      v33 = BugCheckParameter1;
      v35 = v49;
      v43 = v45;
LABEL_71:
      v45 += 4096LL;
      v31 = v33 + 8;
      v23 = v52;
      BugCheckParameter1 = v31;
    }
    while ( v31 <= v50 );
    v49 = v35;
    v43 = v39;
    v30 = v50;
    v27 = v48;
    v28 = v47;
LABEL_74:
    v48 = ++v27;
    if ( v27 < v28 )
    {
      v29 = v54;
      continue;
    }
    break;
  }
LABEL_62:
  MiFlushEnclaveTb((__int64)v59, v43, a8);
  if ( v23 )
  {
    MiUnlockPageTableInternal((__int64)v46, v23);
  }
  LOBYTE(v40) = v42;
  MiUnlockWorkingSetShared(v46, v40);
  if ( v24 >= 0 )
  {
    *v58 = MmProtectToValue[(unsigned int)v49];
    v41 = (a5 & 0xFFFFFFFFFFFFF000uLL) - v54 + 4096;
    *v55 = v54;
    v24 = 0;
    *v56 = v41;
  }
  return (unsigned int)v24;
}
