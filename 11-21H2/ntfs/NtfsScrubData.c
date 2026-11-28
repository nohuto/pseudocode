/*
 * XREFs of NtfsScrubData @ 0x1C0234578
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0045BD0 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x1C0048758 (McTemplateU0q_EtwWriteTransfer.c)
 *     McTemplateU0pdiiiiq_EtwWriteTransfer @ 0x1C00515A8 (McTemplateU0pdiiiiq_EtwWriteTransfer.c)
 *     McTemplateU0pdiiq_EtwWriteTransfer @ 0x1C005166C (McTemplateU0pdiiq_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x1C0052338 (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     McTemplateU0pqqq_EtwWriteTransfer @ 0x1C0052BC0 (McTemplateU0pqqq_EtwWriteTransfer.c)
 *     McTemplateU0qid_EtwWriteTransfer @ 0x1C0052C68 (McTemplateU0qid_EtwWriteTransfer.c)
 *     NtfsScrubGetSystemScb @ 0x1C0053554 (NtfsScrubGetSystemScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsScrubDataInternal @ 0x1C02357B4 (NtfsScrubDataInternal.c)
 */

__int64 __fastcall NtfsScrubData(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  _QWORD *v10; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r12d
  __m128i *v14; // rbx
  unsigned int v15; // r8d
  int v16; // ecx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rcx
  unsigned int v21; // r14d
  __int64 v22; // rdi
  __int64 v23; // r9
  __int64 v24; // r9
  unsigned __int16 v25; // cx
  _QWORD *v26; // rbx
  __int64 Blink; // rcx
  int v28; // eax
  __int64 v29; // rdx
  int v30; // ebx
  unsigned int v31; // r14d
  char v32; // r12
  unsigned int v33; // ebx
  __int64 v34; // rbx
  __int32 v35; // r8d
  int v36; // eax
  __m128i v37; // xmm0
  __m128i v38; // xmm1
  size_t v39; // rbx
  BOOLEAN IsThreadTerminating; // al
  unsigned int v41; // ebx
  char v42; // [rsp+70h] [rbp-168h]
  unsigned int v43; // [rsp+74h] [rbp-164h]
  __int64 SystemScb; // [rsp+80h] [rbp-158h] BYREF
  unsigned int v45; // [rsp+88h] [rbp-150h]
  _QWORD *v46; // [rsp+90h] [rbp-148h] BYREF
  unsigned int v47; // [rsp+98h] [rbp-140h]
  __m128i v48; // [rsp+A0h] [rbp-138h] BYREF
  __m128i v49; // [rsp+B0h] [rbp-128h]
  __int32 v50; // [rsp+C0h] [rbp-118h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-110h] BYREF
  __int64 v52; // [rsp+D0h] [rbp-108h] BYREF
  __int32 v53; // [rsp+D8h] [rbp-100h]
  int v54; // [rsp+DCh] [rbp-FCh]
  __int32 v55; // [rsp+E0h] [rbp-F8h]
  __int64 v56; // [rsp+E8h] [rbp-F0h] BYREF
  struct _KEVENT Event[7]; // [rsp+F0h] [rbp-E8h] BYREF

  v46 = 0LL;
  v51 = 0LL;
  SystemScb = 0LL;
  v52 = 0LL;
  v42 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)&v46, &v51, (__int64)&SystemScb, (__int64)&v52, 0);
  v7 = v6;
  v45 = v6;
  if ( v6 - 2 > 2 && v6 != 6 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1288E4u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214693;
      goto LABEL_12;
    }
    return v8;
  }
  v10 = v46;
  if ( *((_DWORD *)v46 + 1715) < 2u )
  {
    v8 = -1073740679;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000479, 0x1288EEu);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740679, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214703;
      goto LABEL_12;
    }
    return v8;
  }
  v54 = *(_DWORD *)(v5 + 80) & 2;
  v12 = *(unsigned int *)(v4 + 16);
  v13 = *(_DWORD *)(v4 + 8);
  if ( (unsigned int)v12 < 0xC0 )
  {
    v8 = -1073741578;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000F6, 0x128913u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741578, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214740;
      goto LABEL_12;
    }
    return v8;
  }
  v14 = *(__m128i **)(a2 + 24);
  if ( v14->m128i_i32[0] != 1232 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12891Bu);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214748;
      goto LABEL_12;
    }
    return v8;
  }
  if ( (v14->m128i_i32[1] & 1) != 0 && (unsigned int)v12 < 0xE0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 0x128923u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225717LL;
    v15 = 1214756;
LABEL_46:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000F5, v15);
    return 3221225717LL;
  }
  if ( v13 < 0x4D0 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12892Au);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214763;
      goto LABEL_12;
    }
    return v8;
  }
  if ( (v14->m128i_i32[1] & 1) != 0 )
  {
    if ( v14[12].m128i_i32[0] != 32 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 0x12893Bu);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225717LL;
      v15 = 1214780;
      goto LABEL_46;
    }
    if ( (v14[12].m128i_i32[1] & 0xFFFFFFFE) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 0x128941u);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225717LL;
      v15 = 1214786;
      goto LABEL_46;
    }
    v48 = v14[12];
    v49 = v14[13];
    if ( (v48.m128i_i8[4] & 1) != 0 )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) == 0 )
      {
        goto LABEL_63;
      }
      v49.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v49, 8));
      v48.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(&v48), 8));
      McTemplateU0qid_EtwWriteTransfer(v12, (__int64)v46, v48.m128i_i32[2]);
    }
    else
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) == 0 )
      {
        goto LABEL_63;
      }
      v49.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v49, 8));
      McTemplateU0ppd_EtwWriteTransfer(v12, &fsctrl_c35159, SystemScb);
    }
  }
  else
  {
    v48 = 0LL;
    v49 = 0LL;
    v48.m128i_i32[0] = 32;
    if ( v6 != 4 )
      goto LABEL_63;
    *(__int64 *)((char *)v48.m128i_i64 + 4) = 1LL;
    if ( a1 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
        goto LABEL_63;
    }
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) == 0 )
      goto LABEL_63;
    McTemplateU0q_EtwWriteTransfer(v12, &fsctrl_c35182, 0);
  }
  v10 = v46;
