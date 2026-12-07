/*
 * XREFs of KeSetTracepoint
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KiTpIsSupportedKernelTracepointLocation
 *     KiTpSetupCompletion
 *     KiTpWriteBreakpoint
 *     RtlPcToFileHeader
 */

__int64 __fastcall KeSetTracepoint(
        _KPROCESS *a1,
        char a2,
        unsigned __int64 a3,
        int a4,
        __int64 *a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        _BYTE *a9)
{
  __int64 v13; // r15
  unsigned int v14; // edi
  unsigned __int64 SecureHandle; // rax
  int v16; // esi
  int v17; // ecx
  __int64 *v18; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  _QWORD *Pool2; // rax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v24; // rsi
  char *v25; // r14
  __int64 *v26; // r8
  unsigned __int64 v27; // r13
  char *v28; // rax
  char *v29; // rdx
  __int64 *v30; // rcx
  __int64 v31; // rax
  __int64 *v32; // rcx
  __int64 *v33; // r13
  __int64 *v34; // rdx
  _BYTE *v35; // rdx
  char v36; // al
  int v37; // eax
  int v38; // edx
  int v39; // r12d
  _BYTE *v40; // r14
  int v41; // eax
  int v42; // ecx
  int v43; // eax
  signed __int32 v44[8]; // [rsp+0h] [rbp-D8h] BYREF
  int v45; // [rsp+30h] [rbp-A8h]
  int v46; // [rsp+34h] [rbp-A4h]
  int v47; // [rsp+38h] [rbp-A0h]
  int v48; // [rsp+3Ch] [rbp-9Ch]
  __int64 v49; // [rsp+40h] [rbp-98h]
  PVOID BaseOfImage; // [rsp+48h] [rbp-90h] BYREF
  _KPROCESS *v51; // [rsp+50h] [rbp-88h]
  _BYTE *v52; // [rsp+58h] [rbp-80h]
  char v53[48]; // [rsp+60h] [rbp-78h] BYREF

  v51 = a1;
  v52 = a9;
  BaseOfImage = 0LL;
  v13 = 0LL;
  if ( (KiDynamicTraceEnabled & 2) == 0 && (!a2 || (KiDynamicTraceEnabled & 1) == 0) )
  {
    return (unsigned int)-1073741790;
  }
  if ( !a1 && a2 || a3 > 0x7FFFFFFEFFFFLL && a2 == 1 || a3 < 0xFFFF800000000000uLL && !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a1 )
  {
    SecureHandle = a1->SecureState.SecureHandle;
    if ( ((SecureHandle & 1) != 0 || SecureHandle) && (a2 || (KiDynamicTraceEnabled & 2) == 0) )
    {
      return (unsigned int)-1073741790;
    }
  }
  if ( (unsigned int)(a4 - 1) > 1 )
  {
    v16 = 0;
    v48 = 0;
    goto LABEL_19;
  }
  v48 = 1;
  v16 = 1;
  if ( a4 != 2 )
  {
LABEL_19:
    v17 = 0;
    if ( a4 != 3 )
    {
      goto LABEL_21;
    }
  }
  v17 = 1;
LABEL_21:
  v47 = v17;
  if ( (unsigned int)(a4 - 4) > 1 )
  {
    v45 = 0;
    goto LABEL_24;
  }
  v45 = 1;
  if ( a4 != 5 )
  {
LABEL_24:
    v46 = 0;
    if ( a4 != 6 )
    {
      goto LABEL_26;
    }
  }
  v46 = 1;
LABEL_26:
  if ( v17 )
  {
    if ( a5 )
    {
      v20 = 4LL;
      if ( a2 )
      {
        v20 = 6LL;
      }
      if ( a5 != (__int64 *)KiDynamicTraceCallouts[v20] )
      {
        return (unsigned int)-1073741790;
      }
      v18 = a7;
      if ( !a7 )
      {
        goto LABEL_41;
      }
    }
    else
    {
      v18 = a7;
      if ( !a7 )
      {
        return (unsigned int)-1073741811;
      }
    }
    v21 = 5LL;
    if ( a2 )
    {
      v21 = 7LL;
    }
    if ( v18 != (__int64 *)KiDynamicTraceCallouts[v21] )
    {
      return (unsigned int)-1073741790;
    }
  }
  else if ( a5 || a7 )
  {
    return (unsigned int)-1073741811;
  }
LABEL_41:
  if ( v16 || !a4 )
  {
    if ( a3 >= 0xFFFF800000000000uLL )
    {
      if ( !RtlPcToFileHeader((PVOID)a3, &BaseOfImage) )
      {
        return (unsigned int)-1073741811;
      }
      if ( !KiTpIsSupportedKernelTracepointLocation(BaseOfImage, a3) )
      {
        return (unsigned int)-1073741637;
      }
    }
    if ( v16 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x5CuLL, 'prtF');
      v13 = (__int64)Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      Pool2[2] = a1;
      *((_BYTE *)Pool2 + 50) = a2;
      Pool2[1] = a3;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v24 = v13;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&KiTpStateLock, 0);
  v25 = (char *)KiTpHashTable;
  v26 = 0LL;
  if ( KiTpHashTable )
  {
    goto LABEL_60;
  }
  v25 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20000uLL, 'prtF');
  if ( v25 )
  {
    v27 = (unsigned int)KeNumberProcessors_0;
    v28 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8200LL * (unsigned int)KeNumberProcessors_0, 'prtF');
    v26 = 0LL;
    v29 = v28;
    if ( !v28 )
    {
      ExFreePoolWithTag(v25, 0);
      goto LABEL_53;
    }
    if ( (_DWORD)v27 )
    {
      v30 = KiProcessorBlock;
      v26 = (__int64 *)v27;
      do
      {
        v31 = *v30++;
        *(_QWORD *)(v31 + 152) = v29;
        v29 += 8200;
        v26 = (__int64 *)((char *)v26 - 1);
      }
      while ( v26 );
    }
    KiTpHashTable = v25;
