/*
 * XREFs of NtfsScrubData @ 0x1C023D858
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D718 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048754 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C00487D0 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x1C004B2C4 (McTemplateU0q_EtwWriteTransfer.c)
 *     McTemplateU0pdiiiiq_EtwWriteTransfer @ 0x1C0054018 (McTemplateU0pdiiiiq_EtwWriteTransfer.c)
 *     McTemplateU0pdiiq_EtwWriteTransfer @ 0x1C00540DC (McTemplateU0pdiiq_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x1C0054DA8 (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     McTemplateU0pqqq_EtwWriteTransfer @ 0x1C0055630 (McTemplateU0pqqq_EtwWriteTransfer.c)
 *     McTemplateU0qid_EtwWriteTransfer @ 0x1C00556D8 (McTemplateU0qid_EtwWriteTransfer.c)
 *     NtfsScrubGetSystemScb @ 0x1C0055FE4 (NtfsScrubGetSystemScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsScrubDataInternal @ 0x1C023EAA4 (NtfsScrubDataInternal.c)
 */

__int64 __fastcall NtfsScrubData(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  _QWORD *v10; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r13d
  __m128i *v14; // rbx
  unsigned int v15; // r8d
  int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rcx
  unsigned int v20; // r12d
  __int64 v21; // rdi
  __int64 v22; // r9
  __int64 v23; // r9
  unsigned __int16 v24; // cx
  _QWORD *v25; // rbx
  int v26; // eax
  __int64 v27; // rdx
  int v28; // ebx
  __int64 Blink; // rcx
  unsigned int v30; // r12d
  char v31; // r13
  int v32; // ebx
  __int64 v33; // rbx
  __int32 v34; // r8d
  int v35; // eax
  __m128i v36; // xmm0
  __m128i v37; // xmm1
  size_t v38; // rbx
  BOOLEAN IsThreadTerminating; // al
  unsigned int v40; // ebx
  char v41; // [rsp+70h] [rbp-178h]
  unsigned int v42; // [rsp+74h] [rbp-174h]
  __int64 SystemScb; // [rsp+80h] [rbp-168h] BYREF
  _QWORD *v44; // [rsp+88h] [rbp-160h] BYREF
  int v45; // [rsp+90h] [rbp-158h]
  unsigned int v46; // [rsp+94h] [rbp-154h]
  __m128i v47; // [rsp+98h] [rbp-150h] BYREF
  __m128i v48; // [rsp+A8h] [rbp-140h]
  __int32 v49; // [rsp+B8h] [rbp-130h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-128h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-120h] BYREF
  __int32 v52; // [rsp+D0h] [rbp-118h]
  int v53; // [rsp+D4h] [rbp-114h]
  __int32 v54; // [rsp+D8h] [rbp-110h]
  _QWORD v55[4]; // [rsp+E0h] [rbp-108h] BYREF
  struct _KEVENT Event[7]; // [rsp+100h] [rbp-E8h] BYREF

  v55[1] = a1;
  v44 = 0LL;
  v50 = 0LL;
  SystemScb = 0LL;
  v51 = 0LL;
  v41 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)&v44, &v50, (__int64)&SystemScb, (__int64)&v51, 0);
  v45 = v6;
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128893u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214612;
      goto LABEL_12;
    }
    return v8;
  }
  v10 = v44;
  if ( *((_DWORD *)v44 + 1719) < 2u )
  {
    v8 = -1073740679;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000479, 0x12889Du);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740679, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214622;
      goto LABEL_12;
    }
    return v8;
  }
  v53 = *(_DWORD *)(v5 + 80) & 2;
  v12 = *(unsigned int *)(v4 + 16);
  v13 = *(_DWORD *)(v4 + 8);
  if ( (unsigned int)v12 < 0xC0 )
  {
    v8 = -1073741578;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000F6, 0x1288C2u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741578, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214659;
      goto LABEL_12;
    }
    return v8;
  }
  v14 = *(__m128i **)(a2 + 24);
  if ( v14->m128i_i32[0] != 1232 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1288CAu);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214667;
      goto LABEL_12;
    }
    return v8;
  }
  if ( (v14->m128i_i32[1] & 1) != 0 && (unsigned int)v12 < 0xE0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 0x1288D2u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225717LL;
    v15 = 1214675;
LABEL_46:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000F5, v15);
    return 3221225717LL;
  }
  if ( v13 < 0x4D0 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1288D9u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214682;
      goto LABEL_12;
    }
    return v8;
  }
  if ( (v14->m128i_i32[1] & 1) != 0 )
  {
    if ( v14[12].m128i_i32[0] != 32 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 0x1288EAu);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225717LL;
      v15 = 1214699;
      goto LABEL_46;
    }
    if ( (v14[12].m128i_i32[1] & 0xFFFFFFFE) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 0x1288F0u);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225717LL;
      v15 = 1214705;
      goto LABEL_46;
    }
    v47 = v14[12];
    v48 = v14[13];
    if ( (v47.m128i_i8[4] & 1) != 0 )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) == 0 )
      {
        goto LABEL_63;
      }
      v48.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v48, 8));
      v47.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(&v47), 8));
      McTemplateU0qid_EtwWriteTransfer(v12, (__int64)v44, v47.m128i_i32[2]);
    }
    else
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) == 0 )
      {
        goto LABEL_63;
      }
      v48.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v48, 8));
      McTemplateU0ppd_EtwWriteTransfer(v12, &fsctrl_c35078, SystemScb);
    }
  }
  else
  {
    v47 = 0LL;
    v48 = 0LL;
    v47.m128i_i32[0] = 32;
    if ( v6 != 4 )
      goto LABEL_63;
    *(__int64 *)((char *)v47.m128i_i64 + 4) = 1LL;
    if ( a1 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
        goto LABEL_63;
    }
    if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) == 0 )
      goto LABEL_63;
    McTemplateU0q_EtwWriteTransfer(v12, &fsctrl_c35101, 0);
  }
  v10 = v44;
