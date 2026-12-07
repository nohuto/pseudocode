/*
 * XREFs of imp_WdfUsbTargetPipeFormatRequestForUrb
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxUsbRequestContext@@QEAA@E@Z
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?SetContext@FxRequestBase@@QEAAXPEAUFxRequestContext@@@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qid
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 *     WPP_IFR_SF_qqq
 *     WPP_IFR_SF_qqqd
 */

__int64 __fastcall imp_WdfUsbTargetPipeFormatRequestForUrb(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 Pipe,
        unsigned __int64 Request,
        unsigned __int64 UrbMemory,
        _MDL *UrbOffsets)
{
  const void *v8; // rsi
  FxRequest *flags; // rbx
  __int64 v10; // rcx
  FxUsbPipe *m_Globals; // r10
  __int64 v12; // rcx
  _FX_DRIVER_GLOBALS **v13; // rdi
  __int64 v14; // rcx
  FxRequestBase *v15; // rbx
  unsigned __int64 v16; // rax
  _WDFMEMORY_OFFSET *v17; // rbx
  __int64 v18; // rax
  FxRequest *v19; // r15
  FxRequestBase *v20; // rdi
  FxRequestContext *m_RequestContext; // rcx
  _IRP *m_Irp; // rbx
  unsigned __int8 v23; // r8
  _FX_DRIVER_GLOBALS *v24; // rax
  CCHAR m_ForwardProgressQueue; // cl
  FxRequestContext *v26; // rbx
  _FX_DRIVER_GLOBALS *v27; // rcx
  void *v28; // rax
  FX_POOL **v29; // rax
  unsigned __int8 v30; // r8
  WDFMEMORY__ *Buffer; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v33; // rcx
  _FX_DRIVER_GLOBALS *v34; // rax
  unsigned int v35; // ebx
  FxRequestContext *v36; // rcx
  _FX_DRIVER_GLOBALS *v37; // rsi
  PIRP Irp; // rax
  _IRP *v40; // rbx
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rbx
  FxRequest_vtbl *v43; // rax
  unsigned __int8 v44; // dl
  unsigned int v45; // r8d
  unsigned __int16 v46; // r9
  _FX_DRIVER_GLOBALS *v47; // rax
  unsigned __int8 v48; // dl
  unsigned int v49; // r8d
  unsigned __int16 v50; // r9
  FxRequestBase_vtbl *v51; // rax
  unsigned __int8 v52; // dl
  unsigned int v53; // r8d
  unsigned __int16 v54; // r9
  _FX_DRIVER_GLOBALS *v55; // rcx
  const void *v56; // rax
  const void *v57; // rax
  unsigned __int16 v58; // r9
  __int64 v59; // rax
  _GUID *traceGuid; // [rsp+28h] [rbp-61h]
  _QWORD *p_pRequest; // [rsp+58h] [rbp-31h] BYREF
  IFxMemory *pMemory; // [rsp+60h] [rbp-29h]
  _FX_DRIVER_GLOBALS **v63; // [rsp+68h] [rbp-21h] BYREF
  FxUsbPipe *pUsbPipe; // [rsp+70h] [rbp-19h]
  FxRequest *pRequest; // [rsp+78h] [rbp-11h] BYREF
  FxRequestBase *v66; // [rsp+80h] [rbp-9h] BYREF
  __int64 v67; // [rsp+88h] [rbp-1h] BYREF
  FxRequestBuffer buf; // [rsp+90h] [rbp+7h] BYREF
  __int64 v69; // [rsp+B0h] [rbp+27h]
  void *retaddr; // [rsp+E0h] [rbp+57h]
  char m_ParentObject; // [rsp+F0h] [rbp+67h]

  v69 = 0LL;
  *(_OWORD *)&buf.u.RefMdl.Offsets = 0LL;
  if ( !Pipe )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1203uLL);
  }
  v8 = 0LL;
  flags = (FxRequest *)(~Pipe & 0xFFFFFFFFFFFFFFF8uLL);
  LOWORD(v10) = 0;
  if ( (Pipe & 1) != 0 )
  {
    v10 = LOWORD(flags->__vftable);
    flags = (FxRequest *)((char *)flags - v10);
  }
  if ( flags->m_Type == 4611 )
  {
    pRequest = flags;
  }
  else
  {
    pRequest = 0LL;
    p_pRequest = &pRequest;
    WORD1(pMemory) = v10;
    HIDWORD(pMemory) = 0;
    v43 = flags->__vftable;
    LOWORD(pMemory) = 4611;
    if ( v43->QueryInterface(flags, (FxQueryInterfaceParams *)&p_pRequest) < 0 )
    {
      WPP_IFR_SF_qDqD(flags->m_Globals, v44, v45, v46, traceGuid, (const void *)Pipe, 0x1203u, flags, flags->m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, Pipe, 0x1203uLL);
    }
    flags = pRequest;
  }
  m_Globals = (FxUsbPipe *)flags->m_Globals;
  pUsbPipe = m_Globals;
  if ( LOBYTE(m_Globals->m_IoCount) )
  {
    WPP_IFR_SF_qqq(
      (_FX_DRIVER_GLOBALS *)m_Globals,
      5u,
      0xEu,
      0x29u,
      (_GUID *)WPP_FxUsbPipeAPI_cpp_Traceguids,
      (const void *)Pipe,
      (const void *)Request,
      (const void *)UrbMemory);
    m_Globals = pUsbPipe;
  }
  if ( !UrbMemory )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)m_Globals, WDF_INVALID_HANDLE, 0LL, 0x100AuLL);
  }
  LOWORD(v12) = 0;
  v13 = (_FX_DRIVER_GLOBALS **)(~UrbMemory & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (UrbMemory & 1) != 0 )
  {
    v12 = *(unsigned __int16 *)v13;
    v13 = (_FX_DRIVER_GLOBALS **)((char *)v13 - v12);
  }
  if ( *((_WORD *)v13 + 4) == 4106 )
  {
    v63 = v13;
  }
  else
  {
    v63 = 0LL;
    p_pRequest = &v63;
    WORD1(pMemory) = v12;
    HIDWORD(pMemory) = 0;
    v47 = *v13;
    LOWORD(pMemory) = 4106;
    if ( ((int (__fastcall *)(_FX_DRIVER_GLOBALS **, _QWORD **))v47->DestroyEvent.m_Event.Header.WaitListHead.Blink)(
           v13,
           &p_pRequest) < 0 )
    {
      WPP_IFR_SF_qDqD(
        v13[2],
        v48,
        v49,
        v50,
        traceGuid,
        (const void *)UrbMemory,
        0x100Au,
        v13,
        *((unsigned __int16 *)v13 + 4));
      FxVerifierBugCheckWorker(v13[2], WDF_INVALID_HANDLE, UrbMemory, 0x100AuLL);
    }
    v13 = v63;
    m_Globals = pUsbPipe;
  }
  if ( !Request )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)m_Globals, WDF_INVALID_HANDLE, 0LL, 0x1008uLL);
  }
  LOWORD(v14) = 0;
  v15 = (FxRequestBase *)(~Request & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Request & 1) != 0 )
  {
    v14 = LOWORD(v15->__vftable);
    v15 = (FxRequestBase *)((char *)v15 - v14);
  }
  if ( v15->m_Type == 4104 )
  {
    v66 = v15;
  }
  else
  {
    v66 = 0LL;
    p_pRequest = &v66;
    WORD1(pMemory) = v14;
    HIDWORD(pMemory) = 0;
    v51 = v15->__vftable;
    LOWORD(pMemory) = 4104;
    if ( v51->QueryInterface(v15, (FxQueryInterfaceParams *)&p_pRequest) < 0 )
    {
      WPP_IFR_SF_qDqD(v15->m_Globals, v52, v53, v54, traceGuid, (const void *)Request, 0x1008u, v15, v15->m_Type);
      FxVerifierBugCheckWorker(v15->m_Globals, WDF_INVALID_HANDLE, Request, 0x1008uLL);
    }
    v13 = v63;
  }
  if ( UrbOffsets )
  {
    v41 = *(_QWORD *)&UrbOffsets->Size;
    v42 = (unsigned __int64)UrbOffsets->Next + v41;
    if ( v42 < v41 || v42 > ((__int64 (__fastcall *)(_FX_DRIVER_GLOBALS **))(*v13)->Linkage.Blink)(v13) )
    {
      return 3221225621LL;
    }
    v16 = ((__int64 (__fastcall *)(_FX_DRIVER_GLOBALS **))(*v63)->Linkage.Blink)(v63);
    if ( UrbOffsets->Next )
    {
      v16 -= (unsigned __int64)UrbOffsets->Next;
    }
  }
  else
  {
    v16 = ((__int64 (__fastcall *)(_FX_DRIVER_GLOBALS **))(*v13)->Linkage.Blink)(v13);
  }
  if ( v16 >= 0x18 )
  {
    v17 = (_WDFMEMORY_OFFSET *)v63;
    v18 = (*(__int64 (__fastcall **)(_FX_DRIVER_GLOBALS **))&(*v63)->Refcnt)(v63);
    buf.u.Memory.Offsets = v17;
    buf.u.RefMdl.Mdl = UrbOffsets;
    if ( v18 )
    {
      LODWORD(buf.u.Memory.Memory) = 4;
      v69 = v18;
    }
    else
    {
      LODWORD(buf.u.Memory.Memory) = 1;
    }
    v19 = pRequest;
    v20 = v66;
    m_RequestContext = v66->m_RequestContext;
    m_Irp = v66->m_Irp.m_Irp;
    p_pRequest = (_QWORD *)pRequest[1].m_SpinLock.m_Lock;
    m_ParentObject = (char)pRequest[1].m_ParentObject;
    if ( m_RequestContext )
    {
      if ( m_Irp )
      {
        m_RequestContext->ReleaseAndRestore(m_RequestContext, v66);
        v24 = v20->m_Globals;
        if ( v24->FxVerifierOn )
        {
          if ( v24->FxVerifierIO )
          {
            FxRequestBase::ClearVerifierFlags(v20, 128, v23);
          }
        }
      }
    }
    m_ForwardProgressQueue = (CCHAR)v19->m_ForwardProgressQueue;
    if ( m_ForwardProgressQueue )
    {
      if ( !m_Irp )
      {
        goto LABEL_44;
      }
      if ( m_Irp->CurrentLocation > m_ForwardProgressQueue )
      {
        goto LABEL_29;
      }
      if ( v20->m_IrpAllocation == 1 )
      {
LABEL_44:
        Irp = IoAllocateIrp(m_ForwardProgressQueue, 0);
        if ( Irp )
        {
          v40 = v20->m_Irp.m_Irp;
          v20->m_Irp.m_Irp = Irp;
          v20->m_Completed = 0;
          if ( v40 && v40 != Irp && v20->m_IrpAllocation == 1 )
          {
            v20->m_IrpAllocation = 1;
            v55 = v20->m_Globals;
            if ( v55->FxVerboseOn )
            {
              if ( !v20->m_ObjectSize || (v56 = (const void *)((unsigned __int64)v20 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
              {
                v56 = v20;
              }
              WPP_IFR_SF_qq(v55, 5u, 0xDu, 0xEu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v40, v56);
            }
            IoFreeIrp(v40);
          }
          else
          {
            v20->m_IrpAllocation = 1;
          }
LABEL_29:
          v26 = v20->m_RequestContext;
          if ( !v26 || v26->m_RequestType != 17 )
          {
            v27 = v19->m_Globals;
            v67 = 0LL;
            *(_QWORD *)&buf.DataType = 64LL;
            if ( v27->FxPoolTrackingOn )
            {
              v28 = retaddr;
            }
            else
            {
              v28 = 0LL;
            }
            v29 = FxPoolAllocator(v27, &v27->FxPoolFrameworks, (__m128i *)&v67, 0x88uLL, v27->Tag, v28);
            v26 = (FxRequestContext *)v29;
            if ( !v29 )
            {
              v35 = -1073741670;
LABEL_40:
              v37 = (_FX_DRIVER_GLOBALS *)pUsbPipe;
              goto LABEL_41;
            }
            FxUsbRequestContext::FxUsbRequestContext((FxUsbRequestContext *)v29, 0x11u);
            v26[1].m_CompletionParams.Parameters.Others.Argument1.Value = 0LL;
            v26->__vftable = (FxRequestContext_vtbl *)FxUsbUrbContext::`vftable';
            FxRequestBase::SetContext(v20, v26);
          }
          v26->StoreAndReferenceMemory(v26, (FxRequestBuffer *)&buf.u);
          Buffer = v26[1].m_CompletionParams.Parameters.Write.Buffer;
          CurrentStackLocation = v20->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
          *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
          *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
          *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
          CurrentStackLocation[-1].FileObject = 0LL;
          v20->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = 15;
          v20->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
          v33 = v20->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
          if ( m_ParentObject == 1 && (unsigned int)(*((_DWORD *)p_pRequest + 54) - 1538) <= 0xFFFFF9FC )
          {
            v33[-1].FileObject = (_FILE_OBJECT *)Buffer;
          }
          v33[-1].Parameters.WMI.ProviderId = (unsigned __int64)Buffer;
          v34 = v20->m_Globals;
          if ( v34->FxVerifierOn && v34->FxVerifierIO )
          {
            FxRequestBase::SetVerifierFlags(v20, 128, v30);
          }
          v35 = 0;
          v36 = v66->m_RequestContext;
          v36->m_CompletionParams.Type = WdfRequestTypeUsb;
          v36->m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)&v36[1];
          HIDWORD(v36[1].__vftable) = 9;
          *(_QWORD *)&v36[1].m_CompletionParams.Size = UrbMemory;
          goto LABEL_40;
        }
        v35 = -1073741670;
        if ( v19->m_ObjectSize )
        {
          v8 = (const void *)((unsigned __int64)v19 ^ 0xFFFFFFFFFFFFFFF8uLL);
        }
        if ( !v20->m_ObjectSize || (v57 = (const void *)((unsigned __int64)v20 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
        {
          v57 = v20;
        }
        v58 = 12;
      }
      else
      {
        v35 = -1073741616;
        if ( v19->m_ObjectSize )
        {
          v8 = (const void *)((unsigned __int64)v19 ^ 0xFFFFFFFFFFFFFFF8uLL);
        }
        if ( !v20->m_ObjectSize || (v57 = (const void *)((unsigned __int64)v20 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
        {
          v57 = v20;
        }
        v58 = 13;
      }
      WPP_IFR_SF_qqd(v20->m_Globals, 2u, 0xEu, v58, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v57, v8, v35);
    }
    else
    {
      v35 = -1073741436;
      if ( v19->m_ObjectSize )
      {
        v8 = (const void *)((unsigned __int64)v19 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      WPP_IFR_SF_qd(v20->m_Globals, 2u, 0xEu, 0xBu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v8, -1073741436);
    }
    v37 = (_FX_DRIVER_GLOBALS *)pUsbPipe;
    if ( !LOBYTE(pUsbPipe->m_IoCount) )
    {
      return v35;
    }
    WPP_IFR_SF_qqd((_FX_DRIVER_GLOBALS *)pUsbPipe, 5u, 0xEu, 0xAu, (_GUID *)WPP_usbutil_cpp_Traceguids, v19, v20, v35);
LABEL_41:
    if ( v37->FxVerboseOn )
    {
      WPP_IFR_SF_qqqd(
        v37,
        5u,
        0xEu,
        0x2Bu,
        (_GUID *)WPP_FxUsbPipeAPI_cpp_Traceguids,
        (const void *)Pipe,
        (const void *)Request,
        (const void *)UrbMemory,
        v35);
    }
    return v35;
  }
  v59 = ((__int64 (__fastcall *)(_FX_DRIVER_GLOBALS **))(*v63)->Linkage.Blink)(v63);
  WPP_IFR_SF_qid(
    (_FX_DRIVER_GLOBALS *)pUsbPipe,
    2u,
    0xEu,
    0x2Au,
    (_GUID *)WPP_FxUsbPipeAPI_cpp_Traceguids,
    (const void *)UrbMemory,
    v59,
    -1073741811);
  return 3221225485LL;
}
