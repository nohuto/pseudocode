/*
 * XREFs of ?FxFormatUrbRequest@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIoTarget@@PEAVFxRequestBase@@PEAUFxRequestBuffer@@W4_FX_URB_TYPE@@PEAUUSBD_HANDLE__@@@Z
 * Callers:
 *     imp_WdfUsbTargetDeviceFormatRequestForUrb
 *     imp_WdfUsbTargetDeviceSendUrbSynchronously
 *     imp_WdfUsbTargetPipeSendUrbSynchronously
 * Callees:
 *     ??0FxUsbRequestContext@@QEAA@E@Z
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?SetContext@FxRequestBase@@QEAAXPEAUFxRequestContext@@@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxFormatUrbRequest(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        unsigned __int64 Target,
        FxRequestBase *Request,
        FxRequestBuffer *Buffer,
        _FX_URB_TYPE FxUrbType,
        USBD_HANDLE__ *UsbdHandle)
{
  _IRP *m_Irp; // rdi
  FxRequestContext *m_RequestContext; // rcx
  unsigned __int8 v12; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rax
  CCHAR v14; // cl
  FxRequestContext *v15; // rdi
  _FX_DRIVER_GLOBALS *v16; // rcx
  void *v17; // rax
  FX_POOL **v18; // rax
  _FILE_OBJECT *v19; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v21; // r8
  _IO_STACK_LOCATION::<unnamed_type_Parameters>::<unnamed_type_WMI> *p_Parameters; // r8
  _FX_DRIVER_GLOBALS *v23; // rax
  _IRP *Irp; // rax
  _IRP *_a1; // rdi
  _FX_DRIVER_GLOBALS *v27; // rcx
  unsigned __int64 v28; // rdx
  FxRequestBase *_a2; // rax
  unsigned int _a3; // edi
  const void *v31; // rcx
  unsigned __int16 v32; // r9
  const void *v33; // rdx
  FxRequestBase *v34; // rax
  unsigned __int64 v35; // rcx
  __m128i v36; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_Irp = Request->m_Irp.m_Irp;
  m_RequestContext = Request->m_RequestContext;
  if ( m_RequestContext )
  {
    if ( m_Irp )
    {
      m_RequestContext->ReleaseAndRestore(m_RequestContext, Request);
      m_Globals = Request->m_Globals;
      if ( m_Globals->FxVerifierOn )
      {
        if ( m_Globals->FxVerifierIO )
        {
          FxRequestBase::ClearVerifierFlags(Request, 128, v12);
        }
      }
    }
  }
  v14 = *(_BYTE *)(Target + 336);
  if ( !v14 )
  {
    _a3 = -1073741436;
    v31 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !*(_WORD *)(Target + 10) )
    {
      v31 = 0LL;
    }
    WPP_IFR_SF_qd(Request->m_Globals, 2u, 0xEu, 0xBu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v31, -1073741436);
    goto LABEL_34;
  }
  if ( !m_Irp )
  {
    goto LABEL_18;
  }
  if ( m_Irp->CurrentLocation <= v14 )
  {
    if ( Request->m_IrpAllocation != 1 )
    {
      _a3 = -1073741616;
      v32 = 13;
LABEL_40:
      v33 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
      v34 = Request;
      if ( !*(_WORD *)(Target + 10) )
      {
        v33 = 0LL;
      }
      v35 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !Request->m_ObjectSize )
      {
        v35 = 0LL;
      }
      if ( v35 )
      {
        v34 = (FxRequestBase *)v35;
      }
      WPP_IFR_SF_qqd(Request->m_Globals, 2u, 0xEu, v32, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v34, v33, _a3);
LABEL_34:
      if ( FxDriverGlobals->FxVerboseOn )
      {
        WPP_IFR_SF_qqd(
          FxDriverGlobals,
          5u,
          0xEu,
          0xAu,
          (_GUID *)WPP_usbutil_cpp_Traceguids,
          (const void *)Target,
          Request,
          _a3);
      }
      return _a3;
    }
LABEL_18:
    Irp = IoAllocateIrp(v14, 0);
    if ( Irp )
    {
      _a1 = Request->m_Irp.m_Irp;
      Request->m_Irp.m_Irp = Irp;
      Request->m_Completed = 0;
      if ( _a1 && _a1 != Irp && Request->m_IrpAllocation == 1 )
      {
        Request->m_IrpAllocation = 1;
        v27 = Request->m_Globals;
        if ( v27->FxVerboseOn )
        {
          v28 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
          _a2 = Request;
          if ( !Request->m_ObjectSize )
          {
            v28 = 0LL;
          }
          if ( v28 )
          {
            _a2 = (FxRequestBase *)v28;
          }
          WPP_IFR_SF_qq(v27, 5u, 0xDu, 0xEu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, _a1, _a2);
        }
        IoFreeIrp(_a1);
      }
      else
      {
        Request->m_IrpAllocation = 1;
      }
      goto LABEL_7;
    }
    _a3 = -1073741670;
    v32 = 12;
    goto LABEL_40;
  }
LABEL_7:
  v15 = Request->m_RequestContext;
  if ( !v15 || v15->m_RequestType != 17 )
  {
    v16 = *(_FX_DRIVER_GLOBALS **)(Target + 16);
    v17 = retaddr;
    v36.m128i_i64[0] = 0LL;
    v36.m128i_i64[1] = 64LL;
    if ( !v16->FxPoolTrackingOn )
    {
      v17 = 0LL;
    }
    v18 = FxPoolAllocator(v16, &v16->FxPoolFrameworks, &v36, 0x88uLL, v16->Tag, v17);
    v15 = (FxRequestContext *)v18;
    if ( !v18 )
    {
      return 3221225626LL;
    }
    FxUsbRequestContext::FxUsbRequestContext((FxUsbRequestContext *)v18, 0x11u);
    v15[1].m_CompletionParams.Parameters.Others.Argument1.Value = 0LL;
    v15->__vftable = (FxRequestContext_vtbl *)FxUsbUrbContext::`vftable';
    FxRequestBase::SetContext(Request, v15);
  }
  v15->StoreAndReferenceMemory(v15, Buffer);
  v19 = (_FILE_OBJECT *)v15[1].m_CompletionParams.Parameters.Write.Buffer;
  CurrentStackLocation = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
  CurrentStackLocation[-1].FileObject = 0LL;
  Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = 15;
  Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
  v21 = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
  if ( FxUrbType == FxUrbTypeUsbdAllocated && (unsigned int)(*((_DWORD *)UsbdHandle + 54) - 1538) <= 0xFFFFF9FC )
  {
    v21[-1].FileObject = v19;
  }
  p_Parameters = (_IO_STACK_LOCATION::<unnamed_type_Parameters>::<unnamed_type_WMI> *)&v21[-1].Parameters;
  p_Parameters->ProviderId = (unsigned __int64)v19;
  v23 = Request->m_Globals;
  if ( v23->FxVerifierOn )
  {
    if ( v23->FxVerifierIO )
    {
      FxRequestBase::SetVerifierFlags(Request, 128, (unsigned __int8)p_Parameters);
    }
  }
  return 0LL;
}