LABEL_63:
  v16 = *(_DWORD *)(v51 + 176);
  if ( (v16 & 0x10000000) == 0 && (v16 & 0x20000) != 0 )
  {
    v8 = -1073740680;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000478, 0x128981u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740680, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214850;
      goto LABEL_12;
    }
    return v8;
  }
  v17 = *(unsigned __int16 *)(v52 + 104);
  if ( (v17 & 0x200) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*(unsigned __int16 *)(v52 + 16) >> 1, &fsctrl_c35211, KeGetCurrentThread());
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12899Bu);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214876;
      goto LABEL_12;
    }
    return v8;
  }
  if ( (*((_DWORD *)v10 + 1) & 0xA000021) != 1 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v18 = *((_DWORD *)v10 + 1);
    if ( (v18 & 0x20) != 0 )
    {
      v8 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x1289ADu);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v7, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1214894;
        goto LABEL_12;
      }
      return v8;
    }
    if ( (v18 & 0x8000000) != 0 || (v18 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x1289B8u);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v7, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1289B9u);
      return 3221226094LL;
    }
    if ( (v18 & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1289C1u);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v7, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1214914;
        goto LABEL_12;
      }
      return v8;
    }
  }
  if ( (*(_DWORD *)(SystemScb + 496) & 0x1000000) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v8 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0x1289CDu);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214926;
      goto LABEL_12;
    }
    return v8;
  }
  v19 = *(_QWORD *)(SystemScb + 512);
  if ( v19 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v17, &fsctrl_c35289, SystemScb);
    }
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x1289E0u);
    LOBYTE(v19) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v19, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214945;
      goto LABEL_12;
    }
    return v8;
  }
  memset(Event, 0, sizeof(Event));
  KeInitializeEvent(Event, SynchronizationEvent, 0);
  Event[1].Header.LockNV = v14->m128i_i32[1];
  v21 = v14->m128i_u32[2];
  LODWORD(v51) = v21;
  v22 = *(_QWORD *)(a2 + 24);
  if ( (v14->m128i_i32[1] & 4) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v20, &fsctrl_c35330);
    }
    memset((void *)(v22 + 4), 0, 0xBCuLL);
    *(_DWORD *)v22 = 1232;
    *(_QWORD *)(a2 + 56) = 192LL;
    LOBYTE(v23) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v23, 1);
    return 0LL;
  }
  Event[6].Header.WaitListHead.Blink = (_LIST_ENTRY *)(v22 + 224);
  *(_WORD *)(v22 + 224) = 24;
  v24 = 0LL;
  WORD1(Event[6].Header.WaitListHead.Blink->Flink) = 0;
  WORD2(Event[6].Header.WaitListHead.Blink->Flink) = 0;
  HIWORD(Event[6].Header.WaitListHead.Blink->Flink) = 62;
  if ( v13 > 0x4D0 )
  {
    v25 = v13 - 1232;
    if ( v13 - 1232 >= 0x4000 )
      v25 = 0x4000;
    HIWORD(Event[6].Header.WaitListHead.Blink->Flink) += v25 >> 4;
  }
  v26 = v46;
  if ( v45 == 4 )
  {
    NtfsAcquireSharedVcb(a1, (__int64)v46, 1);
    v42 = 1;
    if ( (*((_DWORD *)v26 + 1) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x128A40u);
      v43 = -1073741202;
LABEL_125:
      v24 = 0LL;
      goto LABEL_199;
    }
    SystemScb = NtfsScrubGetSystemScb(v26, v48.m128i_i32[2]);
    if ( !SystemScb )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000F5, 0x128A55u);
        v24 = 0LL;
      }
      v43 = -1073741579;
      goto LABEL_199;
    }
  }
  v47 = v24;
  while ( 1 )
  {
    while ( 1 )
    {
      v56 = v24;
      v50 = v24;
      v28 = NtfsScrubDataInternal(
              a1,
              a2,
              v52,
              SystemScb,
              (__int64)Event,
              v49.m128i_i32[0],
              v49.m128i_i32[2],
              (__int64)&v56,
              (__int64)&v50);
      v30 = v28;
      v43 = v28;
      Blink = v28 + 0x80000000;
      if ( (Blink & 0x80000000) != 0 || v28 == -1073741807 )
      {
        v24 = 0LL;
        if ( (Event[5].Header.LockNV < 0 || Event[5].Header.WaitListHead.Flink || Event[5].Header.WaitListHead.Blink)
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pdiiiiq_EtwWriteTransfer(
            WORD2(Event[6].Header.WaitListHead.Blink->Flink),
            v29,
            SystemScb,
            Event[5].Header.Lock,
            (char)Event[5].Header.WaitListHead.Flink,
            (char)Event[5].Header.WaitListHead.Blink,
            (char)Event[6].Header.WaitListHead.Flink,
            Event[6].Header.Type,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink));
          goto LABEL_144;
        }
      }
      else
      {
        v24 = 0LL;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pdiiq_EtwWriteTransfer(
            WORD2(Event[6].Header.WaitListHead.Blink->Flink),
            v29,
            SystemScb,
            v28,
            (char)Event[5].Header.WaitListHead.Flink,
            (char)Event[5].Header.WaitListHead.Blink,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink));
LABEL_144:
          v24 = 0LL;
        }
      }
      if ( v30 != -1073741807 )
        break;
      v31 = 0;
      v53 = 0;
      v32 = 0;
      if ( Event[5].Header.LockNV < 0
        || Event[5].Header.WaitListHead.Flink
        || Event[5].Header.WaitListHead.Blink
        || (Blink = (__int64)Event[6].Header.WaitListHead.Blink,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink) == HIWORD(Event[6].Header.WaitListHead.Blink->Flink)) )
      {
        v32 = 1;
        v33 = v45;
        if ( v45 != 4 )
          goto LABEL_160;
        v31 = v48.m128i_i32[2] + 1;
        v53 = v48.m128i_i32[2] + 1;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer(Blink, &fsctrl_c35485, v31);
        }
      }
      else
      {
        v33 = v45;
      }
      if ( v33 != 4 )
      {
LABEL_160:
        SystemScb = 0LL;
        v34 = 0LL;
LABEL_161:
        memset((void *)v22, 0, 0xC0uLL);
        *(_DWORD *)v22 = 1232;
        v24 = 0LL;
        *(_DWORD *)(v22 + 4) = v34 != 0;
        *(_DWORD *)(v22 + 8) = Event[5].Header.Lock;
        *(LIST_ENTRY *)(v22 + 32) = Event[5].Header.WaitListHead;
        *(_QWORD *)(v22 + 16) = Event[6].Header.WaitListHead.Flink;
        *(_QWORD *)(v22 + 24) = *(_QWORD *)&Event[6].Header.Lock;
        *(_QWORD *)(v22 + 48) = v31;
        *(_QWORD *)(a2 + 56) = 192LL;
        v36 = *(_DWORD *)(v22 + 4);
        if ( (v36 & 1) != 0 )
        {
          v37 = v48;
          v38 = v49;
          Blink = 32LL;
          *(_WORD *)(v22 + 56) = 32;
          *(_DWORD *)(v22 + 4) = v36 | 0x40000;
          goto LABEL_196;
        }
        if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) )
        {
          v39 = 16 * (unsigned int)WORD2(Event[6].Header.WaitListHead.Blink->Flink) + 8;
          memmove((void *)(v22 + 192), Event[6].Header.WaitListHead.Blink, v39);
          *(_WORD *)(v22 + 58) = 192;
          *(_DWORD *)(v22 + 4) |= 0x20000u;
          *(_QWORD *)(a2 + 56) += v39;
          v24 = 0LL;
        }
