/*
 * XREFs of NtDxgkDisplayPortOperation
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DdiDPAuxIoTransmission@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_DPAUXIOTRANSMISSION@@@Z
 *     ?DdiDPI2CIoTransmission@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_DPI2CIOTRANSMISSION@@@Z
 *     ?DdiDPSBMTransmission@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_DPSBMTRANSMISSION@@@Z
 *     ?DdiGetDPAddress@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_GETDPADDRESS@@@Z
 *     ?DdiQueryDPCaps@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_QUERYDPCAPS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SidebandMessageParser@@YAJPEAEIT_SB_MSG_PARSER_CONFIG@@PEAW4_SBMT_REQUEST_ID@@P6AJPEAX0I@Z3@Z
 *     __security_check_cookie
 *     Feature_DP_AUX_V2__private_ReportDeviceUsage
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall NtDxgkDisplayPortOperation(ULONG64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  _OWORD *v4; // rax
  struct DXGADAPTER *v5; // r15
  char LowPart; // si
  char HighPart; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r14
  LONG v12; // r12d
  unsigned __int8 *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r8
  char *v17; // r13
  size_t v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  _QWORD *v21; // rax
  unsigned int v22; // r14d
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  unsigned int v29; // ecx
  unsigned int v30; // edx
  unsigned int v31; // eax
  int v32; // eax
  __int64 v33; // r8
  unsigned int DPCaps; // eax
  unsigned int v35; // ecx
  __int64 v36; // rax
  unsigned int v37; // edx
  __int64 v38; // r8
  unsigned int v39; // eax
  size_t v40; // rdx
  char v41; // r14
  char v42; // r15
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // r8
  BOOLEAN IsMember[8]; // [rsp+60h] [rbp-138h] BYREF
  int v51; // [rsp+68h] [rbp-130h] BYREF
  __int64 v52; // [rsp+70h] [rbp-128h]
  char v53; // [rsp+78h] [rbp-120h]
  __int64 v54; // [rsp+80h] [rbp-118h] BYREF
  struct DXGADAPTER *v55[2]; // [rsp+88h] [rbp-110h] BYREF
  unsigned int v56; // [rsp+98h] [rbp-100h]
  struct _LUID v57[2]; // [rsp+A0h] [rbp-F8h] BYREF
  unsigned int v58; // [rsp+B0h] [rbp-E8h] BYREF
  PVOID P; // [rsp+B8h] [rbp-E0h]
  size_t Size; // [rsp+C0h] [rbp-D8h]
  unsigned __int8 *v61; // [rsp+C8h] [rbp-D0h]
  _BYTE v62[144]; // [rsp+D0h] [rbp-C8h] BYREF

  Feature_DP_AUX_V2__private_ReportDeviceUsage();
  v51 = -1;
  v52 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v53 = 1;
    v51 = 2213;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2213);
    }
  }
  else
  {
    v53 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v51, 2213);
  IsMember[0] = 0;
  if ( (RtlCheckTokenMembership(0LL, SeExports->SeAliasAdminsSid, IsMember) < 0 || !IsMember[0])
    && (RtlCheckTokenMembership(0LL, SeExports->SeLocalSystemSid, IsMember) < 0 || !IsMember[0]) )
  {
    goto LABEL_105;
  }
  v4 = (_OWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v4 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)&v57[0].LowPart = *v4;
  v55[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v55, &v57[1]);
  v5 = v55[0];
  if ( !v55[0] )
  {
    LowPart = v57[1].LowPart;
    HighPart = v57[1].HighPart;
    WdLogSingleEntry3(2LL, v57[1].HighPart, v57[1].LowPart, -1073741811LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v9,
        v8,
        v10,
        0LL,
        0,
        -1,
        L"Invalid Adapter (0x%I64x-0x%I64x) specified, returning 0x%I64x",
        HighPart,
        LowPart,
        13,
        0,
        0);
    }
    goto LABEL_101;
  }
  v11 = (unsigned int)v57[0].HighPart;
  v12 = v57[0].HighPart - 16;
  if ( (unsigned int)(v57[0].HighPart - 17) > 0xFFF )
  {
    WdLogSingleEntry2(3LL, (int)v57[0].LowPart, (unsigned int)v57[0].HighPart);
    goto LABEL_101;
  }
  Size = v12;
  v13 = (unsigned __int8 *)operator new[](v12, 0x4B677844u, POOL_FLAG_PAGED);
  P = v13;
  v61 = v13;
  if ( !v13 )
  {
    DXGADAPTER_REFERENCE::Assign(v55, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v51);
    }
    return 3221225495LL;
  }
  v17 = (char *)(a1 + 16);
  v18 = Size;
  if ( &v17[Size] < v17 || (unsigned __int64)&v17[Size] > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v13, v17, v18);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v62, v5, 0LL);
  if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v62, 0LL) < 0 )
  {
    WdLogSingleEntry2(3LL, v57[1].HighPart, v57[1].LowPart);
LABEL_26:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v62);
    ExFreePoolWithTag(v13, 0);
LABEL_101:
    DXGADAPTER_REFERENCE::Assign(v55, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( v53 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v51);
      }
    }
    return 3221225485LL;
  }
  v20 = *((_QWORD *)v5 + 365);
  if ( !v20 )
  {
    v41 = v57[1].LowPart;
    v42 = v57[1].HighPart;
    WdLogSingleEntry3(2LL, v57[1].HighPart, v57[1].LowPart, -1073741811LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v44,
        v43,
        v45,
        0LL,
        0,
        -1,
        L"Non-display adapter (0x%I64x-0x%I64x) specified, returning 0x%I64x",
        v42,
        v41,
        13,
        0,
        0);
    }
    goto LABEL_26;
  }
  if ( !*((_QWORD *)v5 + 181) )
  {
    v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v19);
    v21[3] = v57[1].HighPart;
    v21[4] = v57[1].LowPart;
    v22 = -1073741637;
    v21[5] = -1073741637LL;
    goto LABEL_30;
  }
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v54, *(_QWORD *)(v20 + 104));
  v26 = (int)v57[0].LowPart;
  switch ( v57[0].LowPart )
  {
    case 1u:
      if ( (unsigned int)v11 < 0x18 )
      {
        v27 = v11;
        v28 = 1LL;
        goto LABEL_44;
      }
      DPCaps = ADAPTER_DISPLAY::DdiQueryDPCaps(*((ADAPTER_DISPLAY **)v5 + 365), (struct _DXGKARG_QUERYDPCAPS *)v13, v25);
      goto LABEL_93;
    case 2u:
      if ( (unsigned int)v11 < 0x2C )
      {
        v27 = v11;
        v28 = 2LL;
        goto LABEL_44;
      }
      DPCaps = ADAPTER_DISPLAY::DdiGetDPAddress(
                 *((ADAPTER_DISPLAY **)v5 + 365),
                 (struct _DXGKARG_GETDPADDRESS *)v13,
                 v25);
      goto LABEL_93;
    case 3u:
      if ( (unsigned int)v11 < 0x38 || (*(_DWORD *)v13 & 1) != 0 )
      {
        v27 = v11;
        v28 = 3LL;
        goto LABEL_44;
      }
      if ( v13[12] > 0x10u )
      {
        goto LABEL_40;
      }
      DPCaps = ADAPTER_DISPLAY::DdiDPAuxIoTransmission(
                 *((ADAPTER_DISPLAY **)v5 + 365),
                 (struct _DXGKARG_DPAUXIOTRANSMISSION *)v13,
                 v25);
      goto LABEL_93;
    case 4u:
      if ( (unsigned int)v11 < 0x3C )
      {
        v27 = v11;
        goto LABEL_63;
      }
      v35 = *((_DWORD *)v13 + 4);
      if ( v35 + 40 > v12 )
      {
        v27 = v35;
        goto LABEL_63;
      }
      v36 = *((unsigned int *)v13 + 6);
      if ( (unsigned int)v36 > v35 )
      {
LABEL_67:
        v27 = v36;
        goto LABEL_63;
      }
      v37 = *((_DWORD *)v13 + 5);
      if ( v37 > v35 )
      {
        v27 = v37;
        goto LABEL_63;
      }
      v38 = *(unsigned int *)v13;
      if ( (v38 & 3) != 0 && ((v38 & 1) == 0 || (_DWORD)v36) )
      {
        if ( (v38 & 2) == 0 )
        {
          goto LABEL_77;
        }
        if ( v37 )
        {
          v36 = *((unsigned int *)v13 + 2);
          if ( (_DWORD)v36 != 110 )
          {
            goto LABEL_67;
          }
LABEL_77:
          v39 = ((unsigned int)v38 >> 3) & 7;
          if ( ((v38 & 4) == 0 || v39 == 1) && v39 <= 4 )
          {
            DPCaps = ADAPTER_DISPLAY::DdiDPI2CIoTransmission(
                       *((ADAPTER_DISPLAY **)v5 + 365),
                       (struct _DXGKARG_DPI2CIOTRANSMISSION *)v13,
                       v38);
LABEL_93:
            v22 = DPCaps;
            v56 = DPCaps;
            v40 = Size;
            if ( (unsigned __int64)&v17[Size] > MmUserProbeAddress || &v17[Size] <= v17 )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v17, v13, v40);
            goto LABEL_53;
          }
          v27 = (*(_DWORD *)v13 >> 3) & 7;
LABEL_63:
          v28 = 4LL;
          goto LABEL_44;
        }
      }
      v26 = 4LL;
      goto LABEL_39;
  }
  if ( v57[0].LowPart != 5 )
  {
LABEL_39:
    WdLogSingleEntry1(3LL, v26);
LABEL_40:
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v54 + 40));
    goto LABEL_26;
  }
  if ( (unsigned int)v11 < 0x3C )
  {
    v27 = v11;
LABEL_43:
    v28 = 5LL;
LABEL_44:
    WdLogSingleEntry2(3LL, v28, v27);
    goto LABEL_40;
  }
  v29 = *((_DWORD *)v13 + 2);
  if ( v29 + 28 > v12 )
  {
    v27 = v29;
    goto LABEL_43;
  }
  v30 = *((_DWORD *)v13 + 3);
  if ( v30 > v29 )
  {
    v27 = v30;
    goto LABEL_43;
  }
  v31 = *((_DWORD *)v13 + 4);
  if ( v31 > v29 )
  {
    v27 = v31;
    goto LABEL_43;
  }
  v58 = 127;
  v32 = SidebandMessageParser(v13 + 28, v30, v25, &v58);
  v22 = v32;
  if ( v32 < 0 )
  {
    WdLogSingleEntry2(3LL, 5LL, v32);
LABEL_53:
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v54 + 40));
LABEL_30:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v62);
    ExFreePoolWithTag(v13, 0);
    DXGADAPTER_REFERENCE::Assign(v55, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v51);
    }
    return v22;
  }
  if ( v58 < 2 || v58 == 18 || v58 == 32 || v58 == 34 || v58 == 56 )
  {
    DPCaps = ADAPTER_DISPLAY::DdiDPSBMTransmission(
               *((ADAPTER_DISPLAY **)v5 + 365),
               (struct _DXGKARG_DPSBMTRANSMISSION *)v13,
               v33);
    goto LABEL_93;
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v54 + 40));
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v62);
  ExFreePoolWithTag(v13, 0);
  DXGADAPTER_REFERENCE::Assign(v55, 0LL);
LABEL_105:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
  if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v49, v51);
  }
  return 3221225506LL;
}
