/*
 * XREFs of MiProtectPrivateMemory
 * Callers:
 *     MmProtectVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     KeShouldYieldProcessor
 *     memset
 *     MI_GET_GRAPHICS_PROTECTION_FROM_VAD
 *     MI_READ_PTE_LOCK_FREE
 *     MiChargeFullProcessCommitment
 *     MiComputePageCommitment
 *     MiFaultInPagedPool
 *     MiFlushGraphicsPtes
 *     MiFlushTbList
 *     MiGetPageProtection
 *     MiGetUsedPtesHandle
 *     MiIncreaseUsedPtesCount
 *     MiLockWorkingSetShared
 *     MiMakeProtoLeafValid
 *     MiMakeProtoPrivate
 *     MiMakeSystemAddressValid
 *     MiMakeVaRangeNoAccess
 *     MiReturnFullProcessCommitment
 *     MiRevertValidPte
 *     MiRotatedToFrameBuffer
 *     MiSanitizePfnProtection
 *     MiSetProtectionOnTransitionPte
 *     MiSwizzleInvalidPte
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdatePfnProtection
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiProtectPrivateMemory(
        ULONG_PTR a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        __int16 a5,
        int a6,
        int *a7,
        _DWORD *a8)
{
  __int64 v8; // r13
  ULONG_PTR v11; // r14
  unsigned int v12; // edi
  unsigned __int64 v13; // r12
  unsigned int v14; // edx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rax
  unsigned __int64 v18; // rsi
  unsigned __int8 v19; // cl
  ULONG_PTR v20; // rbx
  unsigned __int64 v21; // rsi
  int PageProtection; // eax
  ULONG_PTR v23; // rdi
  int v24; // ecx
  int v25; // r8d
  int v26; // eax
  __int64 v27; // r15
  ULONG_PTR v28; // rax
  ULONG_PTR v29; // rdi
  unsigned __int64 v30; // r15
  ULONG_PTR v31; // rcx
  unsigned int updated; // eax
  __int64 v33; // rax
  __int64 result; // rax
  ULONG_PTR v35; // rax
  __int64 v36; // rax
  int v37; // eax
  unsigned __int64 UsedPtesHandle; // rax
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rcx
  int ProtoPrivate; // eax
  __int64 v43; // rax
  char v44; // [rsp+40h] [rbp-C0h]
  int v46; // [rsp+48h] [rbp-B8h]
  __int64 v47; // [rsp+50h] [rbp-B0h]
  _KPROCESS *v49; // [rsp+60h] [rbp-A0h]
  __int16 v50; // [rsp+68h] [rbp-98h] BYREF
  int v51; // [rsp+6Ch] [rbp-94h] BYREF
  BOOL v52; // [rsp+70h] [rbp-90h]
  ULONG_PTR v53; // [rsp+78h] [rbp-88h]
  __int64 v54; // [rsp+80h] [rbp-80h]
  __int64 v55; // [rsp+88h] [rbp-78h]
  unsigned __int64 v56; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v57; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v58; // [rsp+A0h] [rbp-60h]
  ULONG_PTR v59; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v60; // [rsp+B0h] [rbp-50h]
  _KPROCESS *Process; // [rsp+B8h] [rbp-48h]
  _DWORD *v62; // [rsp+C0h] [rbp-40h]
  int v63; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v64; // [rsp+D4h] [rbp-2Ch]
  __int16 v65; // [rsp+D6h] [rbp-2Ah]
  __int64 v66; // [rsp+D8h] [rbp-28h]
  __int64 v67; // [rsp+E0h] [rbp-20h]
  __int64 v68; // [rsp+E8h] [rbp-18h]
  _BYTE v69[152]; // [rsp+F0h] [rbp-10h] BYREF

  v8 = 0LL;
  v62 = a8;
  v65 = 0;
  v59 = 0LL;
  v50 = 0;
  v51 = 0;
  memset(v69, 0, sizeof(v69));
  v66 = 20LL;
  v63 = 1;
  v64 = 0;
  v67 = 0LL;
  v68 = 0LL;
  v56 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v49 = (_KPROCESS *)((char *)Process + 1664);
  v11 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = 3;
  v13 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v52 = 0;
  v54 = 1LL;
  v47 = 0LL;
  v14 = *(_DWORD *)(a1 + 48);
  v53 = 0LL;
  if ( (v14 & 0xA00000) == 0xA00000 )
  {
    v15 = (v14 >> 19) & 3;
    v16 = MiVadPageSizes[v15];
    v12 = MiVadPageIndices[v15];
    v17 = 16LL;
    v55 = v16;
    if ( v16 != 16 )
    {
      v17 = 1LL;
    }
    v54 = v17;
    v52 = (v14 & 0x2200000) == 35651584;
  }
  else
  {
    v55 = 1LL;
  }
  v46 = 0;
  v60 = (v14 >> 12) & 0x7F;
  v44 = MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1664));
  if ( MiComputePageCommitment(a2, a3, a1, v44, 0, &v56, 0LL) != ((__int64)(v13 - v11) >> 3) + 1 )
  {
    MiUnlockWorkingSetShared((__int64)v49, v44);
    return 3221225517LL;
  }
  v18 = v56;
  v58 = v56;
  if ( v56 )
  {
    MiUnlockWorkingSetShared((__int64)v49, v44);
    result = MiChargeFullProcessCommitment((ULONG_PTR)Process, v18);
    if ( (int)result < 0 )
    {
      return result;
    }
    v19 = MiLockWorkingSetShared(v49);
    v44 = v19;
  }
  else
  {
    v19 = v44;
  }
  v20 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( v12 <= 1 )
  {
    v39 = 2 - v12;
    do
    {
      v20 = ((v20 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v13 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v39;
    }
    while ( v39 );
    v19 = v44;
  }
  v21 = ((v20 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  while ( 1 )
  {
    MiMakeSystemAddressValid(v20, 0LL, v60, v19, 0);
    if ( !MI_READ_PTE_LOCK_FREE(v20) )
    {
      break;
    }
    PageProtection = MiGetPageProtection(a1, v20, (__int64 **)&v59, &v51, &v50);
    v23 = v59;
    if ( !v59 )
    {
      v24 = 1;
      v46 = 1;
      v25 = MmProtectToValue[PageProtection];
      v26 = v51;
      goto LABEL_13;
    }
    MiUnlockPageTableInternal((__int64)v49, v21);
    MiUnlockWorkingSetShared((__int64)v49, v44);
    MiFaultInPagedPool(v23);
    MiLockWorkingSetShared(v49);
    v19 = v44;
  }
  v26 = MI_GET_GRAPHICS_PROTECTION_FROM_VAD(a1);
  v51 = v26;
  v24 = 0;
LABEL_13:
  for ( *a7 = v26 | v25; v20 <= v13; v24 = v46 )
  {
    if ( (v20 & 0xFFF) == 0 || v24 )
    {
      v46 = 0;
      if ( v21 )
      {
        MiFlushTbList((__int64)&v63);
      }
      if ( v8 )
      {
        MiFlushGraphicsPtes(v8, ((__int64)(v53 - v8) >> 3) + 1);
        v8 = 0LL;
        v47 = 0LL;
      }
      if ( v21 )
      {
        MiUnlockPageTableInternal((__int64)v49, v21);
      }
      if ( MiWorkingSetIsContended((__int64)v49) || KeShouldYieldProcessor() )
      {
        MiUnlockWorkingSetShared((__int64)v49, v44);
        MiLockWorkingSetShared(v49);
      }
      v21 = ((v20 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(v20, (__int64)&v63, v60, v44, 0);
    }
    v27 = v8;
    v28 = MI_READ_PTE_LOCK_FREE(v20);
    v57 = v28;
    v29 = v28;
    if ( (v28 & 1) != 0 )
    {
      v30 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v57) >> 12) & 0xFFFFFFFFFFLL;
      v31 = a1;
      if ( (*(_DWORD *)(a1 + 48) & 0x70) == 0x40 )
      {
        LOBYTE(v40) = MiRotatedToFrameBuffer(v20);
        if ( v40 )
        {
          updated = a4;
          goto LABEL_21;
        }
        v31 = a1;
      }
      if ( *(__int64 *)(48 * v30 - 0x220000000000LL + 40) < 0 )
      {
        MiFlushTbList((__int64)&v63);
        v8 = v47;
        if ( v47 )
        {
          MiFlushGraphicsPtes(v47, ((__int64)(v53 - v47) >> 3) + 1);
          v8 = 0LL;
          v47 = 0LL;
        }
        ProtoPrivate = MiMakeProtoPrivate((__int64)v49, v44, v20);
        if ( ProtoPrivate )
        {
          if ( ProtoPrivate == 1 )
          {
            v56 = --v58;
          }
          else
          {
            v21 = 0LL;
            v46 = 1;
            MiLockWorkingSetShared(v49);
          }
        }
        continue;
      }
      if ( (a5 & 0x101) == 0 )
      {
        updated = MiUpdatePfnProtection(v31, 48 * v30 - 0x220000000000LL, a4);
        a4 = updated;
LABEL_21:
        MiRevertValidPte(a1, v20, updated, v30, (__int64)&v63);
LABEL_22:
        v33 = 8 * v54;
        if ( v52 )
        {
          v53 = v20 + v33 - 8;
          v41 = v20;
          if ( v8 )
          {
            v41 = v8;
          }
          v47 = v41;
        }
        v20 += v33;
        v11 += 8 * v55;
        goto LABEL_24;
      }
      if ( (unsigned int)MiMakeVaRangeNoAccess(v31, v20, v13, (__int64)&v63, v62) )
      {
        goto LABEL_22;
      }
    }
    else
    {
      if ( (v28 & 0x400) != 0 )
      {
        MiFlushTbList((__int64)&v63);
        v8 = v47;
        if ( v47 )
        {
          MiFlushGraphicsPtes(v47, ((__int64)(v53 - v47) >> 3) + 1);
          v8 = 0LL;
          v47 = 0LL;
        }
        if ( (int)MiMakeProtoLeafValid(v20, 1LL, v44) < 0 )
        {
          v11 += 8LL;
          v20 += 8LL;
        }
        v46 = 1;
        continue;
      }
      if ( (v28 & 0x800) != 0 )
      {
        v37 = MiSetProtectionOnTransitionPte(a1, (unsigned __int64 *)v20, a4, 1);
        if ( v55 != 1 )
        {
          v43 = 8 * v54;
          if ( v52 )
          {
            v8 = v20;
            v53 = v20 + v43 - 8;
            if ( v27 )
            {
              v8 = v27;
            }
            v47 = v8;
          }
          else
          {
            v8 = v47;
          }
          v11 += 8 * v55;
          v20 += v43;
          continue;
        }
        if ( v37 )
        {
          goto LABEL_24;
        }
      }
      else
      {
        if ( v55 != 1 )
        {
          KeBugCheckEx(0x1Au, 0x44000uLL, v11, v28, 0LL);
        }
        if ( v28 )
        {
          v35 = v28 >> 5;
        }
        else
        {
          UsedPtesHandle = MiGetUsedPtesHandle((__int64)(v11 << 25) >> 16);
          MiIncreaseUsedPtesCount(UsedPtesHandle, 1u);
          LODWORD(v35) = *(_DWORD *)(a1 + 48) >> 7;
        }
        a4 = MiSanitizePfnProtection(a1, v35 & 0x1F, a4);
        v36 = 32LL * (a4 & 0x1F);
        if ( !v29 )
        {
          v57 = MiSwizzleInvalidPte(v36);
          *(_QWORD *)v11 = v57;
          v11 += 8LL;
          v20 += 8LL;
          goto LABEL_24;
        }
        v57 = v36 | v29 & 0xFFFFFFFFFFFFFC1FuLL;
        *(_QWORD *)v11 = v57;
      }
      v11 += 8LL;
      v20 += 8LL;
    }
LABEL_24:
    v8 = v47;
  }
  MiFlushTbList((__int64)&v63);
  if ( v8 )
  {
    MiFlushGraphicsPtes(v8, ((__int64)(v53 - v8) >> 3) + 1);
  }
  if ( v21 )
  {
    MiUnlockPageTableInternal((__int64)v49, v21);
  }
  MiUnlockWorkingSetShared((__int64)v49, v44);
  if ( v58 )
  {
    MiReturnFullProcessCommitment((ULONG_PTR)Process, v58);
  }
  return 0LL;
}
