/*
 * XREFs of PfpPrefetchRequestPerform
 * Callers:
 *     PfpPrefetchRequest
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     memset
 *     PfpCheckPrefetchAbort
 *     PfpOpenHandleClose
 *     PfpPrefetchFiles
 *     PfpPrefetchFilesTrickle
 *     PfpPrefetchPrivatePages
 *     PfpPrefetchRequestPatchOffsets
 *     PfpPrefetchSharedCleanup
 *     PfpPrefetchSharedDeref
 *     PfpPrefetchSharedInitialize
 *     PfpPrefetchSharedStart
 *     PfpPrefetchVolumesCleanup
 *     PfpScenCtxPrefetchAbortSet
 *     PfpVolumeOpenAndVerify
 *     PfpVolumePrefetchMetadata
 */

__int64 __fastcall PfpPrefetchRequestPerform(__int64 a1)
{
  char PreviousMode; // r12
  PVOID Pool2; // rax
  int v4; // ebx
  int v5; // r15d
  unsigned int v6; // eax
  unsigned int v7; // ebx
  PVOID v8; // rax
  unsigned int i; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  bool v13; // cf
  unsigned int v14; // r14d
  int v15; // eax
  LIST_ENTRY *p_WaitListHead; // r8
  int v18; // eax
  unsigned int j; // ecx
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  unsigned int k; // edi
  __int64 v26; // rcx
  _KEVENT Event; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h]
  __int64 v29[28]; // [rsp+58h] [rbp-B0h] BYREF

  v28 = 0LL;
  Event.Header.WaitListHead = 0LL;
  memset(&v29[1], 0, 0xD8uLL);
  v29[0] = a1;
  KeInitializeEvent((PRKEVENT)&Event.Header.WaitListHead, NotificationEvent, 0);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  KeGetCurrentThread()->PreviousMode = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'CSfP');
  v29[5] = (__int64)Pool2;
  if ( !Pool2 )
  {
    v4 = -1073741670;
    goto LABEL_26;
  }
  PfpPrefetchSharedInitialize((__int64)Pool2);
  *(_QWORD *)(v29[5] + 24) = v29;
  if ( (*(_DWORD *)(v29[0] + 80) & 4) != 0 )
  {
    *(_DWORD *)(v29[5] + 60) = 60000;
    *(_DWORD *)(v29[5] + 56) = 150;
  }
  else
  {
    *(_DWORD *)(v29[5] + 60) = 250;
    *(_DWORD *)(v29[5] + 56) = 15;
  }
  v4 = PfpPrefetchSharedStart(v29[5]);
  if ( v4 >= 0 )
  {
    v5 = *(unsigned __int8 *)(v29[0] + 81);
    if ( *(_BYTE *)(v29[0] + 81) )
    {
      _InterlockedAdd(&dword_140D0C398, 1u);
      p_WaitListHead = &Event.Header.WaitListHead;
      if ( *(_QWORD *)(v29[0] + 72) )
      {
        p_WaitListHead = *(LIST_ENTRY **)(v29[0] + 72);
      }
      v4 = PfpScenCtxPrefetchAbortSet((ULONG_PTR)&qword_140C65070, v5, (__int64)p_WaitListHead, 0, 0);
      if ( v4 < 0 )
      {
LABEL_57:
        _InterlockedDecrement(&dword_140D0C398);
        PfpScenCtxPrefetchAbortSet((ULONG_PTR)&qword_140C65070, v5, 0LL, 1, 0);
        goto LABEL_26;
      }
      if ( !*(_QWORD *)(v29[0] + 72) )
      {
        *(_QWORD *)(v29[0] + 72) = &Event.Header.WaitListHead;
      }
    }
    v6 = *(_DWORD *)(a1 + 8) << 6;
    if ( v6 )
    {
      v7 = *(_DWORD *)(a1 + 8) << 6;
      v8 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'HVfP');
      v29[2] = (__int64)v8;
      if ( !v8 )
      {
        goto LABEL_39;
      }
      memset(v8, 0, v7);
      for ( i = 0; i < *(_DWORD *)(a1 + 8); *(_QWORD *)(v11 + v12 + 56) |= 0x200000000uLL )
      {
        v10 = v29[2];
        v11 = i++;
        v11 <<= 6;
        *(_OWORD *)(v11 + v29[2]) = 0LL;
        *(_OWORD *)(v11 + v10 + 16) = 0LL;
        *(_QWORD *)(v11 + v10 + 24) |= 0x200000000uLL;
        v12 = v29[2];
        *(_OWORD *)(v11 + v29[2] + 32) = 0LL;
        *(_OWORD *)(v11 + v12 + 48) = 0LL;
      }
    }
    v13 = (*(_DWORD *)(v29[0] + 80) & 4) != 0;
    LODWORD(v29[4]) = v13 ? 16 : 768;
    v29[3] = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, (-(__int64)v13 & 0xFFFFFFFFFFFFE880uLL) + 6160, 'PMfP');
    if ( v29[3] )
    {
      if ( (*(_DWORD *)(v29[0] + 80) & 4) != 0 )
      {
        goto LABEL_12;
      }
      v18 = *(_DWORD *)(v29[0] + 12);
      if ( !v18 )
      {
        goto LABEL_12;
      }
      v29[1] = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(32 * v18), 'hFfP');
      if ( v29[1] )
      {
        for ( j = 0; j < *(_DWORD *)(v29[0] + 12); *(_QWORD *)(v21 + 24) |= 0x200000000uLL )
        {
          v20 = 32LL * j++;
          v21 = v29[1] + v20;
          *(_OWORD *)v21 = 0LL;
          *(_OWORD *)(v21 + 16) = 0LL;
        }
LABEL_12:
        PfpPrefetchRequestPatchOffsets((_DWORD *)a1);
        if ( !*(_WORD *)(a1 + 30) && *(_WORD *)(a1 + 28) )
        {
          *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 28) - 1;
        }
        if ( *(_DWORD *)(a1 + 20) )
        {
          v22 = PfpPrefetchPrivatePages(v29);
          v4 = v22;
          if ( v22 == -1073741248 || v22 == -1073741670 || v22 == -1073741801 )
          {
            goto LABEL_25;
          }
        }
        v14 = 0;
        if ( *(_DWORD *)(a1 + 8) )
        {
          do
          {
            if ( (int)PfpVolumeOpenAndVerify(
                        v29[5],
                        (_OWORD *)(v29[2] + ((unsigned __int64)v14 << 6)),
                        *(_QWORD *)(a1 + 32) + 40LL * v14) >= 0 )
            {
              v4 = PfpVolumePrefetchMetadata(v29, v14);
              if ( v4 == -1073741248 )
              {
                goto LABEL_25;
              }
            }
          }
          while ( ++v14 < *(_DWORD *)(a1 + 8) );
        }
        if ( (*(_DWORD *)(v29[0] + 80) & 4) != 0 )
        {
          v15 = PfpPrefetchFilesTrickle(v29);
          v4 = v15;
          if ( v15 == -1073741248 || v15 == -1073741670 )
          {
            goto LABEL_25;
          }
        }
        else
        {
          v23 = PfpPrefetchFiles(v29, 0);
          v4 = v23;
          if ( v23 == -1073741248 || v23 == -1073741670 || v23 == -1073741801 )
          {
            goto LABEL_25;
          }
          if ( (unsigned int)PfpCheckPrefetchAbort(v29) )
          {
            v4 = -1073741248;
            goto LABEL_25;
          }
          v15 = PfpPrefetchFiles(v29, 1);
          v4 = v15;
          if ( v15 == -1073741248 || v15 == -1073741670 )
          {
LABEL_25:
            if ( !v5 )
            {
              goto LABEL_26;
            }
            goto LABEL_57;
          }
        }
        if ( v15 != -1073741801 )
        {
          v4 = 0;
        }
        goto LABEL_25;
      }
    }
LABEL_39:
    v4 = -1073741670;
    goto LABEL_25;
  }
LABEL_26:
  if ( v29[1] )
  {
    v24 = v29[0];
    for ( k = 0; k < *(_DWORD *)(v24 + 12); ++k )
    {
      v26 = v29[1] + 32LL * k;
      if ( _bittest64((const signed __int64 *)(v26 + 24), 0x22u) )
      {
        PfpOpenHandleClose(v26, v29[5]);
        v24 = v29[0];
      }
    }
    ExFreePoolWithTag((PVOID)v29[1], 0);
  }
  PfpPrefetchVolumesCleanup(v29);
  if ( v29[3] )
  {
    ExFreePoolWithTag((PVOID)v29[3], 0);
  }
  if ( v29[5] )
  {
    PfpPrefetchSharedCleanup(v29[5]);
    PfpPrefetchSharedDeref((volatile signed __int64 *)v29[5]);
  }
  KeGetCurrentThread()->PreviousMode = PreviousMode;
  return (unsigned int)v4;
}
