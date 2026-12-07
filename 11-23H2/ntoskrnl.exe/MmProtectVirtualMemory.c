/*
 * XREFs of MmProtectVirtualMemory
 * Callers:
 *     KiTpWriteUmMemory
 *     MiAllocateVirtualMemory
 *     NtProtectVirtualMemory
 *     PsDispatchIumService
 * Callees:
 *     MiAllowProtectionChange
 *     MiCheckSecuredVad
 *     MiCommitVadMetadataBits
 *     MiGetVadPageSize
 *     MiIsRangeFullyCommitted
 *     MiMakeProtectionMask
 *     MiObtainReferencedVadEx
 *     MiProtectAweRegion
 *     MiProtectEnclavePages
 *     MiProtectPrivateMemory
 *     MiSetProtectionOnSection
 *     MiUnlockAndDereferenceVad
 *     MiVadMapsLargeImage
 *     PdcCreateWatchdogAroundClientCall
 *     xHalUnmaskInterrupt
 */

__int64 __fastcall MmProtectVirtualMemory(
        __int64 a1,
        ULONG_PTR a2,
        unsigned __int64 *a3,
        __int64 *a4,
        unsigned int a5,
        _DWORD *a6)
{
  ULONG_PTR v7; // r9
  unsigned int v8; // r10d
  int v9; // r14d
  __int64 v10; // rdx
  unsigned __int64 v11; // r8
  __int64 v12; // r11
  unsigned int v13; // r12d
  unsigned int v14; // ebx
  int ProtectionMask; // ecx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r15
  ULONG_PTR v18; // rax
  ULONG_PTR v19; // rdi
  char v20; // r9
  unsigned int v21; // r13d
  unsigned int v22; // edx
  int v23; // r8d
  unsigned int v24; // ecx
  int v25; // ecx
  int v26; // r14d
  unsigned __int64 v27; // r12
  unsigned __int64 v28; // rcx
  int v29; // ecx
  void *v30; // rcx
  int v31; // r13d
  __int64 result; // rax
  unsigned int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  __int16 v38; // ax
  unsigned __int64 v39; // rcx
  __int64 VadPageSize; // rax
  int v41; // ebx
  int v42; // edx
  unsigned int v43; // eax
  unsigned __int64 v44; // r12
  unsigned __int64 v45; // rcx
  char v46; // [rsp+60h] [rbp-C8h]
  int v47; // [rsp+64h] [rbp-C4h]
  unsigned int v48; // [rsp+68h] [rbp-C0h]
  int v49; // [rsp+6Ch] [rbp-BCh]
  int v50; // [rsp+70h] [rbp-B8h] BYREF
  int v51; // [rsp+74h] [rbp-B4h] BYREF
  int v52; // [rsp+78h] [rbp-B0h] BYREF
  _QWORD *v53; // [rsp+80h] [rbp-A8h]
  unsigned __int64 v54; // [rsp+88h] [rbp-A0h]
  int v55; // [rsp+90h] [rbp-98h]
  int v56; // [rsp+94h] [rbp-94h]
  PVOID P; // [rsp+98h] [rbp-90h]
  unsigned __int64 v58; // [rsp+A0h] [rbp-88h]
  unsigned int v59; // [rsp+ACh] [rbp-7Ch]
  __int64 v60; // [rsp+B0h] [rbp-78h]
  _QWORD *Teb; // [rsp+B8h] [rbp-70h]
  ULONG_PTR v62; // [rsp+C0h] [rbp-68h]
  unsigned __int64 v63; // [rsp+C8h] [rbp-60h]
  unsigned __int64 v64; // [rsp+D0h] [rbp-58h]
  unsigned __int64 v65[10]; // [rsp+D8h] [rbp-50h] BYREF
  char v70[8]; // [rsp+150h] [rbp+28h]

  v7 = a2;
  v8 = a5;
  v9 = 0;
  v51 = 0;
  v50 = 0;
  *a6 = 1;
  v52 = 0;
  v10 = 0LL;
  v47 = 0;
  v46 = 1;
  v11 = *a3;
  v58 = v11;
  v65[0] = v11;
  v12 = *a4;
  v60 = v12;
  v62 = v12;
  v49 = a5 & 0x7F800;
  if ( (a5 & 0x7F800) != 0 )
  {
    result = xHalUnmaskInterrupt();
    v51 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v56 = a5 >> 31;
  LODWORD(P) = a5 >> 31;
  v13 = a5 & 0xB0000000;
  v59 = a5 & 0xB0000000;
  v14 = a5 & 0x4FF807FF;
  if ( (a5 & 0x40000000) != 0 )
  {
    if ( (v8 & 0xF0) == 0 )
    {
      return 3221225714LL;
    }
    v46 = v10;
    v14 = v8 & 0xFF807FF;
  }
  if ( v14 )
  {
    ProtectionMask = MiMakeProtectionMask(v14, v10, v11, v7);
    v48 = ProtectionMask;
    v55 = ProtectionMask;
    if ( ProtectionMask != -1 )
    {
      goto LABEL_5;
    }
    return 3221225541LL;
  }
  if ( v13 != 0x80000000 && v13 != 0x10000000 )
  {
    return 3221225541LL;
  }
  ProtectionMask = 24;
  v48 = 24;
  v55 = 24;
LABEL_5:
  v16 = (v12 + v11 - 1) | 0xFFF;
  v64 = v16;
  v17 = v11 & 0xFFFFFFFFFFFFF000uLL;
  v63 = v11 & 0xFFFFFFFFFFFFF000uLL;
  Teb = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  if ( (ProtectionMask & 0xFFFFFFF8) == 0x10 )
  {
    if ( KeGetCurrentThread()->ApcStateIndex == 1
      || *(_QWORD *)(v7 + 1408) && ((v38 = *(_WORD *)(v7 + 2412), v38 == 332) || v38 == 452) )
    {
      v39 = v54;
    }
    else
    {
      Teb = KeGetCurrentThread()->Teb;
      v53 = Teb;
      v39 = Teb[2] & 0xFFFFFFFFFFFFF000uLL;
      v54 = v39;
    }
    v53 = (_QWORD *)v39;
  }
  P = 0LL;
  v18 = MiObtainReferencedVadEx(v17, 0, &v51);
  v19 = v18;
  v62 = v18;
  if ( !v18 )
  {
    v31 = v51;
    if ( v51 != -1073741664 )
    {
      goto LABEL_119;
    }
    goto LABEL_76;
  }
  P = (PVOID)v18;
  if ( v16 >> 12 > (*(unsigned int *)(v18 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v18 + 33) << 32)) )
  {
    v31 = -1073741800;
    goto LABEL_119;
  }
  if ( (*(_DWORD *)(v18 + 48) & 0x2200000) == 0x2200000 )
  {
    if ( !v49 )
    {
      v31 = -1073741755;
      goto LABEL_119;
    }
  }
  else if ( v49 )
  {
    v31 = -1073741755;
    goto LABEL_119;
  }
  v20 = 0;
  v70[0] = 0;
  v21 = v48;
  if ( (v48 & 2) != 0 )
  {
    v31 = MiAllowProtectionChange(a2, a1, v18, v48, v17, v16);
    if ( v31 < 0 )
    {
      goto LABEL_119;
    }
    v37 = *(unsigned int *)(v19 + 48);
    if ( (v37 & 0x100) == 0 && v46 )
    {
      LOBYTE(v9) = *(_QWORD *)(*(_QWORD *)(a2 + 1680) + 432LL) != 0LL;
      if ( !(unsigned int)PdcCreateWatchdogAroundClientCall(v37, v34, v35, v36) )
      {
LABEL_49:
        if ( v9 )
        {
          if ( (v37 & 8) != 0 )
          {
            v31 = MiCheckSecuredVad(v19, v58, v60, v48, KeGetCurrentThread()->PreviousMode);
            if ( v31 < 0 )
            {
              goto LABEL_119;
            }
            v70[0] = 1;
            v53 = (_QWORD *)v54;
          }
          v65[0] = v17;
          v65[1] = v16;
          v31 = MiCommitVadMetadataBits(v19, v65, v9);
          if ( v31 < 0 )
          {
            goto LABEL_119;
          }
          v20 = v70[0];
          v21 = v48;
        }
        else
        {
          v20 = 0;
          v21 = v48;
        }
        goto LABEL_11;
      }
      v47 = v9 | 4;
    }
    v9 = v47;
    goto LABEL_49;
  }
LABEL_11:
  v22 = *(_DWORD *)(v19 + 48);
  v23 = v22 & 0x200000;
  if ( (v22 & 0x200000) != 0 && ((v22 & 0x800000) != 0 || (v22 & 0x180000) >= 0x100000)
    || (v24 = v22 >> 4, ((v22 >> 4) & 7) == 5) )
  {
    if ( (v22 & 0xA00000) == 0xA00000 )
    {
      VadPageSize = MiGetVadPageSize(v19);
      if ( ((v58 | (v16 + 1)) & ((VadPageSize << 12) - 1)) != 0 )
      {
        v31 = -1073741800;
        goto LABEL_119;
      }
      v24 = v22 >> 4;
      goto LABEL_13;
    }
    if ( v21 == ((v22 >> 7) & 0x1F) )
    {
      MiUnlockAndDereferenceVad((PVOID)v19);
      goto LABEL_90;
    }
LABEL_76:
    v31 = -1073741800;
    goto LABEL_119;
  }
LABEL_13:
  if ( (v22 & 0x6200000) == 0x4200000 )
  {
    v33 = MiProtectEnclavePages(a2, a1, v19, v17, v16, v14, v21, v13, a6, a3, a4);
    MiUnlockAndDereferenceVad((PVOID)v19);
    return v33;
  }
  if ( (v13 & 0x5FFFFFFF) != 0 )
  {
    v31 = -1073741755;
    goto LABEL_119;
  }
  if ( !v14 )
  {
    v31 = -1073741755;
    goto LABEL_119;
  }
  v25 = v24 & 7;
  if ( v25 == 3 )
  {
    v41 = MiProtectAweRegion(v17, v16, v21, v49, &v50);
    if ( v41 >= 0 )
    {
      MiUnlockAndDereferenceVad((PVOID)v19);
      *a4 = v16 - v17 + 1;
      *a3 = v17;
      *a6 = v50;
      return (unsigned int)v41;
    }
    v31 = -1073741800;
    goto LABEL_119;
  }
  if ( v25 == 1 )
  {
    v31 = -1073741800;
    goto LABEL_119;
  }
  v26 = v56;
  if ( v56 && (v23 || (*(_DWORD *)(**(_QWORD **)(v19 + 72) + 56LL) & 0x20) != 0) )
  {
    goto LABEL_118;
  }
  if ( (v22 & 8) == 0 || v20 )
  {
    v27 = (unsigned __int64)v53;
  }
  else
  {
    v31 = MiCheckSecuredVad(v19, v58, v60, v21, KeGetCurrentThread()->PreviousMode);
    if ( v31 < 0 )
    {
      goto LABEL_119;
    }
    v27 = v54;
    v21 = v48;
  }
  v28 = *(unsigned int *)(v19 + 48);
  if ( (v28 & 0x200000) == 0 )
  {
    if ( (v14 & 0x600) == 0 )
    {
      if ( (v28 & 0x70) == 0x20 )
      {
        if ( (v14 & 4) != 0 )
        {
          v14 = v14 & 0xFFFFFFF3 | 8;
        }
        if ( (v14 & 0x40) != 0 )
        {
          v14 = v14 & 0xFFFFFF3F | 0x80;
        }
      }
      v29 = MmCompatibleProtectionMask[(v28 >> 7) & 7] | 0x700;
      if ( (v14 | v29) != v29 )
      {
        v31 = -1073741746;
        goto LABEL_119;
      }
      if ( (*(_DWORD *)(**(_QWORD **)(v19 + 72) + 56LL) & 0xA0) == 0x80 )
      {
        goto LABEL_32;
      }
      if ( !(unsigned int)MiVadMapsLargeImage(v19) )
      {
        if ( !(unsigned int)MiIsRangeFullyCommitted((__int64)v30, v17, v16) )
        {
          v31 = -1073741779;
          goto LABEL_119;
        }
LABEL_32:
        v31 = MiSetProtectionOnSection(a2, v19, v17, v16, v14, v26, &v50, (__int64)&v52);
        if ( v31 >= 0 )
        {
LABEL_33:
          MiUnlockAndDereferenceVad((PVOID)v19);
          *a4 = v16 - v17 + 1;
          *a3 = v17;
          *a6 = v50;
          return v52 != 0 ? 0x40000017 : 0;
        }
        goto LABEL_119;
      }
      if ( v14 != 128 && v14 != 8 )
      {
        v31 = -1073741746;
        goto LABEL_119;
      }
      MiUnlockAndDereferenceVad(v30);
LABEL_90:
      *a4 = v16 - v17 + 1;
      *a3 = v17;
      *a6 = MmProtectToValue[v21];
      return 0LL;
    }
LABEL_118:
    v31 = -1073741582;
    goto LABEL_119;
  }
  if ( (v14 & 0x88) != 0 || v26 )
  {
    goto LABEL_118;
  }
  if ( (v28 & 0x70) == 0x40 )
  {
    if ( (v14 & 0xFFFFF9F9) != 0 )
    {
      v31 = -1073741755;
      goto LABEL_119;
    }
    v14 &= 0x7FFFF9FFu;
    v42 = *(_DWORD *)(v19 + 48) & 0xC00;
    if ( (*(_DWORD *)(v19 + 48) & 0x380) != 0 && v42 == 3072 )
    {
      v14 |= 0x400u;
      v43 = MiMakeProtectionMask(v14);
    }
    else
    {
      if ( v42 == 1024 )
      {
        v14 |= 0x200u;
      }
      v43 = MiMakeProtectionMask(v14);
    }
    v21 = v43;
  }
  v31 = MiProtectPrivateMemory(v19, v17, v16, v21, v14, v49, &v50, &v52);
  if ( v31 >= 0 )
  {
    if ( v27 )
    {
      if ( v27 < v16 )
      {
        v44 = v27 >> 12;
        if ( v44 >= (*(unsigned int *)(v19 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v19 + 32) << 32)) )
        {
          v45 = *(unsigned int *)(v19 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v19 + 33) << 32);
          if ( v44 <= v45 && (v16 + 1) >> 12 <= v45 )
          {
            Teb[2] = v16 + 1;
          }
        }
      }
    }
    goto LABEL_33;
  }
LABEL_119:
  if ( P )
  {
    MiUnlockAndDereferenceVad(P);
  }
  return (unsigned int)v31;
}