LABEL_63:
  v16 = *(_DWORD *)(v50 + 176);
  if ( (v16 & 0x10000000) == 0 && (v16 & 0x20000) != 0 )
  {
    v8 = -1073740680;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000478, 0x128930u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740680, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214769;
      goto LABEL_12;
    }
    return v8;
  }
  v17 = *(unsigned __int16 *)(v51 + 104);
  if ( (v17 & 0x200) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v55[2] = v10[31] + 32LL;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*(unsigned __int16 *)(v51 + 16) >> 1, &fsctrl_c35130, KeGetCurrentThread());
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12894Au);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214795;
      goto LABEL_12;
    }
    return v8;
  }
  if ( (*((_DWORD *)v10 + 1) & 0xA000021) != 1 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v17 = *((unsigned int *)v10 + 1);
    if ( (v17 & 0x20) != 0 )
    {
      v8 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12895Cu);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, v7, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1214813;
        goto LABEL_12;
      }
      return v8;
    }
    if ( (v17 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x128967u);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, v7, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x128968u);
      return 3221226094LL;
    }
    if ( (v17 & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x128970u);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v7, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1214833;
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
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0x12897Cu);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741816, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214845;
      goto LABEL_12;
    }
    return v8;
  }
  v18 = *(_QWORD *)(SystemScb + 512);
  if ( v18 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v17, &fsctrl_c35208, SystemScb);
    }
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12898Fu);
    LOBYTE(v18) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741637, v18, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1214864;
      goto LABEL_12;
    }
    return v8;
  }
  memset(Event, 0, sizeof(Event));
  KeInitializeEvent(Event, SynchronizationEvent, 0);
  Event[1].Header.LockNV = v14->m128i_i32[1];
  v20 = v14->m128i_u32[2];
  LODWORD(v50) = v20;
  v21 = *(_QWORD *)(a2 + 24);
  if ( (v14->m128i_i32[1] & 4) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v19, &fsctrl_c35249);
    }
    memset((void *)(v21 + 4), 0, 0xBCuLL);
    *(_DWORD *)v21 = 1232;
    *(_QWORD *)(a2 + 56) = 192LL;
    LOBYTE(v22) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v22, 1);
    return 0LL;
  }
  Event[6].Header.WaitListHead.Blink = (_LIST_ENTRY *)(v21 + 224);
  *(_WORD *)(v21 + 224) = 24;
  v23 = 0LL;
  WORD1(Event[6].Header.WaitListHead.Blink->Flink) = 0;
  WORD2(Event[6].Header.WaitListHead.Blink->Flink) = 0;
  HIWORD(Event[6].Header.WaitListHead.Blink->Flink) = 62;
  if ( v13 > 0x4D0 )
  {
    v24 = v13 - 1232;
    if ( v13 - 1232 >= 0x4000 )
      v24 = 0x4000;
    HIWORD(Event[6].Header.WaitListHead.Blink->Flink) += v24 >> 4;
  }
  v25 = v44;
  if ( v45 == 4 )
  {
    NtfsAcquireSharedVcb(a1, (__int64)v44, 1);
    v41 = 1;
    if ( (*((_DWORD *)v25 + 1) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1289EFu);
      v42 = -1073741202;
LABEL_124:
      v23 = 0LL;
      goto LABEL_198;
    }
    SystemScb = NtfsScrubGetSystemScb(v25, v47.m128i_i32[2]);
    if ( !SystemScb )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000F5, 0x128A04u);
        v23 = 0LL;
      }
      v42 = -1073741579;
      goto LABEL_198;
    }
  }
  v46 = v23;
  while ( 1 )
  {
    while ( 1 )
    {
      v55[0] = v23;
      v49 = v23;
      v26 = NtfsScrubDataInternal(
              a1,
              a2,
              v51,
              SystemScb,
              (__int64)Event,
              v48.m128i_i32[0],
              v48.m128i_i32[2],
              (__int64)v55,
              (__int64)&v49);
      v28 = v26;
      v42 = v26;
      Blink = v26 + 0x80000000;
      if ( (Blink & 0x80000000) != 0 || v26 == -1073741807 )
      {
        v23 = 0LL;
        if ( (Event[5].Header.LockNV < 0 || Event[5].Header.WaitListHead.Flink || Event[5].Header.WaitListHead.Blink)
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pdiiiiq_EtwWriteTransfer(
            WORD2(Event[6].Header.WaitListHead.Blink->Flink),
            v27,
            SystemScb,
            Event[5].Header.Lock,
            (char)Event[5].Header.WaitListHead.Flink,
            (char)Event[5].Header.WaitListHead.Blink,
            (char)Event[6].Header.WaitListHead.Flink,
            Event[6].Header.Type,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink));
          goto LABEL_143;
        }
      }
      else
      {
        v23 = 0LL;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pdiiq_EtwWriteTransfer(
            WORD2(Event[6].Header.WaitListHead.Blink->Flink),
            v27,
            SystemScb,
            v26,
            (char)Event[5].Header.WaitListHead.Flink,
            (char)Event[5].Header.WaitListHead.Blink,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink));
LABEL_143:
          v23 = 0LL;
        }
      }
      if ( v28 != -1073741807 )
        break;
      v30 = 0;
      v52 = 0;
      v31 = 0;
      if ( Event[5].Header.LockNV < 0
        || Event[5].Header.WaitListHead.Flink
        || Event[5].Header.WaitListHead.Blink
        || (Blink = (__int64)Event[6].Header.WaitListHead.Blink,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink) == HIWORD(Event[6].Header.WaitListHead.Blink->Flink)) )
      {
        v31 = 1;
        v32 = v45;
        if ( v45 != 4 )
          goto LABEL_159;
        v30 = v47.m128i_i32[2] + 1;
        v52 = v47.m128i_i32[2] + 1;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer(Blink, &fsctrl_c35404, v30);
        }
      }
      else
      {
        v32 = v45;
      }
      if ( v32 != 4 )
      {
LABEL_159:
        SystemScb = 0LL;
        v33 = 0LL;
LABEL_160:
        memset((void *)v21, 0, 0xC0uLL);
        *(_DWORD *)v21 = 1232;
        v23 = 0LL;
        *(_DWORD *)(v21 + 4) = v33 != 0;
        *(_DWORD *)(v21 + 8) = Event[5].Header.Lock;
        *(LIST_ENTRY *)(v21 + 32) = Event[5].Header.WaitListHead;
        *(_QWORD *)(v21 + 16) = Event[6].Header.WaitListHead.Flink;
        *(_QWORD *)(v21 + 24) = *(_QWORD *)&Event[6].Header.Lock;
        *(_QWORD *)(v21 + 48) = v30;
        *(_QWORD *)(a2 + 56) = 192LL;
        v35 = *(_DWORD *)(v21 + 4);
        if ( (v35 & 1) != 0 )
        {
          v36 = v47;
          v37 = v48;
          *(_WORD *)(v21 + 56) = 32;
          *(_DWORD *)(v21 + 4) = v35 | 0x40000;
          goto LABEL_195;
        }
        if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) )
        {
          v38 = 16 * (unsigned int)WORD2(Event[6].Header.WaitListHead.Blink->Flink) + 8;
          memmove((void *)(v21 + 192), Event[6].Header.WaitListHead.Blink, v38);
          *(_WORD *)(v21 + 58) = 192;
          *(_DWORD *)(v21 + 4) |= 0x20000u;
          *(_QWORD *)(a2 + 56) += v38;
          v23 = 0LL;
        }
