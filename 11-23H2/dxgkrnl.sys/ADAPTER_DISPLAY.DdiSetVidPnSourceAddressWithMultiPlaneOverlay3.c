/*
 * XREFs of ?DdiSetVidPnSourceAddressWithMultiPlaneOverlay3@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3@@@Z
 * Callers:
 *     ?ADAPTER_DISPLAY_DdiSetVidPnSourceAddressWithMultiPlaneOverlay3@@YAJPEAVADAPTER_DISPLAY@@PEAU_DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3@@@Z
 * Callees:
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_DISPLAY::DdiSetVidPnSourceAddressWithMultiPlaneOverlay3(
        ADAPTER_DISPLAY *this,
        struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  KIRQL CurrentIrql; // di
  KIRQL v8; // al
  __int64 v9; // rbp
  struct DXGTHREAD *v10; // r14
  int v11; // r15d
  struct DXGADAPTER *v12; // rsi
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  struct DXGTHREAD *Current; // rax
  struct DXGGLOBAL *Global; // rax
  DXGGLOBAL *v21; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  _KPROCESS *v23; // rcx
  KIRQL v24; // al
  __int64 v25; // rdx
  __int64 v26; // [rsp+20h] [rbp-D8h]
  __int64 v27; // [rsp+28h] [rbp-D0h]
  __int64 v28; // [rsp+30h] [rbp-C8h]
  int v29; // [rsp+60h] [rbp-98h] BYREF
  __int64 v30; // [rsp+68h] [rbp-90h]
  char v31; // [rsp+70h] [rbp-88h]
  char v32; // [rsp+78h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-78h] BYREF

  v29 = -1;
  v30 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v31 = 1;
    v29 = 5122;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5122);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v29, 5122);
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pqqq_EtwWriteTransfer(
      v5,
      &DdiSetVidPnMultiPlaneOverlay3Enter,
      v6,
      *((_QWORD *)this + 2),
      a2->VidPnSourceId,
      a2->InputFlags.Value,
      a2->OutputFlags.Value);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( !CurrentIrql )
  {
    DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  }
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL));
  v8 = KeGetCurrentIrql();
  v9 = v8;
  v10 = 0LL;
  if ( v8 < 2u && (Current = DXGTHREAD::GetCurrent(), (v10 = Current) != 0LL) )
  {
    v11 = *((_DWORD *)Current + 12);
  }
  else
  {
    v11 = 0;
  }
  v12 = (struct DXGADAPTER *)*((_QWORD *)this + 2);
  v32 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    Global = DXGGLOBAL::GetGlobal();
    if ( DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext((struct DXGGLOBAL *)((char *)Global + 1684), v12) )
    {
      v21 = DXGGLOBAL::GetGlobal();
      SessionData = DXGGLOBAL::GetSessionData(v21);
      if ( SessionData )
      {
        v23 = (_KPROCESS *)*((_QWORD *)SessionData + 2340);
        if ( v23 )
        {
          KeStackAttachProcess(v23, &ApcState);
          v32 = 1;
        }
      }
    }
  }
  v13 = (*(int (__fastcall **)(_QWORD, struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *))(*((_QWORD *)this + 2) + 1024LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 280LL),
          a2);
  if ( v32 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v9 != KeGetCurrentIrql() )
  {
    v24 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v9, v24);
  }
  if ( v10 )
  {
    v14 = *((int *)v10 + 12);
    if ( (_DWORD)v14 != v11 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v10 + 12), v11, 0LL);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL));
  if ( (_DWORD)v13 )
  {
    if ( (_DWORD)v13 != -1073741267 && (_DWORD)v13 != -2147483631 )
    {
      WdLogSingleEntry1(2LL, v13);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v14,
            v25,
            v15,
            0LL,
            0,
            -1,
            L"Driver returned an invalid NTSTATUS code: 0x%I64x",
            v13,
            0,
            0,
            0,
            0);
        }
      }
    }
  }
  if ( !CurrentIrql )
  {
    DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v28) = a2->OutputFlags.0;
    LODWORD(v27) = a2->InputFlags.0;
    LODWORD(v26) = a2->VidPnSourceId;
    McTemplateK0pqqq_EtwWriteTransfer(
      v14,
      &DdiSetVidPnMultiPlaneOverlay3Exit,
      v15,
      *((_QWORD *)this + 2),
      v26,
      v27,
      v28);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v29);
  }
  return (unsigned int)v13;
}