LABEL_198:
        v43 = 0;
        goto LABEL_199;
      }
      v34 = NtfsScrubGetSystemScb(v46, v48.m128i_i32[2] + 1);
      SystemScb = v34;
      if ( !v34 )
        goto LABEL_161;
      v48.m128i_i32[2] = v35;
      v49.m128i_i64[0] = v24;
      v49.m128i_i32[2] = v24;
      if ( v32 )
        goto LABEL_161;
      v21 = v51;
    }
    if ( v30 < 0 )
      break;
    v49.m128i_i64[0] = v56;
    v49.m128i_i32[2] = v50;
    ++v47;
    if ( v54 )
    {
      IsThreadTerminating = PsIsThreadTerminating(KeGetCurrentThread());
      v24 = 0LL;
      if ( IsThreadTerminating )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x128B44u);
          v24 = 0LL;
        }
        v43 = -1073741749;
        goto LABEL_199;
      }
    }
    if ( (!v21 || v47 < v21)
      && !*(_BYTE *)(a2 + 68)
      && Event[5].Header.LockNV >= 0
      && !Event[5].Header.WaitListHead.Flink
      && !Event[5].Header.WaitListHead.Blink )
    {
      Blink = (__int64)Event[6].Header.WaitListHead.Blink;
      if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) != HIWORD(Event[6].Header.WaitListHead.Blink->Flink) )
        continue;
    }
    v41 = 0;
    v55 = 0;
    if ( (Event[5].Header.WaitListHead.Flink || Event[5].Header.WaitListHead.Blink) && v45 == 4 )
    {
      v41 = v48.m128i_i32[2] + 1;
      v55 = v48.m128i_i32[2] + 1;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0q_EtwWriteTransfer(Blink, &fsctrl_c35673, v41);
      }
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
    {
      McTemplateU0pqqq_EtwWriteTransfer(
        WORD2(Event[6].Header.WaitListHead.Blink->Flink),
        v29,
        SystemScb,
        v47,
        *(_BYTE *)(a2 + 68),
        WORD2(Event[6].Header.WaitListHead.Blink->Flink));
    }
    memset((void *)v22, 0, 0xC0uLL);
    *(_DWORD *)v22 = 1232;
    *(_DWORD *)(v22 + 4) = 1;
    *(_DWORD *)(v22 + 8) = Event[5].Header.Lock;
    *(LIST_ENTRY *)(v22 + 32) = Event[5].Header.WaitListHead;
    *(_QWORD *)(v22 + 16) = Event[6].Header.WaitListHead.Flink;
    *(_QWORD *)(v22 + 24) = *(_QWORD *)&Event[6].Header.Lock;
    *(_QWORD *)(v22 + 48) = v41;
    *(_QWORD *)(a2 + 56) = 192LL;
    v37 = v48;
    v38 = v49;
    Blink = 32LL;
    *(_WORD *)(v22 + 56) = 32;
    *(_DWORD *)(v22 + 4) |= 0x40000u;
    v24 = 0LL;
