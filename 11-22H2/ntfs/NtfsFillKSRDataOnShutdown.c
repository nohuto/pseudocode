/*
 * XREFs of NtfsFillKSRDataOnShutdown @ 0x1C026A7C8
 * Callers:
 *     NtfsShutdownVolume @ 0x1C026B324 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     McTemplateK0phzr1jhzr4dq_EtwWriteTransfer @ 0x1C0037348 (McTemplateK0phzr1jhzr4dq_EtwWriteTransfer.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     McTemplateK0phzr1jhqq_EtwWriteTransfer @ 0x1C004A108 (McTemplateK0phzr1jhqq_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072BF4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsGetStrippedMessageText @ 0x1C0214DC8 (NtfsGetStrippedMessageText.c)
 */

int __fastcall NtfsFillKSRDataOnShutdown(__int64 a1, __int64 a2)
{
  LONGLONG v4; // rax
  ULONG v5; // esi
  char v6; // r12
  __int16 v7; // r13
  __int64 v8; // r14
  __int64 v9; // rcx
  int ActivityIdIrp; // eax
  const GUID *v11; // rcx
  _OWORD *ActivityIdThread; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  int v14; // eax
  __int64 v15; // rsi
  __int64 v16; // r13
  __int64 v17; // rcx
  char v18; // r15
  __int64 j; // rdx
  __int64 v20; // rcx
  __int64 k; // rcx
  __int64 v22; // rax
  __int64 v23; // r8
  unsigned int m; // esi
  unsigned __int16 v25; // r11
  __int64 v26; // r10
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // cx
  unsigned int n; // r9d
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r9
  __int64 v33; // r9
  int v35; // [rsp+C0h] [rbp-C0h]
  char v36; // [rsp+D8h] [rbp-A8h]
  void *v37; // [rsp+E0h] [rbp-A0h]
  void *v38; // [rsp+E0h] [rbp-A0h]
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-98h] BYREF
  __int64 i; // [rsp+F8h] [rbp-88h]
  __int64 v41; // [rsp+100h] [rbp-80h]
  __int64 v42; // [rsp+108h] [rbp-78h]
  __int64 v43; // [rsp+110h] [rbp-70h]
  __int64 v44; // [rsp+118h] [rbp-68h]
  __int64 v45; // [rsp+120h] [rbp-60h]
  LARGE_INTEGER v46; // [rsp+128h] [rbp-58h]
  const GUID *v47[3]; // [rsp+130h] [rbp-50h] BYREF

  v42 = a1;
  v44 = a1;
  v43 = a2;
  LODWORD(v4) = 0;
  memset(v47, 0, sizeof(v47));
  v5 = 0;
  v36 = -35;
  v6 = 0;
  v7 = 0;
  v35 = 0;
  v8 = *(_QWORD *)(a2 + 544);
  v45 = v8;
  if ( !v8 )
    return v4;
  v9 = *(_QWORD *)(a1 + 104);
  if ( v9 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(v9, &v47[1]);
    v11 = (const GUID *)&v47[1];
    if ( ActivityIdIrp < 0 )
      v11 = 0LL;
    v47[0] = v11;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v47[1] = *ActivityIdThread;
      v47[0] = (const GUID *)&v47[1];
    }
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v46 = PerformanceCounter;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  v14 = *(_DWORD *)(v8 + 4);
  if ( v14 == 2 )
  {
    i = 0LL;
    *(_QWORD *)(v8 + 16) = *(_QWORD *)(a2 + 296);
    *(_QWORD *)(v8 + 24) = *(_QWORD *)(a2 + 304);
    *(_QWORD *)(v8 + 32) = *(_QWORD *)(a2 + 1488);
    *(_QWORD *)(v8 + 40) = *(_QWORD *)(a2 + 1496);
    *(_QWORD *)(v8 + 48) = *(_QWORD *)(a2 + 4960);
    v15 = v8 + 56;
    for ( i = v8 + 56; ; i = v15 )
    {
      if ( *(_DWORD *)v15 == 2 )
      {
        v16 = *(_QWORD *)(a2 + 536);
      }
      else
      {
        if ( *(_DWORD *)v15 != 1 )
          break;
        v16 = *(_QWORD *)(a2 + 528);
      }
      v17 = *(unsigned __int16 *)(v16 + 150);
      if ( (unsigned __int16)v17 > *(_WORD *)(v15 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"CachedRuns->Used <= CachedRunsKSR->LcnArrayCount");
        v5 = 27305;
        v18 = -125;
        v36 = 43;
        LOBYTE(v7) = v35;
        goto LABEL_48;
      }
      *(_WORD *)(v15 + 10) = v17;
      *(_WORD *)(v15 + 14) = *(_WORD *)(v16 + 152);
      *(_WORD *)(v15 + 16) = *(_WORD *)(v16 + 154);
      v37 = (void *)(v15 + *(unsigned int *)(v15 + 20));
      memmove(v37, *(const void **)(v16 + 96), 24 * v17);
      for ( j = *(unsigned __int16 *)(v15 + 10); (unsigned int)j < *(unsigned __int16 *)(v15 + 8); j = (unsigned int)(j + 1) )
      {
        v20 = 3 * j;
        *((_QWORD *)v37 + v20 + 1) = 0LL;
        *((_WORD *)v37 + 4 * v20 + 8) = -1;
      }
      v38 = (void *)(v15 + *(unsigned int *)(v15 + 24));
      memmove(v38, *(const void **)(v16 + 104), 2LL * *(unsigned __int16 *)(v15 + 10));
      for ( k = *(unsigned __int16 *)(v15 + 10); (unsigned int)k < *(unsigned __int16 *)(v15 + 8); k = (unsigned int)(k + 1) )
        *((_WORD *)v38 + k) = -1;
      memmove(
        (void *)(v15 + *(unsigned int *)(v15 + 28)),
        *(const void **)(v16 + 112),
        2LL * *(unsigned __int16 *)(v15 + 12));
      memmove(
        (void *)(v15 + *(unsigned int *)(v15 + 32)),
        *(const void **)(v16 + 120),
        4LL * *(unsigned __int16 *)(v15 + 14));
      memmove(
        (void *)(v15 + *(unsigned int *)(v15 + 36)),
        *(const void **)(v16 + 128),
        4LL * *(unsigned __int16 *)(v15 + 16));
      v7 = *(_WORD *)(v15 + 10) + v35;
      v35 += *(unsigned __int16 *)(v15 + 10);
      v22 = *(unsigned int *)(v15 + 4);
      if ( !(_DWORD)v22 )
        break;
      v15 += v22;
    }
    *(_DWORD *)v8 = 2;
  }
  else
  {
    if ( v14 != 1 )
      goto LABEL_47;
    v41 = 0LL;
    *(_QWORD *)(v8 + 8) = *(_QWORD *)(a2 + 296);
    *(_QWORD *)(v8 + 16) = *(_QWORD *)(a2 + 304);
    *(_QWORD *)(v8 + 24) = *(_QWORD *)(a2 + 1488);
    *(_QWORD *)(v8 + 32) = *(_QWORD *)(a2 + 1496);
    *(_QWORD *)(v8 + 40) = *(_QWORD *)(a2 + 4960);
    v23 = v8 + 48;
    v41 = v8 + 48;
    for ( m = 0; m < 2; ++m )
    {
      v25 = 0;
      v26 = 0LL;
      if ( *(_DWORD *)v23 == 1 )
      {
        v26 = *(_QWORD *)(a2 + 528);
      }
      else if ( *(_DWORD *)v23 == 2 )
      {
        v26 = *(_QWORD *)(a2 + 536);
      }
      if ( v26 )
      {
        v27 = *(_WORD *)(v26 + 150);
        if ( v27 )
        {
          v28 = *(_WORD *)(v23 + 4);
          if ( v28 > v27 )
          {
            *(_WORD *)(v23 + 4) = v27;
            v28 = v27;
          }
          if ( v28 )
          {
            for ( n = 0; n < v28; ++n )
            {
              v30 = *(_QWORD *)(v26 + 96);
              if ( *(_QWORD *)(v30 + 24LL * n + 8) )
              {
                v31 = 2LL * v25;
                *(_QWORD *)(v23 + 8 * v31 + 16) = *(_QWORD *)(v30 + 24LL * n);
                *(_QWORD *)(v23 + 8 * v31 + 24) = *(_QWORD *)(*(_QWORD *)(v26 + 96) + 24LL * n + 8);
                ++v25;
                v28 = *(_WORD *)(v23 + 4);
              }
            }
            *(_WORD *)(v23 + 4) = v25;
            if ( v25 )
              *(_WORD *)(v23 + 6) |= 1u;
          }
        }
      }
      v7 += *(_WORD *)(v23 + 4);
      v23 += *(unsigned int *)(v23 + 8);
      v41 = v23;
    }
    *(_DWORD *)v8 = 1;
  }
  v5 = 0;
  v6 = 1;
