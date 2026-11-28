/*
 * XREFs of NtfsPrepareBitmapCacheForKSR @ 0x1C024A40C
 * Callers:
 *     NtfsPnpCallbackRoutineForKSR @ 0x1C024A370 (NtfsPnpCallbackRoutineForKSR.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     McTemplateK0phzr1jhzr4dq_EtwWriteTransfer @ 0x1C0037358 (McTemplateK0phzr1jhzr4dq_EtwWriteTransfer.c)
 *     McTemplateK0phzr1jhqq_EtwWriteTransfer @ 0x1C004A148 (McTemplateK0phzr1jhqq_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072C34 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsGetStrippedMessageText @ 0x1C0214BC8 (NtfsGetStrippedMessageText.c)
 */

void __fastcall NtfsPrepareBitmapCacheForKSR(__int64 a1)
{
  int v2; // r13d
  char *v3; // r14
  __int128 *ActivityIdThread; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  ULONG v6; // edi
  char v7; // si
  int v8; // r9d
  unsigned int v9; // r8d
  unsigned int v10; // edi
  unsigned int v11; // r10d
  __int64 v12; // rax
  ULONG v13; // r12d
  _DWORD *PoolWithTag; // rax
  _DWORD *v15; // r8
  unsigned int v16; // r9d
  _WORD *v17; // r10
  unsigned int v18; // ecx
  unsigned int v19; // edx
  unsigned int v20; // eax
  __int64 v21; // rax
  int v22; // ecx
  unsigned int v23; // edi
  __int64 v24; // rax
  int v25; // ecx
  int v26; // esi
  char *v27; // rax
  char *v28; // rcx
  __int64 v29; // rax
  __int16 v30; // ax
  char *v31; // rax
  __int64 v32; // rcx
  __int16 v33; // cx
  unsigned int v34; // eax
  __int64 v35; // r8
  LONGLONG v36; // rax
  __int64 v37; // r9
  __int64 v38; // r9
  char v39; // [rsp+C8h] [rbp-128h]
  signed int v40; // [rsp+D0h] [rbp-120h]
  char v41; // [rsp+D0h] [rbp-120h]
  signed int v42; // [rsp+D0h] [rbp-120h]
  signed int v43; // [rsp+D0h] [rbp-120h]
  int v44; // [rsp+D4h] [rbp-11Ch]
  char v45; // [rsp+D8h] [rbp-118h]
  __int16 v46; // [rsp+DCh] [rbp-114h]
  char *v47; // [rsp+E0h] [rbp-110h]
  unsigned int v48; // [rsp+FCh] [rbp-F4h] BYREF
  int v49; // [rsp+100h] [rbp-F0h]
  PVOID P; // [rsp+108h] [rbp-E8h]
  _DWORD v51[2]; // [rsp+110h] [rbp-E0h] BYREF
  PMDL MemoryDescriptorList; // [rsp+118h] [rbp-D8h]
  _QWORD v53[2]; // [rsp+120h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+130h] [rbp-C0h] BYREF
  _DWORD *v55; // [rsp+140h] [rbp-B0h]
  char *v56; // [rsp+148h] [rbp-A8h]
  LARGE_INTEGER v57; // [rsp+150h] [rbp-A0h]
  const GUID *v58; // [rsp+158h] [rbp-98h]
  __int128 v59; // [rsp+160h] [rbp-90h] BYREF
  _BYTE v60[16]; // [rsp+178h] [rbp-78h] BYREF

  v53[1] = a1;
  v2 = dword_1C00A86EC;
  v44 = dword_1C00A86EC;
  v51[1] = dword_1C00A86EC;
  v53[0] = 0LL;
  P = 0LL;
  v48 = 0;
  v3 = 0LL;
  v47 = 0LL;
  MemoryDescriptorList = 0LL;
  v59 = 0LL;
  v45 = 0;
  v39 = 0;
  v46 = 0;
  ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
  if ( ActivityIdThread )
  {
    v59 = *ActivityIdThread;
    v58 = (const GUID *)&v59;
  }
  else
  {
    v58 = 0LL;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v57 = PerformanceCounter;
  if ( (unsigned int)(v2 - 1) > 1 )
  {
    v6 = 27306;
    v7 = -116;
    goto LABEL_106;
  }
  v56 = (char *)&NTFS_KSR_GUID_ARRAY + 16 * (unsigned int)(v2 - 1);
  v40 = KsrEnumeratePersistedMemory(v56, NtfsGetBlockIdForKSR, v53);
  if ( NtfsStatusDebugFlags
    && v40
    && v40 != 294
    && (unsigned int)(v40 - 298) > 1
    && (unsigned int)v40 < 0xFFFFFFED
    && v40 != -1073741802
    && (unsigned int)(v40 + 2147483643) > 1
    && v40 != -1073741807
    && v40 != 259
    && v40 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v40, 0x44009Fu);
  }
  if ( v40 < 0 )
  {
    v6 = 27307;
    v45 = v40;
    v7 = -91;
    goto LABEL_19;
  }
  if ( v53[0] )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Ntfs-KSR: Somebody claimed KSR-Persisted Memory for Ntfs before we c"
                                                    "ould, this is unexpected");
    v6 = 27308;
    v7 = -82;
    goto LABEL_19;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 72) + 8LL), 1u);
  if ( v44 == 2 )
  {
    v55 = 0LL;
    v8 = 56;
    v49 = 56;
    v9 = 1;
    v10 = 0;
    v11 = 0;
    while ( 1 )
    {
      if ( v9 > 2 )
      {
        v13 = (v10 + v11 + 4151) & 0xFFFFF000;
        v49 = v13;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x3066744Eu);
        v3 = (char *)PoolWithTag;
        v47 = (char *)PoolWithTag;
        if ( !PoolWithTag )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x4400ECu);
          v6 = 27309;
          v45 = -102;
          v7 = -17;
          goto LABEL_19;
        }
        *PoolWithTag = 0;
        PoolWithTag[1] = 2;
        PoolWithTag[2] = v13;
        v15 = PoolWithTag + 14;
        v55 = PoolWithTag + 14;
        v16 = 1;
        while ( 2 )
        {
          if ( v16 > 2 )
            goto LABEL_65;
          if ( v16 == 1 )
          {
            v17 = *(_WORD **)(a1 + 536);
            if ( v17 )
            {
              *v15 = 2;
              v15[1] = v10;
              goto LABEL_45;
            }
          }
          else
          {
            v17 = *(_WORD **)(a1 + 528);
            v15 = (_DWORD *)((char *)v15 + v10);
            v55 = v15;
            *(_QWORD *)v15 = 1LL;
LABEL_45:
            *((_WORD *)v15 + 4) = v17[74];
            *((_WORD *)v15 + 6) = v17[78];
            v15[5] = 40;
            v18 = ((24 * (unsigned __int16)v17[74] + 7) & 0xFFFFFFF8) + 40;
            v15[6] = v18;
            v19 = v18 + ((2 * (unsigned __int16)v17[74] + 7) & 0xFFFFFFF8);
            v15[7] = v19;
            v20 = v19 + ((2 * (unsigned __int16)v17[78] + 7) & 0xFFFFFFF8);
            v15[8] = v20;
            v15[9] = v20 + 256;
            LOWORD(v20) = v17[74];
            v17[72] = v20;
            v17[82] = v20;
            v46 += *((_WORD *)v15 + 4);
          }
          ++v16;
          continue;
        }
      }
      if ( v9 == 1 )
      {
        v12 = *(_QWORD *)(a1 + 536);
        if ( !v12 )
          goto LABEL_33;
      }
      else
      {
        v12 = *(_QWORD *)(a1 + 528);
      }
      if ( v9 == 1 )
        v10 = ((24 * *(unsigned __int16 *)(v12 + 148) + 7) & 0xFFFFFFF8)
            + ((2 * *(unsigned __int16 *)(v12 + 156) + 7) & 0xFFFFFFF8)
            + ((2 * *(unsigned __int16 *)(v12 + 148) + 7) & 0xFFFFFFF8)
            + 552;
      else
        v11 = ((24 * *(unsigned __int16 *)(v12 + 148) + 7) & 0xFFFFFFF8)
            + ((2 * *(unsigned __int16 *)(v12 + 156) + 7) & 0xFFFFFFF8)
            + ((2 * *(unsigned __int16 *)(v12 + 148) + 7) & 0xFFFFFFF8)
            + 552;
      v8 += ((24 * *(unsigned __int16 *)(v12 + 148) + 7) & 0xFFFFFFF8)
          + ((2 * *(unsigned __int16 *)(v12 + 156) + 7) & 0xFFFFFFF8)
          + ((2 * *(unsigned __int16 *)(v12 + 148) + 7) & 0xFFFFFFF8)
          + 552;
      v49 = v8;
