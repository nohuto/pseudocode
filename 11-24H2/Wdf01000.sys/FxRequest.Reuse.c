/*
 * XREFs of ?Reuse@FxRequest@@QEAAJPEAU_WDF_REQUEST_REUSE_PARAMS@@@Z
 * Callers:
 *     ?FormatRepeater@FxUsbPipeContinuousReader@@QEAAJPEAUFxUsbPipeRepeatReader@@@Z
 *     imp_WdfRequestReuse
 * Callees:
 *     ?ClearFieldsForReuse@FxRequestBase@@QEAAXXZ
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?IsVersionGreaterThanOrEqualTo@_FX_DRIVER_GLOBALS@@QEAAEKK@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxRequest::Reuse(FxRequest *this, _WDF_REQUEST_REUSE_PARAMS *ReuseParams, unsigned __int8 a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  unsigned __int64 v5; // rdi
  _WDF_BIND_INFO *WdfBindInfo; // rcx
  _IRP *_a1; // rbx
  FxRequestContext *v8; // rcx
  unsigned __int8 v9; // al
  unsigned int *p_Flags; // r14
  unsigned __int8 *v11; // r15
  __int64 result; // rax
  _WDF_BIND_INFO *v13; // rcx
  int v14; // edx
  unsigned int v15; // r8d
  unsigned __int8 v16; // r8
  unsigned __int16 v17; // ax
  const void *_a2; // rdi
  _IRP *v19; // rcx
  unsigned __int16 v20; // r9
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  FxTagTracker *v23; // rcx
  char v24; // al
  unsigned __int8 v25; // bl
  unsigned __int8 v26; // r8
  unsigned __int64 v27; // rdx
  const void *v28; // rax
  unsigned __int16 v29; // cx
  const void *v30; // rdx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  FxVerifierLock *v34; // rcx
  unsigned __int8 irql; // [rsp+70h] [rbp+8h] BYREF

  m_Globals = this->m_Globals;
  v5 = (unsigned __int64)this;
  if ( m_Globals->FxVerifierOn
    && (_FX_DRIVER_GLOBALS::IsVersionGreaterThanOrEqualTo(this->m_Globals, (unsigned int)ReuseParams, 9u)
     || m_Globals->FxVerifyDownlevel) )
  {
    v24 = *(_BYTE *)(v5 + 24);
    irql = 0;
    if ( v24 < 0 && (v34 = *(FxVerifierLock **)(v5 - 40)) != 0LL )
    {
      FxVerifierLock::Lock(v34, &irql, a3);
      v25 = irql;
    }
    else
    {
      v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 112));
      irql = v25;
    }
    if ( _bittest16((const signed __int16 *)(v5 + 218), 8u) )
    {
      v27 = *(_QWORD *)(v5 + 160);
      v28 = (const void *)v5;
      v29 = *(_WORD *)(v27 + 10);
      v30 = (const void *)(v27 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v29 )
      {
        v30 = 0LL;
      }
      v31 = v5 ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !*(_WORD *)(v5 + 10) )
      {
        v31 = 0LL;
      }
      if ( v31 )
      {
        v28 = (const void *)v31;
      }
      WPP_IFR_SF_qq(m_Globals, 2u, 0x10u, 0x2Au, (_GUID *)WPP_FxRequest_cpp_Traceguids, v28, v30);
      FxVerifierDbgBreakPoint(m_Globals);
    }
    FxNonPagedObject::Unlock((FxNonPagedObject *)v5, v25, v26);
  }
  WdfBindInfo = m_Globals->WdfBindInfo;
  if ( WdfBindInfo->Version.Major > 1 || WdfBindInfo->Version.Major == 1 && WdfBindInfo->Version.Minor >= 9 )
  {
    *(_QWORD *)(v5 + 192) = 0LL;
    *(_QWORD *)(v5 + 200) = 0LL;
  }
  _a1 = *(_IRP **)(v5 + 152);
  if ( _a1 )
  {
    v8 = *(FxRequestContext **)(v5 + 168);
    if ( v8 )
    {
      v8->ReleaseAndRestore(v8, (FxRequestBase *)v5);
    }
    v9 = *(_BYTE *)(v5 + 213);
    if ( !v9 )
    {
      if ( (ReuseParams->Flags & 1) != 0 )
      {
        return 3223323144LL;
      }
      _a1->IoStatus.Status = ReuseParams->Status;
      result = 0LL;
      _a1->Cancel = 0;
      *(_WORD *)(v5 + 214) = 0;
      return result;
    }
    if ( v9 == 2 && *(_BYTE *)(v5 + 238) && !*(_BYTE *)(v5 + 214) )
    {
      if ( m_Globals->FxVerifierOn )
      {
        FxRequestBase::ClearVerifierFlags((FxRequestBase *)v5, 1, a3);
      }
      (*(void (__fastcall **)(unsigned __int64, void *, __int64, const char *))(*(_QWORD *)v5 + 16LL))(
        v5,
        (void *)1129464644,
        2242LL,
        "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
    }
  }
  p_Flags = &ReuseParams->Flags;
  v11 = (unsigned __int8 *)(v5 + 213);
  if ( (ReuseParams->Flags & 1) != 0 )
  {
    _a1 = ReuseParams->NewIrp;
    if ( *v11 == 1 )
    {
      v19 = *(_IRP **)(v5 + 152);
      *(_QWORD *)(v5 + 152) = _a1;
      if ( v19 )
      {
        IoFreeIrp(v19);
      }
      p_Flags = &ReuseParams->Flags;
      *v11 = 2;
    }
    else
    {
      *(_QWORD *)(v5 + 152) = _a1;
      *v11 = 2;
    }
  }
  if ( *v11 == 1 && _a1 )
  {
    IoReuseIrp(_a1, ReuseParams->Status);
    _a1->Cancel = 0;
    v11 = (unsigned __int8 *)(v5 + 213);
  }
  if ( (*p_Flags & 2) == 0 )
  {
    *(_BYTE *)(v5 + 238) = 0;
    *(_WORD *)(v5 + 214) = 0;
    if ( m_Globals->FxVerifierOn )
    {
      FxRequestBase::ClearVerifierFlags((FxRequestBase *)v5, 1, a3);
    }
    return 0LL;
  }
  v13 = m_Globals->WdfBindInfo;
  if ( v13->Version.Major <= 1 && (v13->Version.Major != 1 || v13->Version.Minor < 0xB) )
  {
    v20 = 43;
    v21 = v5 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !*(_WORD *)(v5 + 10) )
    {
      v21 = 0LL;
    }
    if ( v21 )
    {
      v5 = v21;
    }
    goto LABEL_48;
  }
  if ( !_a1 )
  {
    v32 = v5 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !*(_WORD *)(v5 + 10) )
    {
      v32 = 0LL;
    }
    if ( v32 )
    {
      v5 = v32;
    }
    WPP_IFR_SF_qd(m_Globals, 2u, 0x10u, 0x2Cu, (_GUID *)WPP_FxRequest_cpp_Traceguids, (const void *)v5, -1073741811);
    FxVerifierDbgBreakPoint(m_Globals);
    return 3221225485LL;
  }
  if ( *v11 == 1 )
  {
    v20 = 45;
    v22 = v5 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !*(_WORD *)(v5 + 10) )
    {
      v22 = 0LL;
    }
    if ( v22 )
    {
      v5 = v22;
    }
LABEL_48:
    WPP_IFR_SF_qd(m_Globals, 2u, 0x10u, v20, (_GUID *)WPP_FxRequest_cpp_Traceguids, (const void *)v5, -1073741808);
    FxVerifierDbgBreakPoint(m_Globals);
    return 3221225488LL;
  }
  v14 = *(_DWORD *)(v5 + 12);
  if ( v14 == 1 )
  {
    if ( _a1->CurrentLocation <= _a1->StackCount )
    {
      v15 = _InterlockedIncrement((volatile signed __int32 *)(v5 + 12));
      if ( *(char *)(v5 + 24) < 0 )
      {
        v23 = *(FxTagTracker **)(v5 - 48);
        if ( v23 )
        {
          FxTagTracker::UpdateTagHistory(
            v23,
            (void *)0x43524344,
            2395,
            "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
            TagAddRef,
            v15);
        }
      }
      *(_QWORD *)(v5 + 264) = 0LL;
      *(_QWORD *)(v5 + 280) = 0LL;
      FxRequestBase::ClearFieldsForReuse((FxRequestBase *)v5);
      *(_BYTE *)(v5 + 238) = 1;
      if ( m_Globals->FxVerifierOn )
      {
        FxRequestBase::SetVerifierFlags((FxRequestBase *)v5, 1, v16);
      }
      return 0LL;
    }
    v17 = *(_WORD *)(v5 + 10);
    _a2 = (const void *)(v5 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v17 )
    {
      _a2 = 0LL;
    }
    WPP_IFR_SF_qqd(m_Globals, 2u, 0x10u, 0x2Fu, (_GUID *)WPP_FxRequest_cpp_Traceguids, _a1, _a2, 0xC0000010);
    FxVerifierDbgBreakPoint(m_Globals);
    return 3221225488LL;
  }
  else
  {
    v33 = v5 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !*(_WORD *)(v5 + 10) )
    {
      v33 = 0LL;
    }
    if ( v33 )
    {
      v5 = v33;
    }
    WPP_IFR_SF_qdd(
      m_Globals,
      2u,
      0x10u,
      0x2Eu,
      (_GUID *)WPP_FxRequest_cpp_Traceguids,
      (const void *)v5,
      v14,
      -1073741808);
    FxVerifierDbgBreakPoint(m_Globals);
    return 3221225488LL;
  }
}