LABEL_47:
  v18 = 0;
LABEL_48:
  NtfsReleaseFcbEx(v42, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  LODWORD(v4) = IoUnregisterPlugPlayNotificationEx(NotificationEntry);
  if ( v6 )
  {
    v4 = 1000
       * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
       / NtfsPerformanceFrequency.QuadPart;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) != 0 )
      LODWORD(v4) = McTemplateK0phzr1jhqq_EtwWriteTransfer(
                      a2 + 7872,
                      &NTFS_KSR_FILL_SUCCEEDED,
                      v47[0],
                      v32,
                      *(_WORD *)(a2 + 7936) >> 1,
                      *(_QWORD *)(a2 + 7944),
                      a2 + 7872,
                      *(_WORD *)v8,
                      v7,
                      v4);
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    if ( v5 )
    {
      DestinationString = 0LL;
      LODWORD(v4) = NtfsGetStrippedMessageText(v5, &DestinationString);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
        LODWORD(v4) = McTemplateK0phzr1jhzr4dq_EtwWriteTransfer(
                        a2 + 7872,
                        &NTFS_KSR_FILL_FAILED,
                        v47[0],
                        v33,
                        *(_WORD *)(a2 + 7936) >> 1,
                        *(_QWORD *)(a2 + 7944),
                        a2 + 7872,
                        DestinationString.Length >> 1,
                        (__int64)DestinationString.Buffer,
                        v18,
                        v36);
    }
  }
  return v4;
}