LABEL_33:
      ++v9;
    }
  }
  v21 = *(_QWORD *)(a1 + 536);
  if ( v21 && (v22 = *(unsigned __int16 *)(v21 + 150), (_WORD)v22) )
    v23 = 16 * (v22 + 1);
  else
    v23 = 32;
  v24 = *(_QWORD *)(a1 + 528);
  if ( v24 && (v25 = *(unsigned __int16 *)(v24 + 150), (_WORD)v25) )
    v26 = 16 * (v25 + 1);
  else
    v26 = 32;
  v13 = (v26 + v23 + 4143) & 0xFFFFF000;
  v49 = v13;
  v27 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x3066744Eu);
  v3 = v27;
  v47 = v27;
  if ( !v27 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x44014Bu);
    v6 = 27309;
    v45 = -102;
    v7 = 78;
    goto LABEL_19;
  }
  *(_DWORD *)v27 = 0;
  *((_DWORD *)v27 + 1) = 1;
  v28 = v27 + 48;
  *((_QWORD *)v27 + 6) = 2LL;
  *((_DWORD *)v27 + 14) = v23;
  v29 = *(_QWORD *)(a1 + 536);
  if ( v29 )
  {
    v30 = *(_WORD *)(v29 + 150);
    if ( v30 )
    {
      *((_WORD *)v28 + 2) = v30;
      LOBYTE(v46) = v30;
    }
  }
  v31 = &v28[v23];
  *(_QWORD *)v31 = 1LL;
  *((_DWORD *)v31 + 2) = v26;
  v32 = *(_QWORD *)(a1 + 528);
  if ( v32 )
  {
    v33 = *(_WORD *)(v32 + 150);
    if ( v33 )
    {
      *((_WORD *)v31 + 2) = v33;
      LOBYTE(v46) = v33 + v46;
    }
  }
