/*
 * XREFs of NtfsScrubData
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0pdiiiiq_EtwWriteTransfer
 *     McTemplateU0pdiiq_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer
 *     McTemplateU0pqqq_EtwWriteTransfer
 *     McTemplateU0q_EtwWriteTransfer
 *     McTemplateU0qid_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsScrubDataInternal
 *     NtfsScrubGetSystemScb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsScrubData(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 FileObject; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  _QWORD *v9; // rdx
  __int64 Options; // rcx
  unsigned int Length; // r13d
  __m128i *MasterIrp; // rbx
  unsigned int v14; // r8d
  int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // r12d
  _IRP *v19; // rdi
  __int64 v20; // r9
  unsigned __int16 v21; // cx
  _QWORD *v22; // rbx
  int v23; // eax
  __int64 v24; // rdx
  int v25; // ebx
  __int64 Blink; // rcx
  unsigned int v27; // r12d
  char v28; // r13
  int v29; // ebx
  __int64 v30; // rbx
  __int32 v31; // r8d
  int v32; // eax
  __m128i v33; // xmm0
  __m128i v34; // xmm1
  size_t v35; // rbx
  BOOLEAN IsThreadTerminating; // al
  unsigned int v37; // ebx
  char v38; // [rsp+70h] [rbp-178h]
  unsigned int v39; // [rsp+74h] [rbp-174h]
  __int64 SystemScb; // [rsp+80h] [rbp-168h] BYREF
  _QWORD *v41; // [rsp+88h] [rbp-160h] BYREF
  int v42; // [rsp+90h] [rbp-158h]
  unsigned int v43; // [rsp+94h] [rbp-154h]
  __m128i v44; // [rsp+98h] [rbp-150h] BYREF
  __m128i v45; // [rsp+A8h] [rbp-140h]
  __int32 v46; // [rsp+B8h] [rbp-130h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-128h] BYREF
  __int64 v48; // [rsp+C8h] [rbp-120h] BYREF
  __int32 v49; // [rsp+D0h] [rbp-118h]
  int v50; // [rsp+D4h] [rbp-114h]
  __int32 v51; // [rsp+D8h] [rbp-110h]
  __int64 v52[4]; // [rsp+E0h] [rbp-108h] BYREF
  _KEVENT Event[7]; // [rsp+100h] [rbp-E8h] BYREF

  v52[1] = a1;
  v41 = 0LL;
  v47 = 0LL;
  SystemScb = 0LL;
  v48 = 0LL;
  v38 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = (__int64)CurrentStackLocation->FileObject;
  v6 = NtfsDecodeFileObject(a1, FileObject, (__int64)&v41, &v47, (__int64)&SystemScb, (__int64)&v48, 0);
  v42 = v6;
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128893u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1214612;
      goto LABEL_12;
    }
    return v7;
  }
  v9 = v41;
  if ( *((_DWORD *)v41 + 1719) < 2u )
  {
    v7 = -1073740679;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000479, 0x12889Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740679, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1214622;
      goto LABEL_12;
    }
    return v7;
  }
  v50 = *(_DWORD *)(FileObject + 80) & 2;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( (unsigned int)Options < 0xC0 )
  {
    v7 = -1073741578;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000F6, 0x1288C2u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741578, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1214659;
      goto LABEL_12;
    }
    return v7;
  }
  MasterIrp = (__m128i *)a2->AssociatedIrp.MasterIrp;
  if ( MasterIrp->m128i_i32[0] != 1232 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1288CAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1214667;
      goto LABEL_12;
    }
    return v7;
  }
  if ( (MasterIrp->m128i_i32[1] & 1) != 0 && (unsigned int)Options < 0xE0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000F5, 0x1288D2u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225717LL;
    }
    v14 = 1214675;
LABEL_46:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000F5, v14);
    return 3221225717LL;
  }
  if ( Length < 0x4D0 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x1288D9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1214682;
      goto LABEL_12;
    }
    return v7;
  }
  if ( (MasterIrp->m128i_i32[1] & 1) != 0 )
  {
    if ( MasterIrp[12].m128i_i32[0] != 32 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000F5, 0x1288EAu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225717LL;
      }
      v14 = 1214699;
      goto LABEL_46;
    }
    if ( (MasterIrp[12].m128i_i32[1] & 0xFFFFFFFE) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000F5, 0x1288F0u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225717LL;
      }
      v14 = 1214705;
      goto LABEL_46;
    }
    v44 = MasterIrp[12];
    v45 = MasterIrp[13];
    if ( (v44.m128i_i8[4] & 1) != 0 )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) == 0 )
      {
        goto LABEL_63;
      }
      v45.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v45, 8));
      v44.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(&v44), 8));
      McTemplateU0qid_EtwWriteTransfer(Options, (__int64)v41, v44.m128i_i32[2]);
    }
    else
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) == 0 )
      {
        goto LABEL_63;
      }
      v45.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v45, 8));
      McTemplateU0ppd_EtwWriteTransfer(Options, &fsctrl_c35078, SystemScb);
    }
  }
  else
  {
    v44 = 0LL;
    v45 = 0LL;
    v44.m128i_i32[0] = 32;
    if ( v6 != 4 )
    {
      goto LABEL_63;
    }
    *(__int64 *)((char *)v44.m128i_i64 + 4) = 1LL;
    if ( a1 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
      {
        goto LABEL_63;
      }
    }
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) == 0 )
    {
      goto LABEL_63;
    }
    McTemplateU0q_EtwWriteTransfer(Options, &fsctrl_c35101, 0);
  }
  v9 = v41;
LABEL_63:
  v15 = *(_DWORD *)(v47 + 176);
  if ( (v15 & 0x10000000) == 0 && (v15 & 0x20000) != 0 )
  {
    v7 = -1073740680;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000478, 0x128930u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740680, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1214769;
      goto LABEL_12;
    }
    return v7;
  }
  v16 = *(unsigned __int16 *)(v48 + 104);
  if ( (v16 & 0x200) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v52[2] = v9[31] + 32LL;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*(unsigned __int16 *)(v48 + 16) >> 1, &fsctrl_c35130, KeGetCurrentThread());
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12894Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1214795;
      goto LABEL_12;
    }
    return v7;
  }
  if ( (*((_DWORD *)v9 + 1) & 0xA000021) != 1 )
  {
    a2->IoStatus.Information = 0LL;
    v16 = *((unsigned int *)v9 + 1);
    if ( (v16 & 0x20) != 0 )
    {
      v7 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x12895Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1214813;
        goto LABEL_12;
      }
      return v7;
    }
    if ( (v16 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x128967u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x128968u);
      }
      return 3221226094LL;
    }
    if ( (v16 & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x128970u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1214833;
        goto LABEL_12;
      }
      return v7;
    }
  }
  if ( (*(_DWORD *)(SystemScb + 496) & 0x1000000) != 0 )
  {
    a2->IoStatus.Information = 0LL;
    v7 = -1073741816;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000008, 0x12897Cu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1214845;
      goto LABEL_12;
    }
    return v7;
  }
  if ( *(_QWORD *)(SystemScb + 512) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v16, &fsctrl_c35208, SystemScb);
    }
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12898Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1214864;
      goto LABEL_12;
    }
    return v7;
  }
  memset(Event, 0, sizeof(Event));
  KeInitializeEvent(Event, SynchronizationEvent, 0);
  Event[1].Header.Lock = MasterIrp->m128i_i32[1];
  v18 = MasterIrp->m128i_u32[2];
  LODWORD(v47) = v18;
  v19 = a2->AssociatedIrp.MasterIrp;
  if ( (MasterIrp->m128i_i32[1] & 4) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v17, &fsctrl_c35249);
    }
    memset(&v19->Size + 1, 0, 0xBCuLL);
    *(_DWORD *)&v19->Type = 1232;
    a2->IoStatus.Information = 192LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
    return 0LL;
  }
  Event[6].Header.WaitListHead.Blink = (_LIST_ENTRY *)&v19[1].Flags;
  LOWORD(v19[1].Flags) = 24;
  v20 = 0LL;
  WORD1(Event[6].Header.WaitListHead.Blink->Flink) = 0;
  WORD2(Event[6].Header.WaitListHead.Blink->Flink) = 0;
  HIWORD(Event[6].Header.WaitListHead.Blink->Flink) = 62;
  if ( Length > 0x4D0 )
  {
    v21 = Length - 1232;
    if ( Length - 1232 >= 0x4000 )
    {
      v21 = 0x4000;
    }
    HIWORD(Event[6].Header.WaitListHead.Blink->Flink) += v21 >> 4;
  }
  v22 = v41;
  if ( v42 == 4 )
  {
    NtfsAcquireSharedVcb(a1, (__int64)v41, 1);
    v38 = 1;
    if ( (*((_DWORD *)v22 + 1) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1289EFu);
      }
      v39 = -1073741202;
LABEL_124:
      LOBYTE(v20) = 0;
      goto LABEL_198;
    }
    SystemScb = NtfsScrubGetSystemScb(v22, v44.m128i_i32[2]);
    if ( !SystemScb )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000F5, 0x128A04u);
        LOBYTE(v20) = 0;
      }
      v39 = -1073741579;
      goto LABEL_198;
    }
  }
  v43 = v20;
  while ( 1 )
  {
    while ( 1 )
    {
      v52[0] = v20;
      v46 = v20;
      v23 = NtfsScrubDataInternal(a1, a2, v48, SystemScb, (__int64)Event, v45.m128i_i64[0], v45.m128i_u32[2], v52, &v46);
      v25 = v23;
      v39 = v23;
      Blink = v23 + 0x80000000;
      if ( (Blink & 0x80000000) != 0 || v23 == -1073741807 )
      {
        v20 = 0LL;
        if ( (Event[5].Header.Lock < 0 || Event[5].Header.WaitListHead.Flink || Event[5].Header.WaitListHead.Blink)
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pdiiiiq_EtwWriteTransfer(
            WORD2(Event[6].Header.WaitListHead.Blink->Flink),
            v24,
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
        v20 = 0LL;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pdiiq_EtwWriteTransfer(
            WORD2(Event[6].Header.WaitListHead.Blink->Flink),
            v24,
            SystemScb,
            v23,
            (char)Event[5].Header.WaitListHead.Flink,
            (char)Event[5].Header.WaitListHead.Blink,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink));
LABEL_143:
          v20 = 0LL;
        }
      }
      if ( v25 != -1073741807 )
      {
        break;
      }
      v27 = 0;
      v49 = 0;
      v28 = 0;
      if ( Event[5].Header.Lock < 0
        || Event[5].Header.WaitListHead.Flink
        || Event[5].Header.WaitListHead.Blink
        || (Blink = (__int64)Event[6].Header.WaitListHead.Blink,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink) == HIWORD(Event[6].Header.WaitListHead.Blink->Flink)) )
      {
        v28 = 1;
        v29 = v42;
        if ( v42 != 4 )
        {
          goto LABEL_159;
        }
        v27 = v44.m128i_i32[2] + 1;
        v49 = v44.m128i_i32[2] + 1;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer(Blink, &fsctrl_c35404, v27);
        }
      }
      else
      {
        v29 = v42;
      }
      if ( v29 != 4 )
      {
LABEL_159:
        SystemScb = 0LL;
        v30 = 0LL;
LABEL_160:
        memset(v19, 0, 0xC0uLL);
        *(_DWORD *)&v19->Type = 1232;
        LOBYTE(v20) = 0;
        *(_DWORD *)(&v19->Size + 1) = v30 != 0;
        LODWORD(v19->MdlAddress) = Event[5].Header.Lock;
        v19->ThreadListEntry = Event[5].Header.WaitListHead;
        *(_QWORD *)&v19->Flags = Event[6].Header.WaitListHead.Flink;
        v19->AssociatedIrp.MasterIrp = *(_IRP **)&Event[6].Header.Lock;
        v19->IoStatus.Pointer = (PVOID)v27;
        a2->IoStatus.Information = 192LL;
        v32 = *(_DWORD *)(&v19->Size + 1);
        if ( (v32 & 1) != 0 )
        {
          v33 = v44;
          v34 = v45;
          LOWORD(v19->IoStatus.Information) = 32;
          *(_DWORD *)(&v19->Size + 1) = v32 | 0x40000;
          goto LABEL_195;
        }
        if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) )
        {
          v35 = 16 * (unsigned int)WORD2(Event[6].Header.WaitListHead.Blink->Flink) + 8;
          memmove(&v19->Tail.CompletionKey + 9, Event[6].Header.WaitListHead.Blink, v35);
          WORD1(v19->IoStatus.Information) = 192;
          *(_DWORD *)(&v19->Size + 1) |= 0x20000u;
          a2->IoStatus.Information += v35;
          LOBYTE(v20) = 0;
        }
LABEL_197:
        v39 = 0;
        goto LABEL_198;
      }
      v30 = NtfsScrubGetSystemScb(v41, v44.m128i_i32[2] + 1);
      SystemScb = v30;
      if ( !v30 )
      {
        goto LABEL_160;
      }
      v44.m128i_i32[2] = v31;
      v45.m128i_i64[0] = v20;
      v45.m128i_i32[2] = v20;
      if ( v28 )
      {
        goto LABEL_160;
      }
      v18 = v47;
    }
    if ( v25 < 0 )
    {
      break;
    }
    v45.m128i_i64[0] = v52[0];
    v45.m128i_i32[2] = v46;
    ++v43;
    if ( v50 )
    {
      IsThreadTerminating = PsIsThreadTerminating(KeGetCurrentThread());
      v20 = 0LL;
      if ( IsThreadTerminating )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x128AF3u);
          LOBYTE(v20) = 0;
        }
        v39 = -1073741749;
        goto LABEL_198;
      }
    }
    if ( (!v18 || v43 < v18)
      && !a2->Cancel
      && Event[5].Header.Lock >= 0
      && !Event[5].Header.WaitListHead.Flink
      && !Event[5].Header.WaitListHead.Blink )
    {
      Blink = (__int64)Event[6].Header.WaitListHead.Blink;
      if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) != HIWORD(Event[6].Header.WaitListHead.Blink->Flink) )
      {
        continue;
      }
    }
    v37 = 0;
    v51 = 0;
    if ( (Event[5].Header.WaitListHead.Flink || Event[5].Header.WaitListHead.Blink) && v42 == 4 )
    {
      v37 = v44.m128i_i32[2] + 1;
      v51 = v44.m128i_i32[2] + 1;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0q_EtwWriteTransfer(Blink, &fsctrl_c35592, v37);
      }
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
    {
      McTemplateU0pqqq_EtwWriteTransfer(
        WORD2(Event[6].Header.WaitListHead.Blink->Flink),
        v24,
        SystemScb,
        v43,
        a2->Cancel,
        WORD2(Event[6].Header.WaitListHead.Blink->Flink));
    }
    memset(v19, 0, 0xC0uLL);
    *(_DWORD *)&v19->Type = 1232;
    *(_DWORD *)(&v19->Size + 1) = 1;
    LODWORD(v19->MdlAddress) = Event[5].Header.Lock;
    v19->ThreadListEntry = Event[5].Header.WaitListHead;
    *(_QWORD *)&v19->Flags = Event[6].Header.WaitListHead.Flink;
    v19->AssociatedIrp.MasterIrp = *(_IRP **)&Event[6].Header.Lock;
    v19->IoStatus.Pointer = (PVOID)v37;
    a2->IoStatus.Information = 192LL;
    v33 = v44;
    v34 = v45;
    LOWORD(v19->IoStatus.Information) = 32;
    *(_DWORD *)(&v19->Size + 1) |= 0x40000u;
    LOBYTE(v20) = 0;
LABEL_195:
    *(__m128i *)(&v19->Tail.CompletionKey + 9) = v33;
    *(__m128i *)&v19[1].Type = v34;
    a2->IoStatus.Information += 32LL;
    if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) )
    {
      WORD1(v19->IoStatus.Information) = 224;
      *(_DWORD *)(&v19->Size + 1) |= 0x20000u;
      a2->IoStatus.Information += 8LL;
      a2->IoStatus.Information += 16LL * WORD2(Event[6].Header.WaitListHead.Blink->Flink);
    }
    goto LABEL_197;
  }
  if ( NtfsStatusDebugFlags && v39 < 0xFFFFFFED && v39 != -1073741802 && v39 + 2147483643 > 1 && v39 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v39, 0x128ADAu);
    goto LABEL_124;
  }
LABEL_198:
  if ( v38 != (_BYTE)v20 )
  {
    NtfsReleaseVcb(a1, (__int64)v41);
  }
  if ( NtfsStatusDebugFlags
    && v39
    && v39 != 294
    && v39 - 298 > 1
    && v39 < 0xFFFFFFED
    && v39 != -1073741802
    && v39 + 2147483643 > 1
    && v39 != -1073741807
    && v39 != 259
    && v39 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v39, 0x128B64u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v39, a2 != 0LL, (v39 & 0x80000000) == 0);
  v7 = v39;
  if ( NtfsStatusDebugFlags
    && v39
    && v39 != 294
    && v39 - 298 > 1
    && v39 < 0xFFFFFFED
    && v39 != -1073741802
    && v39 + 2147483643 > 1
    && v39 != -1073741807
    && v39 != 259
    && v39 != -1073741608 )
  {
    v8 = 1215334;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
  }
  return v7;
}