LABEL_60:
    v32 = v26;
    v49 = (a3 >> 4) & 0x3FFF;
    v33 = (__int64 *)&v25[8 * v49];
    v34 = (__int64 *)*v33;
    if ( *v33 )
    {
      while ( v34[1] != a3 || (_KPROCESS *)v34[2] != v51 )
      {
        v33 = v34;
        v34 = (__int64 *)*v34;
        if ( !v34 )
        {
          goto LABEL_64;
        }
      }
      v32 = v34;
      if ( *((_BYTE *)v34 + 50) != a2 )
      {
        v14 = -1073741811;
        goto LABEL_109;
      }
    }
LABEL_64:
    if ( !a4 )
    {
      if ( !v32 )
      {
        v14 = KiTpSetupCompletion(v51, a2, (const void *)a3, 0LL, (unsigned int)v26, (__int64)v53);
        goto LABEL_109;
      }
      v35 = v52;
      if ( !v52 )
      {
LABEL_108:
        v14 = (unsigned int)v26;
        goto LABEL_109;
      }
      v36 = *((_BYTE *)v32 + 51);
LABEL_107:
      *v35 = v36;
      goto LABEL_108;
    }
    if ( v48 == (_DWORD)v26 )
    {
      v39 = v45;
      if ( !v32 )
      {
        v14 = -1073741275;
        goto LABEL_109;
      }
    }
    else
    {
      if ( !v32 )
      {
        v37 = KiTpSetupCompletion(v51, a2, *(const void **)(v13 + 8), (void *)(v13 + 51), 1u, v13 + 52);
        v26 = 0LL;
        v14 = v37;
        if ( v37 < 0 )
        {
          goto LABEL_109;
        }
        ++KiTpRegisteredCount;
        v33 = (__int64 *)((char *)KiTpHashTable + 8 * v49);
        *(_QWORD *)v13 = *v33;
        *v33 = v13;
        _InterlockedOr(v44, 0);
        v38 = v47;
        v39 = v45;
        v13 &= -(__int64)(v47 != 0);
        goto LABEL_82;
      }
      if ( *((_BYTE *)v32 + 24) != (_BYTE)v26 || *((_BYTE *)v32 + 25) != (_BYTE)v26 )
      {
        v14 = -1073740008;
        goto LABEL_109;
      }
      v39 = v45;
    }
    v38 = v47;
    v24 = (__int64)v32;
LABEL_82:
    v40 = (_BYTE *)(v24 + 48);
    if ( v38 )
    {
      if ( *v40 == (_BYTE)v26 )
      {
        if ( ++KiTpEnabledCount == 1 )
        {
          _InterlockedOr(&KiDynamicTraceMask, 2u);
        }
        v41 = KiTpWriteBreakpoint(v24, 1);
        v26 = 0LL;
        v14 = v41;
        if ( v41 < 0 )
        {
          if ( v24 == v13 )
          {
            *v33 = *(_QWORD *)v24;
            _InterlockedOr(v44, 0);
            --KiTpRegisteredCount;
          }
          --KiTpEnabledCount;
          goto LABEL_109;
        }
        *v40 = 1;
      }
      *(_QWORD *)(v24 + 32) = a6;
      *(_QWORD *)(v24 + 40) = a8;
      _InterlockedOr(v44, (unsigned int)v26);
      v13 = (__int64)v26;
      *(_BYTE *)(v24 + 24) = a5 != v26;
      *(_BYTE *)(v24 + 25) = a7 != v26;
    }
    v42 = v46;
    if ( v46 && *v40 != (_BYTE)v26 )
    {
      goto LABEL_96;
    }
    if ( !v39 )
    {
LABEL_103:
      if ( v42 )
      {
        *v33 = *(_QWORD *)v24;
        _InterlockedOr(v44, (unsigned int)v26);
        --KiTpRegisteredCount;
        v13 = v24;
      }
      v35 = v52;
      if ( !v52 )
      {
        goto LABEL_108;
      }
      v36 = *(_BYTE *)(v24 + 51);
      goto LABEL_107;
    }
    if ( *v40 != (_BYTE)v26 )
    {
LABEL_96:
      v43 = KiTpWriteBreakpoint(v24, 0);
      v26 = 0LL;
      if ( v43 >= 0 )
      {
        --KiTpEnabledCount;
        v42 = v46;
        *v40 = 0;
      }
      else
      {
        v42 = 0;
      }
    }
    *(_WORD *)(v24 + 24) = 0;
    _InterlockedOr(v44, (unsigned int)v26);
    while ( KiTpActiveTrapsCount )
    {
      _mm_pause();
    }
    *(_QWORD *)(v24 + 32) = v26;
    *(_QWORD *)(v24 + 40) = v26;
    goto LABEL_103;
  }
LABEL_53:
  v14 = -1073741670;
LABEL_109:
  if ( v13 )
  {
    while ( KiTpActiveTrapsCount )
    {
      _mm_pause();
    }
    ExFreePoolWithTag((PVOID)v13, 'prtF');
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiTpStateLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KiTpStateLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiTpStateLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v14;
}