LABEL_197:
        v42 = 0;
        goto LABEL_198;
      }
      v33 = NtfsScrubGetSystemScb(v44, v47.m128i_i32[2] + 1);
      SystemScb = v33;
      if ( !v33 )
        goto LABEL_160;
      v47.m128i_i32[2] = v34;
      v48.m128i_i64[0] = v23;
      v48.m128i_i32[2] = v23;
      if ( v31 )
        goto LABEL_160;
      v20 = v50;
    }
    if ( v28 < 0 )
      break;
    v48.m128i_i64[0] = v55[0];
    v48.m128i_i32[2] = v49;
    ++v46;
    if ( v53 )
    {
      IsThreadTerminating = PsIsThreadTerminating(KeGetCurrentThread());
      v23 = 0LL;
      if ( IsThreadTerminating )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x128AF3u);
          v23 = 0LL;
        }
        v42 = -1073741749;
        goto LABEL_198;
      }
    }
    if ( (!v20 || v46 < v20)
      && !*(_BYTE *)(a2 + 68)
      && Event[5].Header.LockNV >= 0
      && !Event[5].Header.WaitListHead.Flink
      && !Event[5].Header.WaitListHead.Blink )
    {
      Blink = (__int64)Event[6].Header.WaitListHead.Blink;
      if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) != HIWORD(Event[6].Header.WaitListHead.Blink->Flink) )
        continue;
    }
    v40 = 0;
    v54 = 0;
    if ( (Event[5].Header.WaitListHead.Flink || Event[5].Header.WaitListHead.Blink) && v45 == 4 )
    {
      v40 = v47.m128i_i32[2] + 1;
      v54 = v47.m128i_i32[2] + 1;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) != 0 )
      {
        McTemplateU0q_EtwWriteTransfer(Blink, &fsctrl_c35592, v40);
      }
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) != 0 )
    {
      McTemplateU0pqqq_EtwWriteTransfer(
        WORD2(Event[6].Header.WaitListHead.Blink->Flink),
        v27,
        SystemScb,
        v46,
        *(_BYTE *)(a2 + 68),
        WORD2(Event[6].Header.WaitListHead.Blink->Flink));
    }
    memset((void *)v21, 0, 0xC0uLL);
    *(_DWORD *)v21 = 1232;
    *(_DWORD *)(v21 + 4) = 1;
    *(_DWORD *)(v21 + 8) = Event[5].Header.Lock;
    *(LIST_ENTRY *)(v21 + 32) = Event[5].Header.WaitListHead;
    *(_QWORD *)(v21 + 16) = Event[6].Header.WaitListHead.Flink;
    *(_QWORD *)(v21 + 24) = *(_QWORD *)&Event[6].Header.Lock;
    *(_QWORD *)(v21 + 48) = v40;
    *(_QWORD *)(a2 + 56) = 192LL;
    v36 = v47;
    v37 = v48;
    *(_WORD *)(v21 + 56) = 32;
    *(_DWORD *)(v21 + 4) |= 0x40000u;
    v23 = 0LL;
