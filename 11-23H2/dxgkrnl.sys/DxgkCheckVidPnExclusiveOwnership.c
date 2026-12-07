/*
 * XREFs of DxgkCheckVidPnExclusiveOwnership
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCheckVidPnExclusiveOwnership(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r15
  __int64 v7; // rcx
  DXGSESSIONMGR *v8; // rsi
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // r14
  __int64 v11; // rbx
  struct DXGADAPTER *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct DXGADAPTER *v20; // rbx
  __int64 v21; // rsi
  __int64 v22; // rcx
  int VidPnSourceOwnerType; // eax
  unsigned int v24; // eax
  __int64 v25; // rcx
  bool v26; // sf
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  _QWORD *v30; // rax
  __int64 v31; // [rsp+20h] [rbp-88h]
  DXGADAPTER *v32; // [rsp+50h] [rbp-58h] BYREF
  int v33; // [rsp+60h] [rbp-48h] BYREF
  __int64 v34; // [rsp+68h] [rbp-40h]
  char v35; // [rsp+70h] [rbp-38h]
  _BYTE v36[8]; // [rsp+78h] [rbp-30h] BYREF
  struct DXGADAPTER *v37; // [rsp+80h] [rbp-28h]
  char v38; // [rsp+88h] [rbp-20h]
  struct DXGADAPTER *v39; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v40; // [rsp+C0h] [rbp+18h]

  v3 = (__int64 *)a1;
  v33 = -1;
  v34 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v35 = 1;
    v33 = 2058;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2058);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v33, 2058);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    v16 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_20:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( !v35 )
    {
      return v16;
    }
    v26 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_38:
    if ( v26 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v33);
    }
    return v16;
  }
  v8 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( v8 )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v7);
    SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v8, CurrentProcessSessionId);
  }
  else
  {
    SessionDataForSpecifiedSession = 0LL;
  }
  if ( !SessionDataForSpecifiedSession )
  {
    v24 = PsGetCurrentProcessSessionId(v7);
    v16 = -1073741811;
    WdLogSingleEntry2(2LL, v24, -1073741811LL);
    v31 = (unsigned int)PsGetCurrentProcessSessionId(v25);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkCheckVidPnExclusiveOwnership is not called from a valid session (session ID = 0x%I64x), returning 0x%I64x",
      v31,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_20;
  }
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (__int64 *)MmUserProbeAddress;
  }
  v11 = *v3;
  v40 = v11;
  v39 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v32, v11, (struct _KTHREAD **)Current, &v39, 1);
  v12 = v39;
  if ( !v39 )
  {
    v27 = (unsigned int)v11;
    v16 = -1073741811;
    WdLogSingleEntry2(3LL, v27, -1073741811LL);
    goto LABEL_18;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 208LL))() )
  {
    v16 = -1071775738;
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v13) + 24) = -1071775738LL;
    goto LABEL_34;
  }
  if ( !*((_QWORD *)v12 + 365) )
  {
    v16 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v12, -1073741811LL);
LABEL_18:
    if ( v32 )
    {
      DXGADAPTER::ReleaseReference(v32);
    }
    goto LABEL_20;
  }
  v37 = v12;
  v38 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v36);
  if ( *((_DWORD *)v12 + 50) == 1 )
  {
    v14 = *((_QWORD *)v39 + 365);
    if ( HIDWORD(v40) < *(_DWORD *)(v14 + 96) )
    {
      if ( *((int *)SessionDataForSpecifiedSession + 4630) > 0 )
      {
        v20 = v39;
        v21 = HIDWORD(v40);
        if ( ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v39 + 365), HIDWORD(v40)) )
        {
          VidPnSourceOwnerType = ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*((ADAPTER_DISPLAY **)v20 + 365), v21);
          if ( (unsigned int)(VidPnSourceOwnerType - 2) <= 1 )
          {
            v16 = -1071775738;
          }
          else
          {
            v16 = VidPnSourceOwnerType == 0 ? 0xC01E000C : 0;
          }
        }
        else
        {
          v30 = (_QWORD *)WdLogNewEntry5_WdTrace(v22);
          v30[3] = -1071775739LL;
          v30[4] = v20;
          v30[5] = v21;
          v16 = -1071775739;
        }
      }
      else
      {
        v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v14);
        v16 = -1071775738;
        v15[3] = -1071775738LL;
        v15[4] = v39;
        v15[5] = HIDWORD(v40);
      }
      if ( v38 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v36);
      }
      goto LABEL_18;
    }
    v16 = -1073741811;
    WdLogSingleEntry2(3LL, HIDWORD(v40), -1073741811LL);
    if ( v38 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v36);
    }
LABEL_34:
    if ( v32 )
    {
      DXGADAPTER::ReleaseReference(v32);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( !v35 )
    {
      return v16;
    }
    LOBYTE(v17) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v26 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_38;
  }
  if ( v38 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v36);
  }
  if ( v32 )
  {
    DXGADAPTER::ReleaseReference(v32);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
  if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v33);
  }
  return 3221226166LL;
}
