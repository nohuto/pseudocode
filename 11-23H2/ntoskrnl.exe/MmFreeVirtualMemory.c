/*
 * XREFs of MmFreeVirtualMemory
 * Callers:
 *     NtFreeVirtualMemory
 *     PsDispatchIumService
 *     PspDeleteUserStack
 *     PspFreeCurrentThreadUserShadowStack
 *     PspFreeUserFiberShadowStack
 *     PspReserveAndCommitUserShadowStack
 *     PspSetupUserFiberShadowStack
 *     PspSetupUserShadowStack
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCheckSecuredVad
 *     MiCoalescePlaceholderAllocations
 *     MiDecommitEnclavePages
 *     MiDecommitRegion
 *     MiDeleteEmptyPageTables
 *     MiFreeEnclaveModules
 *     MiFreeVadRange
 *     MiGetVadPageSize
 *     MiLocateVadEvent
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVad
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PerfInfoLogVirtualFree
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MmFreeVirtualMemory(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 *a3,
        int a4,
        unsigned __int8 a5,
        int a6)
{
  __int64 v6; // r15
  int v7; // edi
  unsigned __int64 *v8; // rsi
  unsigned __int64 v9; // r9
  __int64 v10; // r14
  bool v11; // zf
  _KPROCESS *Process; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  int v15; // ecx
  unsigned __int64 v16; // r12
  int v17; // ebx
  unsigned __int64 v18; // r13
  _QWORD *p_Lock; // r10
  __int64 v20; // r15
  int v21; // r9d
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r10
  int v26; // edx
  int v27; // eax
  int v28; // ecx
  int v29; // r11d
  _DWORD *v30; // rdx
  int v31; // ecx
  __int64 v32; // rax
  int v33; // esi
  PVOID v34; // rdi
  __int64 result; // rax
  int v36; // eax
  PVOID v37; // rbx
  unsigned int v38; // edi
  __int64 v39; // r11
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // eax
  unsigned __int64 v43; // r8
  unsigned __int64 v44; // rdx
  int v45; // eax
  int v46; // r9d
  unsigned int v47; // [rsp+40h] [rbp-C0h] BYREF
  char v48[4]; // [rsp+44h] [rbp-BCh] BYREF
  PVOID Object; // [rsp+48h] [rbp-B8h]
  int v50; // [rsp+50h] [rbp-B0h]
  int v51; // [rsp+54h] [rbp-ACh]
  ULONG_PTR BugCheckParameter1; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v53; // [rsp+60h] [rbp-A0h]
  __int64 v54; // [rsp+68h] [rbp-98h]
  unsigned __int64 v55; // [rsp+70h] [rbp-90h]
  unsigned __int64 v56; // [rsp+78h] [rbp-88h]
  unsigned __int64 v57; // [rsp+80h] [rbp-80h]
  unsigned __int64 v58; // [rsp+88h] [rbp-78h]
  __int64 *v59; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v60[2]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 *v61; // [rsp+A8h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+B0h] [rbp-50h]
  __int64 v63; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v64; // [rsp+C0h] [rbp-40h]
  __int64 v65; // [rsp+D0h] [rbp-30h]
  __int64 v66; // [rsp+D8h] [rbp-28h]
  __int64 v67; // [rsp+E0h] [rbp-20h]

  v54 = a1;
  v59 = a3;
  v61 = a2;
  v6 = a1;
  v63 = 0LL;
  v65 = 0LL;
  v67 = 0LL;
  BugCheckParameter1 = 0LL;
  v47 = 0;
  v60[1] = 0LL;
  v7 = a4;
  v60[0] = 0LL;
  v8 = a2;
  v64 = 0LL;
  if ( (a4 & 0xC000) == 0 || (a4 & 0xC000) == 49152 )
  {
    return 3221225714LL;
  }
  v9 = *a2;
  v10 = *a3;
  v11 = *a3 == 0;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v56 = (unsigned __int64)Process;
  v13 = v10 - 1;
  v58 = v9;
  if ( v11 )
  {
    v13 = 0LL;
  }
  v14 = v9 + v13;
  if ( v14 < v9 || v14 > 0x7FFFFFFEFFFFLL )
  {
    return 3221225485LL;
  }
  if ( (v7 & 2) != 0 )
  {
    if ( (v7 & 1) != 0 )
    {
      return 3221225485LL;
    }
    v15 = a6 | 0x4000000;
    v7 &= ~2u;
  }
  else
  {
    v15 = a6;
  }
  v50 = v15;
  if ( (v7 & 1) == 0 )
  {
    goto LABEL_9;
  }
  if ( (v7 & 2) != 0 )
  {
    return 3221225485LL;
  }
  v15 |= 0xC000000u;
  v50 = v15;
  v7 &= ~1u;
LABEL_9:
  v51 = v15 & 0x4000000;
  if ( (v15 & 0x4000000) != 0 )
  {
    if ( v7 == 0x8000 )
    {
      if ( !v10 || v10 != (v10 & 0xFFFFFFFFFFFFF000uLL) )
      {
        return 3221225713LL;
      }
      v16 = v9 & 0xFFFFFFFFFFFFF000uLL;
      if ( v9 != (v9 & 0xFFFFFFFFFFFFF000uLL) )
      {
        return 3221225712LL;
      }
      goto LABEL_11;
    }
    return 3221225714LL;
  }
  v16 = v9 & 0xFFFFFFFFFFFFF000uLL;
LABEL_11:
  v17 = 0;
  v55 = v16 >> 12;
  v18 = (v9 + v10 - 1) | 0xFFF;
  v66 = 0LL;
  v53 = v18 >> 12;
  if ( v6 == -1 )
  {
    p_Lock = &Process->Header.Lock;
    Object = Process;
  }
  else
  {
    result = ObpReferenceObjectByHandleWithTag(
               v6,
               8,
               (int)PsProcessType,
               a5,
               'mVmM',
               (__int64)&BugCheckParameter1,
               0LL,
               0LL);
    v47 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    p_Lock = (_QWORD *)BugCheckParameter1;
    Object = (PVOID)BugCheckParameter1;
    if ( v56 != BugCheckParameter1 )
    {
      v17 = 1;
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)&v63);
      p_Lock = (_QWORD *)BugCheckParameter1;
    }
    v15 = v50;
  }
  v48[0] = 0;
  if ( (v7 & 0xFFFF3FFF) != 0 && (!p_Lock[280] || (v7 & 0x10000) == 0 || (v7 & 0x4000) != 0) )
  {
    v38 = -1073741582;
    goto LABEL_130;
  }
  if ( (v15 & 0xC000000) == 0xC000000 )
  {
    result = MiCoalescePlaceholderAllocations((__int64)p_Lock, v16, v18, a5);
    LODWORD(BugCheckParameter1) = result;
    if ( v17 )
    {
      KiUnstackDetachProcess(&v63, 0);
      result = (unsigned int)BugCheckParameter1;
    }
    if ( v6 != -1 )
    {
      ObfDereferenceObjectWithTag(Object, 'mVmM');
      return (unsigned int)BugCheckParameter1;
    }
    return result;
  }
  LODWORD(BugCheckParameter1) = v7 & 0x8000;
  v20 = MiObtainReferencedVadEx(v16, (_DWORD)BugCheckParameter1 != 0, (int *)&v47);
  if ( !v20 )
  {
    v38 = v47;
    goto LABEL_129;
  }
  while ( 1 )
  {
    v21 = BugCheckParameter1;
    v22 = *(unsigned int *)(v20 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v20 + 32) << 32);
    v23 = *(unsigned int *)(v20 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v20 + 33) << 32);
    v56 = v22;
    v57 = v23;
    if ( v10 )
    {
      v24 = v53;
LABEL_18:
      v25 = v55;
      if ( v55 < v22 )
      {
        goto LABEL_125;
      }
      goto LABEL_19;
    }
    v53 = v23;
    v24 = v23;
    v18 = (v23 << 12) | 0xFFF;
    if ( !(_DWORD)BugCheckParameter1 )
    {
      goto LABEL_18;
    }
    v25 = v55;
    if ( v55 != v22 )
    {
      goto LABEL_123;
    }
    v16 = v22 << 12;
LABEL_19:
    if ( v25 > v23 || v24 < v22 || v24 > v23 )
    {
LABEL_125:
      v38 = -1073741798;
      goto LABEL_126;
    }
    v26 = *(_DWORD *)(v20 + 48);
    v27 = v26 & 0x200000;
    v47 = v26;
    if ( (v7 & 0x10000) != 0 )
    {
      if ( v27 || (v26 & 0x70) != 0 || v25 == v22 && v24 == v23 )
      {
LABEL_93:
        v38 = -1073741797;
        goto LABEL_126;
      }
    }
    else if ( !v27 || (v26 & 0x70) == 0x10 )
    {
      goto LABEL_93;
    }
    v28 = v51;
    if ( v51 )
    {
      if ( MiLocateVadEvent(v20, 128) )
      {
        v41 = *(unsigned int *)(v20 + 52);
        LODWORD(v41) = v41 & 0x7FFFFFFF;
        if ( (((unsigned __int64)*(unsigned __int8 *)(v20 + 34) << 31) | v41) != 0x7FFFFFFFDLL )
        {
LABEL_100:
          v28 = v51;
          goto LABEL_26;
        }
      }
      else
      {
        v40 = *(unsigned int *)(v20 + 52);
        LODWORD(v40) = v40 & 0x7FFFFFFF;
        if ( (v40 | ((unsigned __int64)*(unsigned __int8 *)(v20 + 34) << 31)) != 0x7FFFFFFFDLL )
        {
          goto LABEL_102;
        }
        v53 = v24;
      }
      if ( v25 == v39 && v24 == v57 )
      {
LABEL_102:
        v38 = -1073741800;
        goto LABEL_126;
      }
      goto LABEL_100;
    }
LABEL_26:
    v29 = v50;
    if ( (v50 & 0x40000000) != 0 && (v47 & 0xA200000) != 0x8200000 )
    {
      goto LABEL_102;
    }
    if ( (v47 & 8) == 0 || (v50 & 0x40000000) != 0 )
    {
      v30 = Object;
      goto LABEL_29;
    }
    if ( v21 )
    {
      v30 = Object;
      if ( (*((_DWORD *)Object + 281) & 0x20) != 0 )
      {
        v42 = 0;
        goto LABEL_110;
      }
      v43 = v57 - v56;
      v44 = v56 << 12;
    }
    else
    {
      v44 = v58;
      v43 = v24 - v25;
    }
    v42 = MiCheckSecuredVad(v20, v44, (v43 + 1) << 12, 0x55u, a5);
    v30 = Object;
    v29 = v50;
    v21 = BugCheckParameter1;
    v24 = v53;
    v28 = v51;
    v25 = v55;
LABEL_110:
    v47 = v42;
    if ( v42 < 0 )
    {
      goto LABEL_68;
    }
LABEL_29:
    if ( !v21 )
    {
      break;
    }
    if ( (v30[543] & 0x100) != 0 && (v25 != v56 || v24 != v57) )
    {
      v38 = -1073741558;
      goto LABEL_126;
    }
    v36 = MiFreeVadRange((_DWORD *)v20, v48, v25, v24, (__int64)v30, v28 != 0, (__int64)v60);
    v47 = v36;
    if ( v36 >= 0 )
    {
      if ( v17 )
      {
        KiUnstackDetachProcess(&v63, 0);
      }
      v37 = Object;
      if ( v60[0] )
      {
        MiFreeEnclaveModules(v60, (_KPROCESS *)Object);
      }
      if ( v54 != -1 )
      {
        ObfDereferenceObjectWithTag(v37, 'mVmM');
      }
      *v59 = v18 - v16 + 1;
      goto LABEL_49;
    }
    if ( v36 != -1073741267 )
    {
      goto LABEL_68;
    }
  }
  if ( v10 )
  {
    v10 = v18 - v16 + 1;
  }
  if ( (*(_DWORD *)(v20 + 48) & 0x6200000) != 0x4200000
    || (v45 = MiDecommitEnclavePages((__int64)Object, v20, v16, v10, v29), v47 = v45, v45 == -1073741802) )
  {
    v31 = *(_DWORD *)(v20 + 48);
    if ( (*(_BYTE *)(v20 + 48) & 0x70) == 0x30
      || (v31 & 0x200000) != 0
      && ((v31 & 0x800000) != 0 || (v31 & 0x180000u) >= 0x100000)
      && ((v31 & 0xA00000) != 0xA00000 || v10 && (((MiGetVadPageSize(v20) << 12) - 1) & (v16 | (v18 + 1))) != 0)
      || (v32 = *(unsigned int *)(v20 + 52),
          LODWORD(v32) = v32 & 0x7FFFFFFF,
          (v32 | ((unsigned __int64)*(unsigned __int8 *)(v20 + 34) << 31)) == 0x7FFFFFFFDLL) )
    {
      v38 = -1073741664;
      goto LABEL_126;
    }
    if ( !v10 )
    {
      if ( v58 >> 12 != (*(unsigned int *)(v20 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v20 + 32) << 32)) )
      {
LABEL_123:
        v38 = -1073741665;
        goto LABEL_126;
      }
      v18 = ((*(unsigned int *)(v20 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v20 + 33) << 32)) << 12) | 0xFFF;
    }
    v33 = MiDecommitRegion(v20, v16, v18);
    MiUnlockAndDereferenceVad((PVOID)v20);
    if ( v33 )
    {
      MiDeleteEmptyPageTables(v16, v18, 0);
    }
    v8 = v61;
    goto LABEL_42;
  }
  if ( v45 >= 0 )
  {
    MiUnlockAndDereferenceVad((PVOID)v20);
LABEL_42:
    if ( (WORD2(PerfGlobalGroupMask) & 0x8000) != 0 )
    {
      v46 = v7;
      v34 = Object;
      PerfInfoLogVirtualFree(v16, v10, (__int64)Object, v46);
    }
    else
    {
      v34 = Object;
    }
    if ( v17 )
    {
      KiUnstackDetachProcess(&v63, 0);
    }
    if ( v54 != -1 )
    {
      ObfDereferenceObjectWithTag(v34, 'mVmM');
    }
    *v59 = v10;
LABEL_49:
    *v8 = v16;
    return 0LL;
  }
LABEL_68:
  v38 = v47;
LABEL_126:
  MiUnlockAndDereferenceVad((PVOID)v20);
  if ( v48[0] )
  {
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)Object);
  }
LABEL_129:
  v6 = v54;
  p_Lock = Object;
LABEL_130:
  if ( v17 )
  {
    KiUnstackDetachProcess(&v63, 0);
    p_Lock = Object;
  }
  if ( v6 != -1 )
  {
    ObfDereferenceObjectWithTag(p_Lock, 'mVmM');
  }
  return v38;
}
