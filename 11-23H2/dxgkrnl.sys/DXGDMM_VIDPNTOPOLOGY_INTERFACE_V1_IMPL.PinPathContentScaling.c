/*
 * XREFs of ?PinPathContentScaling@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?DdiIsSupportedVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_ISSUPPORTEDVIDPN@@@Z
 *     ?DmmIsAllSourcesPixelFormatValid@@YAEPEAVDMMVIDPNTOPOLOGY@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?UnpinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::PinPathContentScaling(
        DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a2,
        __int64 a3,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING a4,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING a5)
{
  unsigned int v5; // r14d
  __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // r13
  DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v10; // rsi
  char *v11; // rsi
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // r13
  __int64 v15; // rdi
  __int64 v16; // rdi
  int IsSupportedVidPn; // eax
  __int64 v18; // r9
  __int64 v19; // rdi
  __int64 v20; // rcx
  unsigned __int64 *v21; // rdi
  __int64 v22; // r12
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v29; // r15
  struct DXGPROCESS *v30; // r14
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // eax
  struct DXGTHREAD *v34; // r14
  __int64 v35; // rcx
  _QWORD *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r8
  DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r10
  __int64 v44; // rdx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  int v48; // r9d
  KIRQL v49; // al
  __int64 v50; // rcx
  _QWORD *v51; // rdi
  __int64 v52; // [rsp+28h] [rbp-E0h]
  KIRQL CurrentIrql; // [rsp+58h] [rbp-B0h]
  unsigned int v54; // [rsp+5Ch] [rbp-ACh]
  int v55; // [rsp+60h] [rbp-A8h]
  unsigned int v56; // [rsp+64h] [rbp-A4h]
  int v57; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v58; // [rsp+70h] [rbp-98h] BYREF
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v59[2]; // [rsp+78h] [rbp-90h]
  struct DXGTHREAD *DxgThread; // [rsp+80h] [rbp-88h] BYREF
  int v61; // [rsp+88h] [rbp-80h] BYREF
  __int64 v62; // [rsp+90h] [rbp-78h]
  char v63; // [rsp+98h] [rbp-70h]
  int v64; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-60h]
  char v66; // [rsp+B0h] [rbp-58h]
  __int64 v67; // [rsp+B8h] [rbp-50h] BYREF
  int v68; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v69; // [rsp+C4h] [rbp-44h]
  int v70; // [rsp+CCh] [rbp-3Ch]
  struct _DXGKARG_ISSUPPORTEDVIDPN v71; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v72[24]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v73[8]; // [rsp+F8h] [rbp-10h] BYREF
  _KAPC_STATE ApcState; // [rsp+100h] [rbp-8h] BYREF

  v5 = 0;
  v7 = (unsigned int)a3;
  v8 = a4;
  v9 = (unsigned int)a2;
  v54 = a3;
  v59[0] = a4;
  v56 = (unsigned int)a2;
  v64 = -1;
  v65 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v66 = 1;
    v64 = 6026;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 6026);
    }
  }
  else
  {
    v66 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v64, 6026);
  if ( !this || *((_DWORD *)this + 46) != 1833173002 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    LODWORD(v7) = -1071774976;
    goto LABEL_127;
  }
  if ( (_DWORD)v8 == 254 )
  {
    WdLogSingleEntry4(2LL, 254LL, v9, v7, (__int64)this);
    LODWORD(v7) = -1071774907;
    goto LABEL_127;
  }
  v10 = (DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)this + 3);
  if ( v10 == (DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
  {
    goto LABEL_125;
  }
  v11 = (char *)v10 - 8;
  while ( v11 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v11 + 11) + 24LL) == (_DWORD)v9
      && *(_DWORD *)(*((_QWORD *)v11 + 12) + 24LL) == (_DWORD)v7 )
    {
      break;
    }
    v41 = (DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)v11 + 1);
    v11 = (char *)v41 - 8;
    if ( v41 == (DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
    {
      v11 = 0LL;
    }
  }
  if ( !v11 )
  {
LABEL_125:
    WdLogSingleEntry3(3LL, v9, v7, (__int64)this);
    LODWORD(v7) = -1071774937;
    goto LABEL_127;
  }
  v59[1] = *((enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING *)v11 + 28);
  v12 = DMMVIDPNPRESENTPATH::PinContentScaling((DMMVIDPNPRESENTPATH *)v11, (enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING)v8);
  v7 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry4(2LL, v8, v9, v54, v12);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to pin scaling transformation 0x%I64x on present path (0x%I64x,0x%I64x) (status = 0x%I64x)",
      v8,
      v9,
      v54,
      v7,
      0LL);
    goto LABEL_127;
  }
  if ( !*((_QWORD *)this + 21) )
  {
    WdLogSingleEntry0(1LL);
  }
  v13 = *((_QWORD *)this + 21);
  v58 = __PAIR64__(v54, v56);
  v14 = *(_QWORD *)(v13 + 48);
  if ( v13 == -88 )
  {
    v13 = 0LL;
    goto LABEL_86;
  }
  if ( !v13 )
  {
LABEL_86:
    WdLogSingleEntry0(1LL);
    goto LABEL_87;
  }
  if ( *(_DWORD *)(v13 + 64) != 1833172997 )
  {
LABEL_87:
    v15 = 0LL;
    goto LABEL_18;
  }
  v15 = v13;
LABEL_18:
  if ( !*(_BYTE *)(v15 + 296) && !DmmIsAllSourcesPixelFormatValid((struct DMMVIDPNTOPOLOGY *)(v15 + 96)) )
  {
    WdLogSingleEntry1(2LL, v13);
    goto LABEL_88;
  }
  if ( ((unsigned __int16)((2 << *(_BYTE *)(v15 + 172)) - 1) & *(_WORD *)(v15 + 174)) != 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !*(_QWORD *)(v14 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  v16 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v16 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v16 + 168)) )
  {
    WdLogSingleEntry0(1LL);
  }
  v71.hDesiredVidPn = (D3DKMDT_HVIDPN)v13;
  *(_QWORD *)&v71.IsVidPnSupported = 0LL;
  if ( !*(_QWORD *)(v14 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  IsSupportedVidPn = ADAPTER_DISPLAY::DdiIsSupportedVidPn(*(ADAPTER_DISPLAY **)(v14 + 8), &v71);
  v7 = IsSupportedVidPn;
  if ( IsSupportedVidPn < 0 )
  {
    WdLogSingleEntry3(2LL, v13, v16, IsSupportedVidPn);
    if ( !*(_QWORD *)(v14 + 8) )
    {
      WdLogSingleEntry0(1LL);
    }
    WdLogSingleEntry3(2LL, v13, *(_QWORD *)(*(_QWORD *)(v14 + 8) + 16LL), v7);
LABEL_120:
    v42 = v54;
    v44 = v56;
    v43 = (int)v8;
    if ( (_DWORD)v7 != -1071774970 )
    {
      WdLogSingleEntry4(2LL, (int)v8, v56, v54, (int)v7);
      goto LABEL_92;
    }
LABEL_91:
    WdLogSingleEntry3(3LL, v44, v42, v43);
LABEL_92:
    if ( v59[1] != D3DKMDT_VPPS_UNPINNED )
    {
      if ( (int)DMMVIDPNPRESENTPATH::PinContentScaling((DMMVIDPNPRESENTPATH *)v11, v59[1]) >= 0 )
      {
        goto LABEL_127;
      }
      goto LABEL_94;
    }
    if ( (int)DMMVIDPNPRESENTPATH::UnpinContentScaling((DMMVIDPNPRESENTPATH *)v11) < 0 )
    {
LABEL_94:
      WdLogSingleEntry0(1LL);
    }
LABEL_127:
    v5 = v7;
    goto LABEL_73;
  }
  if ( !v71.IsVidPnSupported )
  {
LABEL_88:
    if ( !*(_QWORD *)(v14 + 8) )
    {
      WdLogSingleEntry0(1LL);
    }
    WdLogSingleEntry2(7LL, v13, *(_QWORD *)(*(_QWORD *)(v14 + 8) + 16LL));
    v42 = v54;
    v43 = v8;
    v44 = v56;
    LODWORD(v7) = -1071774970;
    goto LABEL_91;
  }
  if ( !(_BYTE)a5 )
  {
    WdLogSingleEntry4(7LL, 7LL, v13, (unsigned int)v58, HIDWORD(v58));
    goto LABEL_73;
  }
  if ( v13 && *(_DWORD *)(v13 + 64) == 1833172997 )
  {
    v19 = v13;
  }
  else
  {
    v19 = 0LL;
  }
  if ( ((unsigned __int16)((2 << *(_BYTE *)(v19 + 172)) - 1) & *(_WORD *)(v19 + 174)) != 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v72,
    v19 + 152,
    3u,
    v18,
    v52,
    *(_QWORD *)(v19 + 136));
  if ( !*(_QWORD *)(v14 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  v20 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v20 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v20 + 168)) )
  {
    WdLogSingleEntry0(1LL);
  }
  v21 = 0LL;
  v70 = 0;
  v67 = v13;
  v68 = 3;
  v69 = v58;
  if ( !*(_QWORD *)(v14 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  v22 = *(_QWORD *)(v14 + 8);
  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 23);
  v61 = -1;
  v62 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v63 = 1;
    v61 = 5026;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerEnter, v24, 5026);
    }
  }
  else
  {
    v63 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v61, 5026);
  CurrentProcess = PsGetCurrentProcess(v26, v25);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v29 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v30 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v30 )
      {
        goto LABEL_48;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v30 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v30 )
      {
        goto LABEL_48;
      }
      WdLogSingleEntry1(2LL, 2923LL);
      v21 = 0LL;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v30 = v29;
  if ( !v29 )
  {
    v55 = 0;
    goto LABEL_54;
  }
LABEL_48:
  v21 = (unsigned __int64 *)((char *)v30 + 152);
  v55 = 0;
  if ( v30 != (struct DXGPROCESS *)-152LL && *((struct _KTHREAD **)v30 + 20) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 1453LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1453LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v30 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v30 + 19, 0) )
    {
      if ( bTracingEnabled )
      {
        v48 = *((_DWORD *)v30 + 44);
        if ( v48 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v31, &EventBlockThread, v32, v48);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v30 + 19, 0);
    }
    *((_QWORD *)v30 + 20) = KeGetCurrentThread();
    v55 = 2;
  }
LABEL_54:
  DXGADAPTER::AcquireDdiSync(*(_QWORD *)(v22 + 16), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v22 + 16) + 4612LL));
  CurrentIrql = KeGetCurrentIrql();
  v33 = 0;
  v34 = 0LL;
  if ( CurrentIrql < 2u )
  {
    DxgThread = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0
      && ((v34 = DxgThread) != 0LL || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v34 = DxgThread) != 0LL)) )
    {
      v33 = *((_DWORD *)v34 + 12);
    }
    else
    {
      v33 = 0;
    }
  }
  v57 = v33;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v73,
    *(struct DXGADAPTER **)(v22 + 16));
  v7 = (*(int (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(v22 + 16) + 624LL))(
         *(_QWORD *)(*(_QWORD *)(v22 + 16) + 280LL),
         &v67);
  if ( v73[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( CurrentIrql != KeGetCurrentIrql() )
  {
    v49 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, v22, CurrentIrql, v49);
  }
  if ( v34 && (v35 = *((int *)v34 + 12), (_DWORD)v35 != v57) )
  {
    v5 = 0;
    WdLogSingleEntry5(0LL, 275LL, 38LL, v35, v57, 0LL);
  }
  else
  {
    v5 = 0;
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v22 + 16) + 4612LL));
  v36 = (_QWORD *)WdLogNewEntry5_WdTrace(v35);
  v36[3] = v7;
  v36[4] = *(_QWORD *)(*(_QWORD *)(v22 + 16) + 280LL);
  v36[5] = v67;
  if ( (_DWORD)v7 != -1073741801 && (_DWORD)v7 )
  {
    WdLogSingleEntry1(2LL, v7);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v7,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(v22 + 16));
  if ( v55 == 2 )
  {
    v21[1] = 0LL;
    ExReleasePushLockExclusiveEx(v21, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v61);
  if ( v63 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v61);
  }
  if ( (int)v7 < 0 )
  {
    WdLogSingleEntry4(2LL, v13, (unsigned int)v69, HIDWORD(v69), v7);
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v72);
    v51 = (_QWORD *)WdLogNewEntry5_WdTrace(v50);
    v51[3] = v13;
    v51[4] = 7LL;
    v51[5] = &v58;
    if ( !*(_QWORD *)(v14 + 8) )
    {
      WdLogSingleEntry0(1LL);
    }
    SLODWORD(v8) = v59[0];
    v51[6] = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 16LL);
    v51[7] = v7;
    goto LABEL_120;
  }
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v72);
LABEL_73:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
  if ( v66 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v39, v64);
  }
  return v5;
}
