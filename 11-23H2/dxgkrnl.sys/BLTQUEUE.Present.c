/*
 * XREFs of ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?PresentDisplayOnly@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAUtagRECT@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSDDILOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Cleanup@BLTENTRY@@QEAAXE@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?InsertQueueHead@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 *     ?InsertQueueTail@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 *     ?IssueCommand@BLTQUEUE@@AEAAJXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RemoveQueueHead@BLTQUEUE@@AEAAPEAVBLTENTRY@@PEAU_LIST_ENTRY@@@Z
 *     ?SetupPresentParameters@BLTENTRY@@QEAAJPEAVBLTQUEUE@@PEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?VmBusSendBlt@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@IIPEAUtagRECT@@2IPEBU4@IPEAE@Z
 *     ?VmBusSendSignalSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBIU_D3DDDICB_SIGNALFLAGS@@K1PEB_K_KPEBQEAX_N6PEAVDXGDEVICE@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall BLTQUEUE::Present(
        BLTQUEUE *this,
        struct DXGCONTEXT *a2,
        struct _D3DKMT_PRESENT *a3,
        struct _DXGKARG_PRESENT *a4,
        struct COREDEVICEACCESS *a5)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // sf
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 Value; // r8d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 Current; // r14
  int v15; // ecx
  char *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  const wchar_t *v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  struct _LIST_ENTRY *v23; // rax
  LARGE_INTEGER *v24; // r13
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r8
  struct DXGADAPTER *Adapter; // rax
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  const struct _DXGKARG_PRESENT *v32; // r9
  struct DXGDEVICE *v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rcx
  bool v36; // zf
  RECT *p_SrcRect; // rax
  struct tagRECT *v38; // rbx
  __int64 v39; // rbx
  const wchar_t *v40; // r9
  LARGE_INTEGER v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  struct DXGPROCESS *v44; // rax
  _DWORD *v45; // rbx
  D3DKMT_HANDLE hDestination; // edx
  struct _DXGKARG_PRESENT *v47; // rcx
  __int64 SubRectCnt; // rdx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v50; // rcx
  __int64 v51; // r8
  struct COREDEVICEACCESS *Timeout; // [rsp+20h] [rbp-F8h]
  void *v53; // [rsp+70h] [rbp-A8h] BYREF
  int v54; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v55; // [rsp+80h] [rbp-98h]
  char v56; // [rsp+88h] [rbp-90h]
  char *v57; // [rsp+90h] [rbp-88h]
  int v58; // [rsp+98h] [rbp-80h]
  struct DXGPROCESS *v59; // [rsp+A0h] [rbp-78h] BYREF
  struct _LIST_ENTRY *v60; // [rsp+A8h] [rbp-70h]
  _QWORD v61[3]; // [rsp+B0h] [rbp-68h] BYREF
  _BYTE v62[80]; // [rsp+C8h] [rbp-50h] BYREF
  BLTQUEUE *v63; // [rsp+120h] [rbp+8h] BYREF
  struct DXGCONTEXT *v64; // [rsp+128h] [rbp+10h]
  struct _D3DKMT_PRESENT *v65; // [rsp+130h] [rbp+18h]
  struct _DXGKARG_PRESENT *v66; // [rsp+138h] [rbp+20h]

  v66 = a4;
  v65 = a3;
  v64 = a2;
  v63 = this;
  v54 = -1;
  v55 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v56 = 1;
    v54 = 12000;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 12000);
    }
  }
  else
  {
    v56 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v54, 12000);
  if ( (*((_DWORD *)this + 238) & 1) == 0 )
  {
    goto LABEL_6;
  }
  Value = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)a3->Flags.Value;
  if ( (*(_BYTE *)&Value & 7) == 0 )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
    if ( v56 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v54);
    }
    LODWORD(Current) = -1073741811;
    return (unsigned int)Current;
  }
  v15 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 16LL) + 436LL);
  v16 = (char *)a2 + 442;
  v57 = (char *)a2 + 442;
  if ( (v15 & 0x10) != 0 )
  {
LABEL_17:
    if ( !*v16 )
    {
      goto LABEL_29;
    }
    goto LABEL_18;
  }
  if ( !*v16 )
  {
    if ( (*((_DWORD *)DXGDODPRESENT::GetAdapter(*(DXGDODPRESENT **)this) + 109) & 0x100) == 0 )
    {
      Current = -1073741811LL;
      WdLogSingleEntry2(2LL, -1073741811LL, (__int64)this);
      v20 = L"0x%I64x unsupported adapter is used for display only Present 0x%I64x.";
LABEL_24:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v20, Current, (__int64)this, 0LL, 0LL, 0LL);
LABEL_25:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
      if ( v56 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v54);
      }
      return (unsigned int)Current;
    }
    v57 = v16;
    goto LABEL_17;
  }
LABEL_18:
  if ( (*(_BYTE *)&Value & 4) == 0 )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
    if ( v56 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v54);
    }
    return 3221225659LL;
  }
LABEL_29:
  if ( *((int *)this + 239) < 0 )
  {
LABEL_6:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
    if ( !v56 )
    {
      return 3221226166LL;
    }
    v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_41:
    if ( v10 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v54);
    }
    return 3221226166LL;
  }
  if ( (*(_BYTE *)&Value & 0x20) != 0 )
  {
    *((_BYTE *)this + 575) = 1;
    if ( (int)BLTQUEUE::IssueCommand(this) < 0 )
    {
      WdLogSingleEntry2(2LL, -1073741130LL, (__int64)this);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x for FlipRestart from BLTQUEUE::Present 0x%I64x.",
        -1073741130LL,
        (__int64)this,
        0LL,
        0LL,
        0LL);
      goto LABEL_6;
    }
  }
  LODWORD(v53) = 0;
  v23 = (struct _LIST_ENTRY *)((char *)this + 232);
  v60 = (struct _LIST_ENTRY *)((char *)this + 232);
  do
  {
    v24 = (LARGE_INTEGER *)BLTQUEUE::RemoveQueueHead(this, v23);
    v61[0] = v24;
    if ( v24 )
    {
      break;
    }
    if ( (a3->Flags.Value & 0x10) != 0 )
    {
      WdLogSingleEntry2(4LL, -1071775486LL, (__int64)this);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
      if ( v56 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v54);
      }
      return 3223191810LL;
    }
    *((_BYTE *)this + 574) = 1;
    v25 = BLTQUEUE::IssueCommand(this);
    Current = v25;
    if ( v25 < 0 )
    {
      WdLogSingleEntry2(2LL, v25, (__int64)this);
      v20 = L"0x%I64x for WaitEntry from BLTQUEUE::Present 0x%I64x.";
      goto LABEL_24;
    }
    LODWORD(v53) = (_DWORD)v53 + 1;
    v23 = v60;
  }
  while ( (unsigned int)v53 < 3 );
  if ( !v24 )
  {
    WdLogSingleEntry2(1LL, -1073741130LL, (__int64)this);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"0x%I64x No BLT entry available for BLTQUEUE::Present 0x%I64x.",
      -1073741130LL,
      (__int64)this,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
    if ( !v56 )
    {
      return 3221226166LL;
    }
    LOBYTE(v8) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_41;
  }
  Adapter = DXGDODPRESENT::GetAdapter(*(DXGDODPRESENT **)this);
  v29 = BLTENTRY::SetupPresentParameters(v24, this, a2, a3, v66, a5, BYTE1(*((_DWORD *)Adapter + 109)) & 1);
  Current = v29;
  if ( v29 < 0 )
  {
    WdLogSingleEntry2(2LL, v29, (__int64)this);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Error 0x%I64x to set up Present parameters 0x%I64x.",
      Current,
      (__int64)this,
      0LL,
      0LL,
      0LL);
    goto LABEL_86;
  }
  if ( (*((_DWORD *)DXGDODPRESENT::GetAdapter(*(DXGDODPRESENT **)this) + 109) & 0x100) != 0 )
  {
    KeWaitForSingleObject((char *)this + 2720, Executive, 0, 0, 0LL);
    if ( (v65->Flags.Value & 8) != 0 )
    {
      LODWORD(Current) = 0;
    }
    else
    {
      LODWORD(Current) = BLTQUEUE::PreparePresentIndirect(this, a2, v65, v32, Timeout, (struct BLTENTRY *)v24);
    }
    KeReleaseMutex((PRKMUTEX)((char *)this + 2720), 0);
    goto LABEL_86;
  }
  if ( !*v57 )
  {
    v53 = 0LL;
    v57 = (char *)*((_QWORD *)a2 + 7);
    v45 = v57 + 8;
    v61[2] = v57 + 8;
    if ( *(_DWORD *)v57 != -791674878
      || ((v65->Flags.Value & 4) == 0 ? (hDestination = v65->hDestination) : (hDestination = v65->hSource),
          *v45 != hDestination) )
    {
      WdLogSingleEntry3(2LL, Current, (__int64)a2, (__int64)this);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid Present request 0x%I64x from 0x%I64x for 0x%I64x.",
        Current,
        (__int64)a2,
        (__int64)this,
        0LL,
        0LL);
      LODWORD(Current) = -1073741811;
      v58 = -1073741811;
      goto LABEL_86;
    }
    if ( (v65->Flags.Value & 4) != 0 )
    {
      memset(v45, 0, 0x48uLL);
      v45[2] |= 4u;
    }
    else
    {
      v47 = v66;
      *((_DWORD *)v57 + 4) = v66->Flags.0;
      v45[3] = v47->Color;
      *((_OWORD *)v45 + 2) = v47->DstRect;
      *((_OWORD *)v45 + 1) = v47->SrcRect;
      SubRectCnt = v47->SubRectCnt;
      if ( (unsigned int)SubRectCnt > (unsigned int)(((unsigned __int64)*((unsigned int *)a2 + 12) - 80) >> 4) )
      {
        v59 = (struct DXGPROCESS *)(16 * SubRectCnt);
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface((__int64)v47, SubRectCnt);
        if ( (*(int (__fastcall **)(__int64, void **, _QWORD, struct DXGPROCESS **, int, int))VirtualMemoryInterface)(
               -1LL,
               &v53,
               0LL,
               &v59,
               4096,
               4) < 0 )
        {
          goto LABEL_86;
        }
        v47 = v66;
      }
      else
      {
        v53 = v45 + 13;
      }
      memmove(v53, v47->pDstSubRects, 16LL * v47->SubRectCnt);
      v45[12] = v66->SubRectCnt;
      *(_QWORD *)v45 = v53;
    }
    *(_DWORD *)v57 = -791674877;
    goto LABEL_86;
  }
  v33 = (struct DXGDEVICE *)*((_QWORD *)a2 + 2);
  v57 = *(char **)(*((_QWORD *)v33 + 2) + 16LL);
  LODWORD(Current) = BLTQUEUE::PrepareStagingBuffer(this, v33, a3->hSource, a5);
  if ( (int)Current >= 0 )
  {
    v36 = (*(_DWORD *)&a3->Flags.0 & 0x80u) == 0;
    p_SrcRect = &a3->SrcRect;
    v38 = (struct tagRECT *)((char *)this + 2840);
    if ( !v36 )
    {
      v38 = p_SrcRect;
    }
    Current = (__int64)DXGPROCESS::GetCurrent(v35, v34);
    v59 = (struct DXGPROCESS *)Current;
    DXGPROCESS::GetAllocationSafe(Current, (DXGALLOCATIONREFERENCE *)&v53, v65->hSource);
    LODWORD(Current) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendBlt(
                         (DXG_GUEST_VIRTUALGPU_VMBUS *)(v57 + 4472),
                         (struct DXGPROCESS *)Current,
                         a2,
                         *((_DWORD *)v53 + 5),
                         *((_DWORD *)this + 697),
                         v38,
                         v38,
                         1u,
                         v38,
                         0,
                         0LL);
    if ( (int)Current >= 0 )
    {
      ++*((_QWORD *)this + 354);
      LODWORD(v63) = *((_DWORD *)a2 + 6);
      LODWORD(Current) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalSyncObject(
                           (DXG_GUEST_VIRTUALGPU_VMBUS *)(v57 + 4472),
                           v59,
                           1u,
                           (unsigned int *)this + 704,
                           0,
                           1u,
                           (unsigned int *)&v63,
                           (unsigned __int64 *)this + 354,
                           0LL,
                           0LL,
                           0,
                           0,
                           0LL);
      v58 = Current;
      if ( (int)Current >= 0 )
      {
        v41 = *(LARGE_INTEGER *)((char *)a2 + 16);
        v24[70] = *(LARGE_INTEGER *)((char *)this + 2832);
        v24[71] = v41;
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v61, (BLTQUEUE *)((char *)this + 728), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v61);
        v44 = DXGPROCESS::GetCurrent(v43, v42);
        DXGPROCESSDDILOCK::DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v62, v44);
        if ( *(_DWORD *)(*(_QWORD *)this + 140LL) )
        {
          LODWORD(Current) = -1073741823;
        }
        else
        {
          v24[11].LowPart = 4;
          v24[9].LowPart = *((_DWORD *)this + 64);
          v24[11].HighPart = *((_DWORD *)this + 699);
          v24[10] = *(LARGE_INTEGER *)((char *)this + 2808);
          LODWORD(Current) = v58;
        }
        DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v62);
        DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v61);
        goto LABEL_71;
      }
      v39 = 1201LL;
      WdLogSingleEntry1(2LL, 1201LL);
      v40 = L"VmBusSendSignalSyncObject failed";
    }
    else
    {
      v39 = 1181LL;
      WdLogSingleEntry1(2LL, 1181LL);
      v40 = L"Blt failed";
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v40, v39, 0LL, 0LL, 0LL, 0LL);
LABEL_71:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v53);
    goto LABEL_86;
  }
  WdLogSingleEntry1(2LL, 1156LL);
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"PrepareStagingBuffer failed", 1156LL, 0LL, 0LL, 0LL, 0LL);
LABEL_86:
  if ( (int)Current < 0 )
  {
    LOBYTE(v30) = 1;
    BLTENTRY::Cleanup((_EX_RUNDOWN_REF **)v24, v30, v31);
    BLTQUEUE::InsertQueueHead((__int64)this, (__int64 *)v60, (__int64)v24, 1LL);
    goto LABEL_25;
  }
  BLTQUEUE::InsertQueueTail((__int64)this, (__int64)this + 216, (__int64)v24, 0LL);
  *((LARGE_INTEGER *)this + 106) = KeQueryPerformanceCounter(0LL);
  KeSetEvent((PRKEVENT)((char *)this + 520), 0, 0);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
  if ( v56 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v50, &EventProfilerExit, v51, v54);
  }
  return 0LL;
}
