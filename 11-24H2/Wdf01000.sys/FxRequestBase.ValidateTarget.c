/*
 * XREFs of ?ValidateTarget@FxRequestBase@@QEAAJPEAVFxIoTarget@@@Z
 * Callers:
 *     ?Deconfig@FxUsbDevice@@QEAAJXZ
 *     ?FormatAbortRequest@FxUsbPipe@@QEAAJPEAVFxRequestBase@@@Z
 *     ?FormatResetRequest@FxUsbPipe@@QEAAJPEAVFxRequestBase@@@Z
 *     ?FormatStringRequest@FxUsbDevice@@QEAAJPEAVFxRequestBase@@PEAUFxRequestBuffer@@EG@Z
 *     ?GetString@FxUsbDevice@@QEAAJPEAG0EGPEAUWDFREQUEST__@@PEAU_WDF_REQUEST_SEND_OPTIONS@@@Z
 *     ?InitDevice@FxUsbDevice@@QEAAJK@Z
 *     ?SelectConfig@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@W4_FX_URB_TYPE@@PEAE@Z
 *     ?SelectSetting@FxUsbInterface@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@@Z
 *     imp_WdfRequestChangeTarget
 * Callees:
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxRequestBase::ValidateTarget(FxRequestBase *this, unsigned __int64 Target)
{
  _IRP *m_Irp; // rdi
  unsigned __int64 _a2; // rbx
  FxRequestContext *m_RequestContext; // rcx
  unsigned __int8 v6; // r8
  _FX_DRIVER_GLOBALS *v7; // rax
  CCHAR v8; // cl
  PIRP Irp; // rax
  _IRP *_a1; // rsi
  _FX_DRIVER_GLOBALS *v12; // r10
  unsigned __int64 v13; // rdx
  unsigned __int16 v14; // cx
  const void *v15; // rsi
  __int64 v16; // rax
  const void *v17; // rsi
  const void *v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int16 v20; // ax
  const void *v21; // rsi
  const void *v22; // rcx
  unsigned __int64 v23; // rdx

  m_Irp = this->m_Irp.m_Irp;
  _a2 = (unsigned __int64)this;
  m_RequestContext = this->m_RequestContext;
  if ( m_RequestContext )
  {
    if ( m_Irp )
    {
      m_RequestContext->ReleaseAndRestore(m_RequestContext, (FxRequestBase *)_a2);
      v7 = *(_FX_DRIVER_GLOBALS **)(_a2 + 16);
      if ( v7->FxVerifierOn )
      {
        if ( v7->FxVerifierIO )
        {
          FxRequestBase::ClearVerifierFlags((FxRequestBase *)_a2, 128, v6);
        }
      }
    }
  }
  v8 = *(_BYTE *)(Target + 336);
  if ( v8 )
  {
    if ( !m_Irp )
    {
      goto LABEL_8;
    }
    if ( m_Irp->CurrentLocation > v8 )
    {
      return 0LL;
    }
    if ( *(_BYTE *)(_a2 + 213) == 1 )
    {
LABEL_8:
      Irp = IoAllocateIrp(v8, 0);
      if ( Irp )
      {
        _a1 = *(_IRP **)(_a2 + 152);
        *(_QWORD *)(_a2 + 152) = Irp;
        *(_BYTE *)(_a2 + 214) = 0;
        if ( !_a1 || _a1 == Irp || *(_BYTE *)(_a2 + 213) != 1 )
        {
          *(_BYTE *)(_a2 + 213) = 1;
          return 0LL;
        }
        *(_BYTE *)(_a2 + 213) = 1;
        v12 = *(_FX_DRIVER_GLOBALS **)(_a2 + 16);
        if ( v12->FxVerboseOn )
        {
          v13 = _a2 ^ 0xFFFFFFFFFFFFFFF8uLL;
          if ( !*(_WORD *)(_a2 + 10) )
          {
            v13 = 0LL;
          }
          if ( v13 )
          {
            _a2 = v13;
          }
          WPP_IFR_SF_qq(v12, 5u, 0xDu, 0xEu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, _a1, (const void *)_a2);
        }
        IoFreeIrp(_a1);
        return 0LL;
      }
      else
      {
        v16 = *(unsigned __int16 *)(Target + 10);
        v17 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
        v18 = (const void *)_a2;
        if ( !(_WORD)v16 )
        {
          v17 = 0LL;
        }
        v19 = _a2 ^ 0xFFFFFFFFFFFFFFF8uLL;
        if ( !*(_WORD *)(_a2 + 10) )
        {
          v19 = 0LL;
        }
        if ( v19 )
        {
          v18 = (const void *)v19;
        }
        WPP_IFR_SF_qqd(
          *(_FX_DRIVER_GLOBALS **)(_a2 + 16),
          2u,
          0xEu,
          0xCu,
          (_GUID *)WPP_FxRequestBase_cpp_Traceguids,
          v18,
          v17,
          0xC000009A);
        return 3221225626LL;
      }
    }
    else
    {
      v20 = *(_WORD *)(Target + 10);
      v21 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
      v22 = (const void *)_a2;
      if ( !v20 )
      {
        v21 = 0LL;
      }
      v23 = _a2 ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !*(_WORD *)(_a2 + 10) )
      {
        v23 = 0LL;
      }
      if ( v23 )
      {
        v22 = (const void *)v23;
      }
      WPP_IFR_SF_qqd(
        *(_FX_DRIVER_GLOBALS **)(_a2 + 16),
        2u,
        0xEu,
        0xDu,
        (_GUID *)WPP_FxRequestBase_cpp_Traceguids,
        v22,
        v21,
        0xC00000D0);
      return 3221225680LL;
    }
  }
  else
  {
    v14 = *(_WORD *)(Target + 10);
    v15 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v14 )
    {
      v15 = 0LL;
    }
    WPP_IFR_SF_qd(
      *(_FX_DRIVER_GLOBALS **)(_a2 + 16),
      2u,
      0xEu,
      0xBu,
      (_GUID *)WPP_FxRequestBase_cpp_Traceguids,
      v15,
      -1073741436);
    return 3221225860LL;
  }
}