LABEL_196:
    *(__m128i *)(v22 + 192) = v37;
    *(__m128i *)(v22 + 208) = v38;
    *(_QWORD *)(a2 + 56) += 32LL;
    if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) )
    {
      *(_WORD *)(v22 + 58) = 224;
      *(_DWORD *)(v22 + 4) |= 0x20000u;
      *(_QWORD *)(a2 + 56) += 8LL;
      Blink = *(_QWORD *)(a2 + 56) + 16LL * WORD2(Event[6].Header.WaitListHead.Blink->Flink);
      *(_QWORD *)(a2 + 56) = Blink;
    }
    goto LABEL_198;
  }
  if ( NtfsStatusDebugFlags && v43 < 0xFFFFFFED && v43 != -1073741802 && v43 + 2147483643 > 1 && v43 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v43, 0x128B2Bu);
    goto LABEL_125;
  }
LABEL_199:
  if ( v42 != (_BYTE)v24 )
    NtfsReleaseVcb(Blink, (__int64)v46);
  if ( NtfsStatusDebugFlags
    && v43
    && v43 != 294
    && v43 - 298 > 1
    && v43 < 0xFFFFFFED
    && v43 != -1073741802
    && v43 + 2147483643 > 1
    && v43 != -1073741807
    && v43 != 259
    && v43 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v43, 0x128BB5u);
  }
  LOBYTE(v24) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v43, v24, (v43 & 0x80000000) == 0);
  v8 = v43;
  if ( NtfsStatusDebugFlags
    && v43
    && v43 != 294
    && v43 - 298 > 1
    && v43 < 0xFFFFFFED
    && v43 != -1073741802
    && v43 + 2147483643 > 1
    && v43 != -1073741807
    && v43 != 259
    && v43 != -1073741608 )
  {
    v9 = 1215415;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
  }
  return v8;
}
