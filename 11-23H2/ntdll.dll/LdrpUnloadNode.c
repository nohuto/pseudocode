/*
 * XREFs of LdrpUnloadNode
 * Callers:
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpUnloadNode
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     AVrfDllUnloadNotification
 *     LdrpDecrementNodeLoadCountLockHeld
 *     LdrpDereferenceModule
 *     LdrpLogInternal
 *     LdrpProcessDetachNode
 *     LdrpSendDllNotifications
 *     LdrpUnloadNode
 *     LdrpUnmapModule
 *     LdrUnloadAlternateResourceModuleEx
 *     RtlAcquireSRWLockExclusive
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlLeaveCriticalSection
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 *     SbUpdateSwitchContextBasedOnDll
 */

void __fastcall LdrpUnloadNode(__int64 a1)
{
  struct _PEB *v1; // rbp
  void (__fastcall *v2)(_QWORD *); // rsi
  _QWORD *i; // r14
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  _QWORD **v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rsi
  _QWORD *v10; // rdx
  _QWORD **v11; // rcx
  _QWORD *v12; // r8
  _QWORD **v13; // rax
  _QWORD *v14; // rbx
  _QWORD *v15; // rsi
  char *v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  char **v19; // rcx
  __int64 v20; // rcx
  char **v21; // rax
  __int64 v22; // rdx
  char **v23; // rcx
  int v24; // [rsp+50h] [rbp+8h] BYREF

  v1 = NtCurrentPeb();
  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 56) == -4 )
  {
LABEL_4:
    *(_DWORD *)(a1 + 56) = -1;
    LdrpProcessDetachNode((_QWORD **)a1);
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a1 + 56) != 7 )
  {
    if ( *(_DWORD *)(a1 + 56) != 9 )
    {
      goto LABEL_16;
    }
    goto LABEL_4;
  }
LABEL_5:
  if ( g_ShimsEnabled )
  {
    v2 = (void (__fastcall *)(_QWORD *))(SharedUserData.Cookie ^ __ROR8__(
                                                                   g_pfnSE_LdrEntryRemoved,
                                                                   64 - (SharedUserData.Cookie & 0x3F)));
  }
  RtlEnterCriticalSection(&LdrpDllNotificationLock);
  for ( i = *(_QWORD **)a1; i != (_QWORD *)a1; i = (_QWORD *)*i )
  {
    v5 = i - 20;
    if ( (*(_BYTE *)(i - 7) & 8) != 0 )
    {
      LdrpSendDllNotifications((__int64)(i - 20), 2u);
      if ( v2 )
      {
        v2(i - 20);
      }
      SbUpdateSwitchContextBasedOnDll((__int64)(i - 20), v6, 1);
      if ( (v1->NtGlobalFlag & 0x100) != 0 )
      {
        AVrfDllUnloadNotification((__int64)(i - 20));
      }
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrsnap.c",
      3962LL,
      "LdrpUnloadNode",
      2,
      "Unmapping DLL \"%wZ\"\n",
      v5 + 9);
    LdrUnloadAlternateResourceModuleEx((PVOID)v5[6], 0);
  }
  RtlLeaveCriticalSection(&LdrpDllNotificationLock);
LABEL_16:
  while ( 1 )
  {
    v7 = *(_QWORD ***)(a1 + 40);
    if ( !v7 )
    {
      break;
    }
    v8 = *v7;
    if ( *v7 == v7 )
    {
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    else
    {
      *v7 = (_QWORD *)*v8;
    }
    if ( !v8 )
    {
      break;
    }
    RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
    v9 = v8[1];
    v10 = v8 + 2;
    v11 = *(_QWORD ***)(v9 + 48);
    v12 = *v11;
    if ( *v11 != v8 + 2 )
    {
      do
      {
        v11 = (_QWORD **)v12;
        v12 = (_QWORD *)*v12;
      }
      while ( v12 != v10 );
    }
    *v11 = (_QWORD *)*v10;
    if ( *(_QWORD **)(v9 + 48) == v10 )
    {
      v13 = 0LL;
      if ( v11 != v10 )
      {
        v13 = v11;
      }
      *(_QWORD *)(v9 + 48) = v13;
    }
    LdrpDecrementNodeLoadCountLockHeld(v9, 0, &v24);
    RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
    if ( v24 )
    {
      LdrpUnloadNode(v9);
    }
    RtlFreeHeap(LdrpHeap, 0, v8);
  }
  v14 = *(_QWORD **)a1;
  *(_DWORD *)(a1 + 56) = -2;
  if ( v14 != (_QWORD *)a1 )
  {
    do
    {
      v15 = (_QWORD *)*v14;
      *((_DWORD *)v14 - 14) |= 2u;
      v16 = (char *)(v14 - 20);
      RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
      v17 = *((_DWORD *)v16 + 26);
      if ( (v17 & 0x40) != 0 )
      {
        v18 = *((_QWORD *)v16 + 14);
        if ( *(char **)(v18 + 8) != v16 + 112 )
        {
          goto LABEL_45;
        }
        v19 = (char **)*((_QWORD *)v16 + 15);
        if ( *v19 != v16 + 112 )
        {
          goto LABEL_45;
        }
        *v19 = (char *)v18;
        *(_QWORD *)(v18 + 8) = v19;
        v20 = *(_QWORD *)v16;
        if ( *(char **)(*(_QWORD *)v16 + 8LL) != v16
          || (v21 = (char **)*((_QWORD *)v16 + 1), *v21 != v16)
          || (*v21 = (char *)v20, *(_QWORD *)(v20 + 8) = v21,
                                  v22 = *((_QWORD *)v16 + 2),
                                  *(char **)(v22 + 8) != v16 + 16)
          || (v23 = (char **)*((_QWORD *)v16 + 3), *v23 != v16 + 16) )
        {
LABEL_45:
          __fastfail(3u);
        }
        *v23 = (char *)v22;
        *(_QWORD *)(v22 + 8) = v23;
        *((_DWORD *)v16 + 26) &= ~0x40u;
        v17 = *((_DWORD *)v16 + 26);
      }
      if ( (v17 & 0x80u) != 0 )
      {
        RtlRbRemoveNode(&LdrpMappingInfoIndex, (PRTL_BALANCED_NODE)(v16 + 224));
        RtlRbRemoveNode(&LdrpModuleBaseAddressIndex, (PRTL_BALANCED_NODE)(v16 + 200));
        *((_DWORD *)v16 + 16) = 0;
      }
      RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
      if ( LdrpIsSecureProcess )
      {
        LdrpUnmapModule((__int64)v16);
      }
      LdrpDereferenceModule(v16);
      v14 = v15;
    }
    while ( v15 != (_QWORD *)a1 );
  }
}
