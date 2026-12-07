/*
 * XREFs of DxgkExtractBundleObjectInternal
 * Callers:
 *     ?ExtractBundleObject@DXG_HOST_REMOTEOBJECTCHANNEL@@QEAAJIKPEAPEAXPEAU_EPROCESS@@@Z
 *     DxgkExtractBundleObject
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkExtractBundleObjectInternal(__int64 a1, KPROCESSOR_MODE a2, _KPROCESS *a3, ULONG64 a4)
{
  char v6; // r13
  char v7; // si
  ULONG64 v8; // rax
  __int64 v9; // r15
  int v10; // esi
  const void *v11; // r14
  char *v12; // rcx
  KPROCESSOR_MODE v13; // r9
  HANDLE v14; // r12
  NTSTATUS v15; // eax
  __int128 *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  char v25; // r13
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int *v28; // r12
  _KPROCESS *v29; // r14
  unsigned int v30; // ecx
  __int64 v31; // r14
  ACCESS_MASK v32; // r9d
  int v33; // eax
  __int64 ObjectType; // rax
  void *v35; // rcx
  NTSTATUS inserted; // eax
  __int128 v37; // xmm1
  HANDLE *v38; // xmm0_8
  unsigned __int64 *v39; // rsi
  size_t v40; // r8
  ULONG64 v41; // rdx
  _DWORD *v42; // rcx
  _OWORD *v43; // rcx
  unsigned int i; // r14d
  HANDLE v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // r8
  char v48; // [rsp+50h] [rbp-1E8h]
  char v49; // [rsp+52h] [rbp-1E6h]
  int v50; // [rsp+58h] [rbp-1E0h] BYREF
  __int64 v51; // [rsp+60h] [rbp-1D8h]
  char v52; // [rsp+68h] [rbp-1D0h]
  ACCESS_MASK AccessMask; // [rsp+70h] [rbp-1C8h] BYREF
  unsigned int v54; // [rsp+74h] [rbp-1C4h]
  unsigned int *v55; // [rsp+78h] [rbp-1C0h]
  HANDLE *v56; // [rsp+80h] [rbp-1B8h]
  PRKPROCESS PROCESS[2]; // [rsp+88h] [rbp-1B0h]
  PVOID Object; // [rsp+98h] [rbp-1A0h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+A0h] [rbp-198h] BYREF
  ULONG64 v60; // [rsp+A8h] [rbp-190h]
  PULONG_PTR PushLock; // [rsp+B0h] [rbp-188h]
  HANDLE Handle[2]; // [rsp+B8h] [rbp-180h]
  void *Src[2]; // [rsp+C8h] [rbp-170h]
  __int128 v64; // [rsp+D8h] [rbp-160h]
  HANDLE *v65; // [rsp+E8h] [rbp-150h]
  PVOID v66; // [rsp+F0h] [rbp-148h]
  _KPROCESS *v67; // [rsp+F8h] [rbp-140h]
  _KAPC_STATE ApcState; // [rsp+100h] [rbp-138h] BYREF
  _DWORD v69[16]; // [rsp+130h] [rbp-108h] BYREF
  HANDLE v70[16]; // [rsp+170h] [rbp-C8h] BYREF

  v60 = a4;
  PROCESS[0] = a3;
  v6 = a1;
  v49 = a1;
  v67 = a3;
  v50 = -1;
  v51 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v52 = 1;
    v50 = 2158;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2158);
    }
  }
  else
  {
    v52 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v50, 2158);
  v7 = 0;
  v48 = 0;
  if ( v6 == 1 )
  {
    v8 = a4;
    if ( a4 >= MmUserProbeAddress )
    {
      v8 = MmUserProbeAddress;
    }
    *(_OWORD *)Handle = *(_OWORD *)v8;
    *(_OWORD *)Src = *(_OWORD *)(v8 + 16);
    v64 = *(_OWORD *)(v8 + 32);
    v65 = *(HANDLE **)(v8 + 48);
  }
  else
  {
    *(_OWORD *)Handle = *(_OWORD *)a4;
    *(_OWORD *)Src = *(_OWORD *)(a4 + 16);
    v64 = *(_OWORD *)(a4 + 32);
    v65 = *(HANDLE **)(a4 + 48);
  }
  v9 = LODWORD(Handle[1]);
  if ( LODWORD(Handle[1]) > 0x10 )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, LODWORD(Handle[1]), -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Input handle count (0x%I64x) is out of range. Returning 0x%I64x",
      v9,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_32;
  }
  v11 = Src[0];
  if ( !LODWORD(Handle[1]) )
  {
    if ( Src[0] || Src[1] )
    {
      v10 = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)Src[0], (__int64)Src[1], -1073741811LL);
      goto LABEL_32;
    }
    v7 = 1;
    v48 = 1;
  }
  memset(v69, 0, sizeof(v69));
  if ( !v7 && Src[0] )
  {
    if ( v6 == 1 )
    {
      v12 = (char *)Src[0] + 4 * LODWORD(Handle[1]);
      if ( v12 < Src[0] || (unsigned __int64)v12 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v69, v11, 4 * v9);
    }
    else
    {
      memmove(v69, Src[0], 4LL * LODWORD(Handle[1]));
    }
  }
  memset(v70, 0, sizeof(v70));
  HandleInformation = 0LL;
  Object = 0LL;
  v13 = a2;
  v14 = Handle[0];
  v15 = ObReferenceObjectByHandle(Handle[0], 0x20000u, g_pDxgkSharedBundleObjectType, v13, &Object, &HandleInformation);
  v10 = v15;
  v16 = (__int128 *)Object;
  v66 = Object;
  if ( v15 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, (__int64)v14, -1073741788LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v50);
    if ( v52 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v50);
    }
    return 3221225508LL;
  }
  if ( v15 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v14, v15);
LABEL_32:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v50);
    if ( v52 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v50);
      }
    }
    return (unsigned int)v10;
  }
  if ( !*((_BYTE *)Object + 243) )
  {
    WdLogSingleEntry1(3LL, (__int64)v14);
    ObfDereferenceObject(v16);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v50);
    if ( v52 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v50);
    }
    return (unsigned int)-1073741811;
  }
  PushLock = (PULONG_PTR)((char *)Object + 232);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)Object + 29, 0);
  memset(&ApcState, 0, sizeof(ApcState));
  v25 = 0;
  v55 = (unsigned int *)v16 + 6;
  v26 = *((unsigned int *)v16 + 6);
  LOBYTE(v27) = v48;
  if ( v48 )
  {
    LODWORD(v9) = *((_DWORD *)v16 + 6);
    LODWORD(Handle[1]) = v9;
  }
  else if ( (_DWORD)v9 != (_DWORD)v26 )
  {
    v10 = -1073741811;
    WdLogSingleEntry4(3LL, v9, *((unsigned int *)v16 + 6), (__int64)v14, -1073741811LL);
    goto LABEL_49;
  }
  if ( !v48 )
  {
    if ( *((_BYTE *)v16 + 241) && !*((_BYTE *)v16 + 240) )
    {
      v10 = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)v14, -1073741811LL);
LABEL_49:
      v28 = v55;
      goto LABEL_89;
    }
    if ( !v11 )
    {
      memmove(v69, v16 + 10, 4 * v26);
    }
    v29 = PROCESS[0];
    if ( PROCESS[0] && v29 != (_KPROCESS *)PsGetCurrentProcess(v27, v24) )
    {
      KeStackAttachProcess(v29, &ApcState);
      v25 = 1;
    }
    v30 = 0;
    v54 = 0;
    v28 = v55;
    if ( *v55 )
    {
      while ( 1 )
      {
        v31 = v30;
        v32 = v69[v30];
        AccessMask = v32;
        v33 = *((_DWORD *)v16 + 5);
        if ( _bittest(&v33, v30) )
        {
          if ( (v32 & 0xF0000000) != 0 )
          {
            ObjectType = ObGetObjectType(*((_QWORD *)v16 + v30 + 4));
            RtlMapGenericMask(&AccessMask, (PGENERIC_MAPPING)(ObjectType + 76));
            v32 = AccessMask;
          }
          v32 &= HandleInformation.GrantedAccess;
          AccessMask = v32;
        }
        v56 = &v70[v31];
        v35 = (void *)*((_QWORD *)v16 + v31 + 4);
        if ( *((_BYTE *)v16 + 242) )
        {
          inserted = ObOpenObjectByPointer(v35, 0, 0LL, v32, 0LL, 0, &v70[v31]);
        }
        else
        {
          ObfReferenceObject(v35);
          inserted = ObInsertObject(*((PVOID *)v16 + v31 + 4), 0LL, AccessMask, 0, 0LL, &v70[v31]);
        }
        v10 = inserted;
        if ( inserted < 0 )
        {
          break;
        }
        if ( ObIsKernelHandle(*v56) )
        {
          WdLogSingleEntry1(1LL, 2722LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"false == ObIsKernelHandle(hNtHandles[i])",
            2722LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v30 = v54 + 1;
        v54 = v30;
        if ( v30 >= *v28 )
        {
          goto LABEL_70;
        }
      }
      WdLogSingleEntry3(3LL, *((_QWORD *)v16 + v31 + 4), *((unsigned __int8 *)v16 + 242), inserted);
    }
LABEL_70:
    if ( v25 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(3LL, v10);
LABEL_89:
      if ( v70[0] )
      {
        if ( v25 )
        {
          KeStackAttachProcess(PROCESS[0], &ApcState);
        }
        for ( i = 0; i < *v28; v70[i++] = 0LL )
        {
          v45 = v70[i];
          if ( !v45 )
          {
            break;
          }
          ObCloseHandle(v45, 1);
        }
        if ( v25 )
        {
          KeUnstackDetachProcess(&ApcState);
        }
      }
      ExReleasePushLockExclusiveEx(PushLock, 0);
      ObfDereferenceObject(v16);
      goto LABEL_32;
    }
    *(_WORD *)((char *)v16 + 241) = 257;
    LOBYTE(v27) = 0;
  }
  v37 = *v16;
  *(_OWORD *)PROCESS = v37;
  v64 = v37;
  v38 = (HANDLE *)*((_QWORD *)v16 + 2);
  v56 = v38;
  v65 = v38;
  if ( v49 == 1 )
  {
    v39 = (unsigned __int64 *)MmUserProbeAddress;
    if ( (_BYTE)v27 )
    {
      v41 = v60;
      v42 = (_DWORD *)(v60 + 8);
      if ( v60 + 12 > MmUserProbeAddress || v60 + 12 <= (unsigned __int64)v42 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
        v39 = (unsigned __int64 *)MmUserProbeAddress;
      }
      *v42 = v9;
    }
    else
    {
      v40 = 8LL * (unsigned int)v9;
      if ( (char *)Src[1] + v40 > (void *)MmUserProbeAddress || (char *)Src[1] + v40 <= Src[1] )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
        v39 = (unsigned __int64 *)MmUserProbeAddress;
      }
      memmove(Src[1], v70, v40);
      v37 = *(_OWORD *)PROCESS;
      v38 = v56;
      v41 = v60;
    }
    v43 = (_OWORD *)(v41 + 32);
    if ( v41 + 56 > *v39 || v41 + 56 <= (unsigned __int64)v43 )
    {
      *(_BYTE *)*v39 = 0;
    }
    *v43 = v37;
    *(_QWORD *)(v41 + 48) = v38;
  }
  else if ( !(_BYTE)v27 )
  {
    memmove(Src[1], v70, 8LL * (unsigned int)v9);
  }
  ExReleasePushLockExclusiveEx(PushLock, 0);
  ObfDereferenceObject(v16);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v50);
  if ( v52 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v50);
  }
  return 0LL;
}
