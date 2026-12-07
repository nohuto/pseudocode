/*
 * XREFs of VidSchSubmitCommand
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchiAcquireFlipFencesReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchiAcquirePrivateDataReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchValidatePresentFlags@@YAJPEAUVIDSCH_SUBMIT_DATA2@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_SUBMIT_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     VidSchiAllocateHistoryBufferStorage
 *     VidSchiConvertDeferredWaits
 *     VidSchiEnsureHwFlipQueueLog
 *     VidSchiFreeQueuePacket
 *     VidSchiInterlockedInsertTailList
 *     VidSchiInterlockedRemoveEntryList
 *     VidSchiInterlockedRemoveHeadListIfExist
 *     VidSchiPropagatePresentHistoryToken
 *     VidSchiSetPriorityContext
 *     VidSchiSubmitCommandPacketToQueue
 *     VidSchRegisterCompletionEvent
 *     VidSchWaitForCompletionEvent
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchSubmitCommand(struct _VIDSCH_CONTEXT *a1, struct VIDSCH_SUBMIT_DATA2 *a2)
{
  __int64 v4; // r14
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rbp
  unsigned int v8; // edi
  KSPIN_LOCK *v9; // r12
  _QWORD *v10; // rax
  size_t v11; // r13
  bool v12; // zf
  _QWORD *v13; // rax
  _DWORD *v14; // rdi
  ULONG64 *v15; // rbp
  _DWORD *v16; // r12
  _DWORD *v17; // rdx
  _DWORD *v18; // r8
  unsigned int v19; // r13d
  __int16 v20; // ax
  char *v21; // rbp
  void *v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // edx
  char **v25; // rax
  char *v26; // rdi
  struct _VIDSCH_CONTEXT **v27; // rcx
  unsigned int v28; // ecx
  __int64 *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 result; // rax
  __int64 v33; // rax
  unsigned int v34; // r9d
  unsigned int v35; // eax
  unsigned int v36; // ebp
  int v37; // eax
  unsigned int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // r10
  __int64 v41; // rax
  __int64 v42; // r8
  __int64 v43; // rax
  _QWORD *v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  const void *v47; // rbp
  KPRIORITY PriorityThread; // eax
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // [rsp+68h] [rbp-F0h] BYREF
  char *Pool2; // [rsp+70h] [rbp-E8h]
  ULONG64 *v53; // [rsp+78h] [rbp-E0h]
  _QWORD v54[20]; // [rsp+80h] [rbp-D8h] BYREF
  unsigned int v55; // [rsp+170h] [rbp+18h]
  int v56; // [rsp+178h] [rbp+20h]

  if ( !a1 || !a2 )
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      v49,
      0x40000LL,
      v50,
      (__int64)L"NULL pointer in pVidSchContext or pVidSchSubmitCommandData, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v4 = *((_QWORD *)a1 + 13);
  v5 = *(_QWORD *)(v4 + 32);
  if ( *(_BYTE *)(v4 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 200), 0, 0) )
  {
    WdLogSingleEntry2(3LL, v4, -1071775232LL);
    return 3223192064LL;
  }
  v6 = *(_QWORD *)a2;
  v51 = v6;
  if ( (v6 & 0x20) != 0 )
  {
    result = VidSchValidatePresentFlags(a2, (struct _VIDSCH_DEVICE *)v4, (struct _VIDSCH_SUBMIT_FLAGS *)&v51);
    if ( (int)result < 0 )
    {
      return result;
    }
    LODWORD(v6) = v51;
  }
  else if ( (v6 & 0x40000) != 0
         && !*((_DWORD *)a1 + 108)
         && !*((_DWORD *)a1 + 196)
         && (v6 & 0x1000000) == 0
         && (v6 & 0x400000000LL) == 0 )
  {
    VidSchiPropagatePresentHistoryToken(
      (struct _VIDSCH_GLOBAL *)v5,
      *((_SLIST_HEADER **)a2 + 12),
      *((struct _D3DKMT_PRESENTHISTORYTOKEN **)a2 + 13),
      0,
      0,
      0,
      0,
      0LL,
      0LL,
      (__int64)a2,
      0LL,
      0);
    return 0LL;
  }
  if ( (v6 & 0x800004) == 4 && *(_BYTE *)(v5 + 59) )
  {
    v42 = 600LL;
    if ( !*((_BYTE *)a2 + 356) )
    {
      v42 = 496LL;
    }
    *(_DWORD *)((char *)a2 + v42) = *(_DWORD *)((_BYTE *)a2 + v42) & 0xFFF003FF | ((((unsigned __int16)(1 << *(_DWORD *)(v5 + 152))
                                                                                   - 1) & 0x3FE) << 10);
  }
  v7 = *(_QWORD *)(*((_QWORD *)a1 + 12) + 24LL);
  v8 = *(_DWORD *)(v7 + 152) * ((*(_DWORD *)(v7 + 76) << 6) + ((8 * *(_DWORD *)(v7 + 76) + 231) & 0xFFFFFFF8))
     + 8 * (*(_DWORD *)(v7 + 76) + 111);
  if ( v8 <= 0x460 )
  {
    v8 = 1120;
  }
  v9 = (KSPIN_LOCK *)(v7 + 1736);
  v10 = VidSchiInterlockedRemoveHeadListIfExist((KSPIN_LOCK *)(v7 + 1736), (_QWORD **)a1 + 89, (_DWORD *)a1 + 182);
  v11 = v8;
  if ( !v10 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, '5aiV');
    v14 = Pool2;
    if ( Pool2 )
    {
      goto LABEL_13;
    }
    memset(v54, 0, sizeof(v54));
    v43 = *((_QWORD *)a1 + 12);
    LODWORD(v54[4]) |= 0x40u;
    LODWORD(v54[2]) = 1;
    LODWORD(v54[6]) = *(unsigned __int16 *)(v43 + 4);
    VidSchRegisterCompletionEvent(v7, (__int64)v54);
    do
    {
      v44 = VidSchiInterlockedRemoveHeadListIfExist((KSPIN_LOCK *)(v7 + 1736), (_QWORD **)a1 + 89, (_DWORD *)a1 + 182);
      if ( v44 )
      {
        v14 = v44 - 1;
      }
      else
      {
        VidSchWaitForCompletionEvent(v7, (__int64)v54, 19LL);
      }
      Pool2 = (char *)v14;
    }
    while ( !v14 );
    VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(v7 + 1744), v54, 0LL);
LABEL_12:
    memset(v14, 0, v11);
LABEL_13:
    v15 = (ULONG64 *)(v14 + 14);
    *((_QWORD *)v14 + 7) = SharedUserData.TickCountQuad;
    v14[13] = 1;
    v53 = (ULONG64 *)(v14 + 14);
    VidSchiInterlockedInsertTailList(v9, (__int64)a1 + 760, (_QWORD *)v14 + 1, (_DWORD *)a1 + 194);
    goto LABEL_14;
  }
  v12 = v10 == (_QWORD *)8;
  v13 = v10 - 1;
  Pool2 = (char *)v13;
  v14 = v13;
  if ( !v12 )
  {
    goto LABEL_12;
  }
  v15 = v13 + 7;
  v53 = v13 + 7;
LABEL_14:
  *v14 = 895576406;
  v16 = v14 + 16;
  v17 = v14 + 12;
  *v15 = SharedUserData.TickCountQuad;
  v18 = (_DWORD *)((char *)a2 + 120);
  v19 = 0;
  v12 = (v51 & 0x40000) == 0;
  v14[13] = 2;
  v14[16] = 0;
  if ( !v12 )
  {
    *v17 = 7;
    goto LABEL_17;
  }
  if ( ((*((_DWORD *)a2 + 30) - 3) & 0xFFFFFFFD) != 0 )
  {
    *v17 = 0;
    goto LABEL_17;
  }
  v14[12] = 3;
  v34 = *((_DWORD *)a2 + 29);
  if ( v34 == -1
    || (v35 = *((_DWORD *)a2 + 150),
        v18 = (_DWORD *)((char *)a2 + 120),
        v17 = v14 + 12,
        v36 = ((unsigned __int16)v35 | (unsigned __int16)(v35 >> 10)) & 0x3FF,
        (((unsigned __int16)v35 | (unsigned __int16)(v35 >> 10)) & 0x3FF) == 0) )
  {
LABEL_17:
    *((_QWORD *)v14 + 11) = a1;
    *((_QWORD *)v14 + 13) = KeGetCurrentThread();
    v20 = v51;
    *((_QWORD *)v14 + 9) = v51;
    *((_QWORD *)v14 + 18) = *((_QWORD *)a2 + 12);
    *((_QWORD *)v14 + 19) = *((_QWORD *)a2 + 13);
    v14[40] = *((_DWORD *)a2 + 29);
    if ( (v20 & 4) != 0 )
    {
      *v16 ^= (*v16 ^ (*(_DWORD *)(v5 + 2536) >> 4)) & 4;
      if ( ((*v18 - 3) & 0xFFFFFFFD) == 0 && ((v20 & 0x400) == 0 || (v20 & 0x800) != 0) )
      {
        v41 = *((unsigned int *)a2 + 29);
        *((_QWORD *)a2 + 16) = ++*(_QWORD *)(v4 + 8 * v41 + 248);
      }
    }
    else if ( (v20 & 0x20) != 0 )
    {
      *v16 ^= (*v16 ^ (*(_DWORD *)(v5 + 2536) >> 5)) & 4;
    }
    else if ( *v17 != 7 )
    {
      *v16 |= 4u;
    }
    memmove(v14 + 68, a2, *((unsigned int *)a2 + 139));
    v21 = Pool2;
    if ( !*((_BYTE *)a1 + 909) )
    {
      VidSchiAcquirePrivateDataReference(
        (struct _VIDSCH_GLOBAL *)v5,
        (struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *)(Pool2 + 872));
    }
    if ( *((_QWORD *)a2 + 4) && !*((_BYTE *)a1 + 909) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v14 + 38) + 12LL));
    }
    v22 = (void *)*((_QWORD *)v14 + 45);
    if ( v22 )
    {
      ObfReferenceObject(v22);
    }
    VidSchiAcquireFlipFencesReference(
      (struct _VIDSCH_GLOBAL *)v5,
      (struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *)(v21 + 872));
    v23 = *((_QWORD *)v14 + 35);
    if ( v23 && (v14[68] & 0x8000000) != 0 && !*((_QWORD *)v14 + 39) )
    {
      *((_QWORD *)v14 + 39) = *(_QWORD *)(v23 + 96);
    }
    if ( (v14[152] & 1) != 0 )
    {
      VidSchiConvertDeferredWaits((__int64)a1);
    }
    if ( v14[118] )
    {
      v33 = *(_QWORD *)(v5 + 16);
      if ( *(_BYTE *)(v33 + 4736) )
      {
        if ( *(_DWORD *)(v33 + 288) == 1 )
        {
          v45 = (unsigned int)v14[40];
          if ( (unsigned int)v45 < *(_DWORD *)(v5 + 40) )
          {
            v46 = *(_QWORD *)(*(_QWORD *)(v5 + 8 * v45 + 3200) + 16LL);
            if ( v46 )
            {
              if ( v46 != v4 )
              {
                *v16 |= 0x80u;
              }
            }
          }
        }
      }
    }
    v24 = *((_DWORD *)a2 + 88);
    if ( v24 )
    {
      v47 = (const void *)*((_QWORD *)a2 + 43);
      result = VidSchiAllocateHistoryBufferStorage((__int64)v14, v24);
      if ( (int)result < 0 )
      {
        return result;
      }
      memmove(*((void **)v14 + 77), v47, 8LL * *((unsigned int *)a2 + 88));
    }
    if ( (*(_DWORD *)(v5 + 2536) & 2) != 0 )
    {
      PriorityThread = KeQueryPriorityThread(KeGetCurrentThread());
      VidSchiSetPriorityContext(a1, PriorityThread);
    }
    *v53 = SharedUserData.TickCountQuad;
    v25 = (char **)(v14 + 8);
    v14[13] = 3;
    v26 = (char *)a1 + 680;
    v27 = (struct _VIDSCH_CONTEXT **)*((_QWORD *)a1 + 86);
    if ( *v27 == (struct _VIDSCH_CONTEXT *)((char *)a1 + 680) )
    {
      v25[1] = (char *)v27;
      *v25 = v26;
      *v27 = (struct _VIDSCH_CONTEXT *)v25;
      *((_QWORD *)a1 + 86) = v25;
      v28 = *((_DWORD *)a1 + 108) + 1;
      *((_DWORD *)a1 + 108) = v28;
      if ( (*(_DWORD *)a2 & 0x40) != 0 )
      {
        v19 = 1;
      }
      if ( v28 <= v19 )
      {
LABEL_40:
        v31 = *((unsigned int *)a2 + 29);
        if ( (unsigned int)v31 < *(_DWORD *)(v5 + 40) && (*(_BYTE *)a2 & 5) == 5 )
        {
          _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v5 + 8 * v31 + 3200) + 78784LL), 2, 1);
        }
        return 0LL;
      }
      while ( 1 )
      {
        v29 = *(__int64 **)v26;
        if ( *(char **)(*(_QWORD *)v26 + 8LL) != v26 )
        {
          break;
        }
        v30 = *v29;
        if ( *(__int64 **)(*v29 + 8) != v29 )
        {
          break;
        }
        *(_QWORD *)v26 = v30;
        *(_QWORD *)(v30 + 8) = v26;
        --*((_DWORD *)a1 + 108);
        VidSchiSubmitCommandPacketToQueue((__int64)(v29 - 4));
        if ( *((_DWORD *)a1 + 108) <= v19 )
        {
          goto LABEL_40;
        }
      }
    }
    __fastfail(3u);
  }
  while ( 1 )
  {
    v12 = !_BitScanForward((unsigned int *)&v37, v36);
    if ( v12 )
    {
      LOBYTE(v37) = -1;
    }
    v38 = (char)v37;
    v55 = (char)v37;
    if ( *(_BYTE *)(v5 + 59) )
    {
      v56 = VidSchiEnsureHwFlipQueueLog((struct _VIDSCH_GLOBAL *)v5, v34, (char)v37);
      if ( v56 < 0 )
      {
        goto LABEL_88;
      }
      v38 = v55;
    }
    v39 = *((unsigned int *)a2 + 29);
    v40 = *(int *)(*(_QWORD *)(v5 + 8 * v39 + 3200) + 288LL * v38 + 188);
    if ( (int)v40 > -1 && *(_DWORD *)(160 * v40 + *(_QWORD *)(v5 + 3328) + 112) == 2 )
    {
      break;
    }
    v34 = *((_DWORD *)a2 + 29);
    v36 &= ~(1 << v38);
    if ( !v36 )
    {
      v18 = (_DWORD *)((char *)a2 + 120);
      v17 = v14 + 12;
      goto LABEL_17;
    }
  }
  g_DxgMmsBugcheckExportIndex = 1;
  WdLogSingleEntry5(0LL, 281LL, 0x100000LL, v38, v39, v5);
  __debugbreak();
LABEL_88:
  VidSchiFreeQueuePacket((__int64)a1, (__int64)v14);
  return (unsigned int)v56;
}