LABEL_195:
    *(__m128i *)(v21 + 192) = v36;
    *(__m128i *)(v21 + 208) = v37;
    *(_QWORD *)(a2 + 56) += 32LL;
    if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) )
    {
      *(_WORD *)(v21 + 58) = 224;
      *(_DWORD *)(v21 + 4) |= 0x20000u;
      *(_QWORD *)(a2 + 56) += 8LL;
      *(_QWORD *)(a2 + 56) += 16LL * WORD2(Event[6].Header.WaitListHead.Blink->Flink);
    }
    goto LABEL_197;
  }
  if ( NtfsStatusDebugFlags && v42 < 0xFFFFFFED && v42 != -1073741802 && v42 + 2147483643 > 1 && v42 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v42, 0x128ADAu);
    goto LABEL_124;
  }
LABEL_198:
  if ( v41 != (_BYTE)v23 )
    NtfsReleaseVcb(a1, (__int64)v44);
  if ( NtfsStatusDebugFlags
    && v42
    && v42 != 294
    && v42 - 298 > 1
    && v42 < 0xFFFFFFED
    && v42 != -1073741802
    && v42 + 2147483643 > 1
    && v42 != -1073741807
    && v42 != 259
    && v42 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v42, 0x128B64u);
  }
  LOBYTE(v23) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v42, v23, (v42 & 0x80000000) == 0);
  v8 = v42;
  if ( NtfsStatusDebugFlags
    && v42
    && v42 != 294
    && v42 - 298 > 1
    && v42 < 0xFFFFFFED
    && v42 != -1073741802
    && v42 + 2147483643 > 1
    && v42 != -1073741807
    && v42 != 259
    && v42 != -1073741608 )
  {
    v9 = 1215334;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
  }
  return v8;
}