LABEL_65:
  MemoryDescriptorList = IoAllocateMdl(v3, v13, 0, 0, 0LL);
  if ( MemoryDescriptorList )
  {
    MmBuildMdlForNonPagedPool(MemoryDescriptorList);
    v34 = KsrMdlToMemoryRuns(MemoryDescriptorList, v60, 8LL, &v48);
    v41 = v34;
    if ( (int)(v34 + 0x80000000) < 0 || v34 == -2147483643 )
    {
      v35 = v48;
      if ( v48 <= 8 )
      {
        P = v60;
      }
      else
      {
        v51[0] = 0;
        P = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v48, 0x3066744Eu);
        if ( !P )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x440193u);
          v6 = 27312;
          v45 = -102;
          v7 = -106;
          goto LABEL_19;
        }
        v42 = KsrMdlToMemoryRuns(MemoryDescriptorList, P, v48, v51);
        if ( v42 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v42 < 0xFFFFFFED
            && v42 != -1073741802
            && (unsigned int)(v42 + 2147483643) > 1
            && v42 != -1073741807
            && v42 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v42, 0x44019Eu);
          }
          v6 = 27311;
          v45 = v42;
          v7 = -95;
          goto LABEL_19;
        }
        v35 = v51[0];
        v48 = v51[0];
      }
      v43 = KsrPersistMemory(v56, P, v35, v53);
      if ( v43 >= 0 )
      {
        v39 = 1;
        v6 = 0;
        v7 = 115;
        goto LABEL_105;
      }
      if ( NtfsStatusDebugFlags
        && (unsigned int)v43 < 0xFFFFFFED
        && v43 != -1073741802
        && (unsigned int)(v43 + 2147483643) > 1
        && v43 != -1073741807
        && v43 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v43, 0x4401B0u);
      }
      v6 = 27313;
      v45 = v43;
      v7 = -77;
    }
    else
    {
      if ( NtfsStatusDebugFlags
        && v34 < 0xFFFFFFED
        && v34 != -1073741802
        && v34 != -2147483642
        && v34 != -1073741807
        && v34 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v34, 0x440182u);
      }
      v6 = 27311;
      v45 = v41;
      v7 = -123;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x440176u);
    v6 = 27310;
    v45 = -102;
    v7 = 121;
  }
LABEL_19:
  v3 = v47;
LABEL_105:
  v2 = v44;
LABEL_106:
  if ( MemoryDescriptorList )
    IoFreeMdl(MemoryDescriptorList);
  if ( P && P != v60 )
    ExFreePoolWithTag(P, 0);
  if ( v39 )
  {
    dword_1C00A86F0 = v2;
    *(_QWORD *)(a1 + 544) = v3;
  }
  else if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 72) + 8LL));
  if ( v39 )
  {
    v36 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) != 0 )
      McTemplateK0phzr1jhqq_EtwWriteTransfer(
        a1 + 7872,
        &NTFS_KSR_PREPARE_SUCCEEDED,
        v58,
        v37,
        *(_WORD *)(a1 + 7936) >> 1,
        *(_QWORD *)(a1 + 7944),
        a1 + 7872,
        v2,
        v46,
        v36);
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    if ( v6 )
    {
      DestinationString = 0LL;
      NtfsGetStrippedMessageText(v6, &DestinationString);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
        McTemplateK0phzr1jhzr4dq_EtwWriteTransfer(
          a1 + 7872,
          &NTFS_KSR_PREPARE_FAILED,
          v58,
          v38,
          *(_WORD *)(a1 + 7936) >> 1,
          *(_QWORD *)(a1 + 7944),
          a1 + 7872,
          DestinationString.Length >> 1,
          (__int64)DestinationString.Buffer,
          v45,
          v7);
    }
  }
}
