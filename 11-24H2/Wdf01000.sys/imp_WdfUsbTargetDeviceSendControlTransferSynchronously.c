/*
 * XREFs of imp_WdfUsbTargetDeviceSendControlTransferSynchronously
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxUsbDeviceControlContext@@QEAA@W4_FX_URB_TYPE@@@Z
 *     ??1FxRequestBase@@MEAA@XZ
 *     ??1FxSyncRequest@@UEAA@XZ
 *     ??1FxUsbDeviceControlContext@@UEAA@XZ
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?EnterCRAndWaitAndLeave@FxCREvent@@QEAAJXZ
 *     ?FinalRelease@FxObject@@AEAAXXZ
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?GetFxUrbTypeForRequest@FxUsbDevice@@QEAA?AW4_FX_URB_TYPE@@PEAVFxRequestBase@@@Z
 *     ?GetOrAllocateMdl@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAU_MDL@@1PEAEW4_LOCK_OPERATION@@EPEA_K@Z
 *     ?SetContext@FxRequestBase@@QEAAXPEAUFxRequestContext@@@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?SubmitSync@FxIoTarget@@QEAAJPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAK@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?ValidateMemoryDescriptor@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_MEMORY_DESCRIPTOR@@K@Z
 *     ?Vf_VerifyConstruct@FxObject@@AEAAXPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     USBD_UrbAllocate
 *     USBD_UrbFree
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_dd
 *     WPP_IFR_SF_i
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDd
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall imp_WdfUsbTargetDeviceSendControlTransferSynchronously(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 UsbDevice,
        unsigned __int64 Request,
        _WDF_REQUEST_SEND_OPTIONS *RequestOptions,
        IFxMemory_vtbl **SetupPacket,
        _WDF_MEMORY_DESCRIPTOR *MemoryDescriptor,
        unsigned int *BytesTransferred)
{
  __int64 v10; // rcx
  FxUsbDevice *v11; // rbx
  _FX_DRIVER_GLOBALS *m_Globals; // r12
  _FX_DRIVER_GLOBALS *v13; // rdx
  __int64 v14; // rcx
  FxRequestBase *v15; // rbx
  FxRequestContext *m_RequestContext; // rcx
  FxUsbDeviceControlContext *v17; // rcx
  unsigned int Flags; // edx
  unsigned __int8 v19; // dl
  int v20; // ebx
  FxUsbDevice *v21; // r15
  FxRequestBufferType DataType; // r14d
  FxRequestBase *m_TrueRequest; // rsi
  _WDFMEMORY_OFFSET *Offsets; // rbx
  IFxMemory *Memory; // r13
  unsigned __int64 BufferLength; // rax
  FxRequestContext *v27; // rcx
  _IRP *m_Irp; // rbx
  unsigned __int8 v29; // r8
  _FX_DRIVER_GLOBALS *v30; // rax
  CCHAR m_TargetStackSize; // cl
  FxRequestContext *v32; // rdi
  bool FxUrbTypeForRequest; // al
  _FX_DRIVER_GLOBALS *v34; // rcx
  _FX_URB_TYPE v35; // bl
  ULONG Tag; // eax
  void *v37; // r8
  FX_POOL **v38; // rax
  __int64 v39; // rax
  _FX_DRIVER_GLOBALS *v40; // rdx
  int v41; // r15d
  IFxMemory *m_RequestMemory; // rax
  IFxMemory *v43; // rdx
  IFxMemory *v44; // r13
  FxVerifierLock **v45; // rbx
  char *v46; // r15
  unsigned __int64 v47; // rax
  IFxMemory *v48; // rcx
  IFxMemory_vtbl *v49; // rcx
  _FILE_OBJECT *v50; // rdx
  USBD_HANDLE__ *v51; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v53; // rcx
  _FX_DRIVER_GLOBALS *v54; // rax
  WDFUSBDEVICE__ *v55; // rbx
  signed __int32 v56; // ebx
  PIRP Irp; // rax
  _IRP *v59; // rbx
  __int64 v60; // r8
  __int32 v61; // r14d
  __int64 v62; // r14
  FxUsbDevice_vtbl *v63; // rax
  unsigned __int8 v64; // dl
  unsigned int v65; // r8d
  unsigned __int16 v66; // r9
  __int32 v67; // r14d
  _WDFMEMORY_OFFSET *v68; // r8
  FxRequestBase_vtbl *v69; // rax
  unsigned __int8 v70; // dl
  unsigned int v71; // r8d
  unsigned __int16 v72; // r9
  unsigned __int64 v73; // rcx
  USBD_HANDLE__ *m_USBDHandle; // rbx
  signed int v75; // eax
  KIRQL v76; // al
  _FX_DRIVER_GLOBALS *v77; // rcx
  const void *v78; // rax
  unsigned __int64 v79; // rbx
  const void *v80; // rax
  const void *v81; // rcx
  const void *v82; // rax
  unsigned __int16 v83; // r9
  const void *v84; // rax
  KIRQL CurrentIrql; // al
  const void *v86; // rax
  unsigned __int8 *UnlockWhenFreed; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v89; // [rsp+58h] [rbp-A8h]
  FxRequestBuffer buf; // [rsp+60h] [rbp-A0h] BYREF
  FxRequestBase *v91; // [rsp+80h] [rbp-80h] BYREF
  FxUsbDevice *pUsbDevice; // [rsp+88h] [rbp-78h] BYREF
  FxVerifierLock *VerifierLock; // [rsp+90h] [rbp-70h] BYREF
  FxVerifierLock *v94; // [rsp+98h] [rbp-68h] BYREF
  FxUsbDevice **p_pUsbDevice; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v96; // [rsp+A8h] [rbp-58h]
  __int16 v97; // [rsp+AAh] [rbp-56h]
  int v98; // [rsp+ACh] [rbp-54h]
  FxRequestBase **v99; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v100; // [rsp+B8h] [rbp-48h]
  __int16 v101; // [rsp+BAh] [rbp-46h]
  int v102; // [rsp+BCh] [rbp-44h]
  FxSyncRequest _a1; // [rsp+C0h] [rbp-40h] BYREF
  _MDL *Mdl; // [rsp+1F0h] [rbp+F0h] BYREF
  _WDF_REQUEST_SEND_OPTIONS *Options; // [rsp+1F8h] [rbp+F8h]
  unsigned int *v106; // [rsp+200h] [rbp+100h]
  __m128i v107; // [rsp+210h] [rbp+110h]
  char v108; // [rsp+220h] [rbp+120h] BYREF
  __m128i v109; // [rsp+230h] [rbp+130h] BYREF
  FxUsbDeviceControlContext context; // [rsp+240h] [rbp+140h] BYREF
  ULONG_PTR retaddr; // [rsp+3C8h] [rbp+2C8h]

  v106 = BytesTransferred;
  Options = RequestOptions;
  buf.DataType = FxRequestBufferUnspecified;
  memset(&buf.u, 0, sizeof(buf.u));
  if ( !UsbDevice )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1202uLL);
  }
  LOWORD(v10) = 0;
  v11 = (FxUsbDevice *)(~UsbDevice & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (UsbDevice & 1) != 0 )
  {
    v10 = LOWORD(v11->__vftable);
    v11 = (FxUsbDevice *)((char *)v11 - v10);
  }
  if ( v11->m_Type == 4610 )
  {
    pUsbDevice = v11;
  }
  else
  {
    pUsbDevice = 0LL;
    p_pUsbDevice = &pUsbDevice;
    v97 = v10;
    v98 = 0;
    v63 = v11->__vftable;
    v96 = 4610;
    if ( v63->QueryInterface(v11, (FxQueryInterfaceParams *)&p_pUsbDevice) < 0 )
    {
      WPP_IFR_SF_qDqD(
        v11->m_Globals,
        v64,
        v65,
        v66,
        (const _GUID *)UnlockWhenFreed,
        (const void *)UsbDevice,
        0x1202u,
        v11,
        v11->m_Type);
      FxVerifierBugCheckWorker(v11->m_Globals, WDF_INVALID_HANDLE, UsbDevice, 0x1202uLL);
    }
    v11 = pUsbDevice;
  }
  m_Globals = v11->m_Globals;
  context.m_CompletionParams.IoStatus.Pointer = 0LL;
  context.m_RequestType = 19;
  context.m_CompletionParams.IoStatus.Information = 0LL;
  context.m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)&context.m_UsbParameters;
  v13 = m_Globals;
  context.m_CompletionParams.Size = 72;
  context.__vftable = (FxUsbDeviceControlContext_vtbl *)FxUsbDeviceControlContext::`vftable';
  context.m_Urb = &context.m_UrbLegacy;
  _a1.__vftable = (FxSyncRequest_vtbl *)FxObject::`vftable';
  _a1.m_ChildListHead.Blink = &_a1.m_ChildListHead;
  _a1.m_ChildListHead.Flink = &_a1.m_ChildListHead;
  _a1.m_ChildEntry.Blink = &_a1.m_ChildEntry;
  memset(&context.m_UsbParameters, 0, 40);
  _a1.m_ChildEntry.Flink = &_a1.m_ChildEntry;
  memset(&context.m_CompletionParams.Parameters.Usb + 1, 0, 48);
  context.m_CompletionParams.Type = WdfRequestTypeUsb;
  context.m_UsbParameters.Type = WdfUsbRequestTypeNoFormat;
  context.m_PartialMdl = 0LL;
  context.m_UnlockPages = 0;
  *(_DWORD *)&_a1.m_Type = 4104;
  _a1.m_Globals = m_Globals;
  _a1.m_SpinLock.m_Lock = 0LL;
  _a1.m_SpinLock.m_DbgFlagIsInitialized = 1;
  _a1.m_Refcnt = 1;
  *(_DWORD *)&_a1.m_ObjectFlags = 0x10000;
  _a1.m_ParentObject = 0LL;
  _a1.m_DisposeSingleEntry.Next = 0LL;
  _a1.m_DeviceBase = 0LL;
  if ( m_Globals->FxVerifierOn )
  {
    FxObject::Vf_VerifyConstruct(&_a1, m_Globals, 1u);
    v13 = _a1.m_Globals;
  }
  _a1.__vftable = (FxSyncRequest_vtbl *)FxNonPagedObject::`vftable';
  _a1.m_NPLock.m_Lock = 0LL;
  _a1.m_NPLock.m_DbgFlagIsInitialized = 1;
  if ( SLOBYTE(_a1.m_ObjectFlags) < 0 && v13->FxVerifierLock )
  {
    VerifierLock = 0LL;
    FxVerifierLock::CreateAndInitialize(&VerifierLock, v13, &_a1);
    v94 = VerifierLock;
  }
  _a1.m_CsqContext.Irp = (_IRP *)&_a1.120;
  _a1.m_ListEntry.Flink = (_LIST_ENTRY *)&_a1.120;
  _a1.__vftable = (FxSyncRequest_vtbl *)FxSyncRequest::`vftable';
  *(_DWORD *)&_a1.m_RequestBaseStaticFlags = 0x1000000;
  *(_DWORD *)&_a1.m_Completed = 1;
  memset(&_a1.144, 0, 70);
  _a1.m_AllocatedMdl = 0LL;
  memset(&_a1.218, 0, 17);
  _a1.m_DestroyedEvent.m_Event.m_DbgFlagIsInitialized = 0;
  KeInitializeEvent(&_a1.m_DestroyedEvent.m_Event.m_Event, SynchronizationEvent, 0);
  _a1.m_DestroyedEvent.m_Event.m_DbgFlagIsInitialized = 1;
  _a1.m_RequestContext = &context;
  _a1.m_ClearContextOnDestroy = 1;
  if ( Request )
  {
    LOWORD(v14) = 0;
    v15 = (FxRequestBase *)(~Request & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (Request & 1) != 0 )
    {
      v14 = LOWORD(v15->__vftable);
      v15 = (FxRequestBase *)((char *)v15 - v14);
    }
    if ( v15->m_Type == 4104 )
    {
      v91 = v15;
    }
    else
    {
      v91 = 0LL;
      v99 = &v91;
      v102 = 0;
      v69 = v15->__vftable;
      v100 = 4104;
      v101 = v14;
      if ( v69->QueryInterface(v15, (FxQueryInterfaceParams *)&v99) < 0 )
      {
        WPP_IFR_SF_qDqD(
          v15->m_Globals,
          v70,
          v71,
          v72,
          (const _GUID *)UnlockWhenFreed,
          (const void *)Request,
          0x1008u,
          v15,
          v15->m_Type);
        FxVerifierBugCheckWorker(v15->m_Globals, WDF_INVALID_HANDLE, Request, 0x1008uLL);
      }
      v15 = v91;
    }
    _a1.m_TrueRequest = v15;
    m_RequestContext = v15->m_RequestContext;
    if ( m_RequestContext )
    {
      m_RequestContext->ReleaseAndRestore(m_RequestContext, v15);
      v15 = v91;
    }
    v17 = (FxUsbDeviceControlContext *)v15->m_RequestContext;
    if ( v17 != &context )
    {
      if ( v17 )
      {
        ((void (__fastcall *)(FxUsbDeviceControlContext *, __int64))v17->~FxUsbDeviceControlContext)(v17, 1LL);
      }
      v15->m_RequestContext = &context;
      v15 = v91;
    }
    v15->m_RequestBaseFlags |= 0x10u;
  }
  else
  {
    _a1.m_RequestBaseFlags |= 0x10u;
    _a1.m_TrueRequest = &_a1;
  }
  _a1.m_ObjectSize = 0;
  if ( m_Globals->FxVerboseOn )
  {
    WPP_IFR_SF_q(m_Globals, 5u, 0xEu, 0x1Au, (_GUID *)WPP_FxUsbDeviceAPI_cpp_Traceguids, (const void *)UsbDevice);
  }
  if ( !SetupPacket )
  {
    FxVerifierNullBugCheck(m_Globals, retaddr);
  }
  if ( m_Globals->FxVerifierOn )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql )
    {
      WPP_IFR_SF_dd(m_Globals, 2u, 0x12u, 0xAu, (_GUID *)WPP_fxverifier_h_Traceguids, CurrentIrql, 0);
      FxVerifierDbgBreakPoint(m_Globals);
      FxSyncRequest::~FxSyncRequest(&_a1);
      FxUsbDeviceControlContext::~FxUsbDeviceControlContext(&context);
      return 3221225488LL;
    }
  }
  if ( RequestOptions )
  {
    if ( RequestOptions->Size == 16 )
    {
      Flags = RequestOptions->Flags;
      if ( (Flags & 0xFFFFFFF0) != 0 )
      {
        WPP_IFR_SF_qDd(
          m_Globals,
          Flags,
          6u,
          0xBu,
          (_GUID *)WPP_FxRequestValidateFunctions_hpp_Traceguids,
          RequestOptions,
          Flags,
          0xFu);
      }
      else
      {
        if ( (Flags & 0xFFFFFFF7) == 0 || (Flags & 8) == 0 )
        {
          goto LABEL_29;
        }
        WPP_IFR_SF_qDd(
          m_Globals,
          Flags,
          6u,
          0xCu,
          (_GUID *)WPP_FxRequestValidateFunctions_hpp_Traceguids,
          RequestOptions,
          8u,
          Flags);
      }
      v41 = -1073741811;
    }
    else
    {
      WPP_IFR_SF_qdd(
        m_Globals,
        2u,
        6u,
        0xAu,
        (_GUID *)WPP_FxRequestValidateFunctions_hpp_Traceguids,
        RequestOptions,
        16,
        RequestOptions->Size);
      v41 = -1073741820;
    }
    FxSyncRequest::~FxSyncRequest(&_a1);
    FxUsbDeviceControlContext::~FxUsbDeviceControlContext(&context);
    return (unsigned int)v41;
  }
LABEL_29:
  v20 = FxRequestBuffer::ValidateMemoryDescriptor(&buf, m_Globals, MemoryDescriptor, 3LL);
  if ( v20 >= 0 )
  {
    v21 = pUsbDevice;
    DataType = buf.DataType;
    m_TrueRequest = _a1.m_TrueRequest;
    v89 = (unsigned __int64)pUsbDevice;
    if ( buf.DataType != FxRequestBufferMdl )
    {
      if ( buf.DataType == FxRequestBufferMemory )
      {
        Offsets = buf.u.Memory.Offsets;
        if ( buf.u.Memory.Offsets && *(_OWORD *)buf.u.Memory.Offsets != 0LL )
        {
          BufferLength = buf.u.Memory.Offsets->BufferLength;
          Memory = buf.u.Memory.Memory;
          if ( !BufferLength )
          {
LABEL_107:
            LODWORD(BufferLength) = (__int64)buf.u.Memory.Memory->GetBufferSize(buf.u.Memory.Memory)
                                  - LODWORD(Offsets->BufferOffset);
          }
LABEL_34:
          if ( (unsigned int)BufferLength > 0xFFFFuLL )
          {
            WPP_IFR_SF_i(
              v21->m_Globals,
              v19,
              0xEu,
              0x16u,
              (_GUID *)WPP_FxusbDeviceKm_cpp_Traceguids,
              (unsigned int)BufferLength);
            v41 = -1073741811;
            goto LABEL_131;
          }
          v27 = m_TrueRequest->m_RequestContext;
          m_Irp = m_TrueRequest->m_Irp.m_Irp;
          if ( v27 )
          {
            if ( m_Irp )
            {
              v27->ReleaseAndRestore(v27, m_TrueRequest);
              v30 = m_TrueRequest->m_Globals;
              if ( v30->FxVerifierOn )
              {
                if ( v30->FxVerifierIO )
                {
                  FxRequestBase::ClearVerifierFlags(m_TrueRequest, 128, v29);
                }
              }
            }
          }
          m_TargetStackSize = v21->m_TargetStackSize;
          if ( m_TargetStackSize )
          {
            if ( !m_Irp )
            {
              goto LABEL_94;
            }
            if ( m_Irp->CurrentLocation > m_TargetStackSize )
            {
              goto LABEL_41;
            }
            if ( m_TrueRequest->m_IrpAllocation == 1 )
            {
LABEL_94:
              Irp = IoAllocateIrp(m_TargetStackSize, 0);
              if ( Irp )
              {
                v59 = m_TrueRequest->m_Irp.m_Irp;
                m_TrueRequest->m_Irp.m_Irp = Irp;
                m_TrueRequest->m_Completed = 0;
                if ( v59 && v59 != Irp && m_TrueRequest->m_IrpAllocation == 1 )
                {
                  m_TrueRequest->m_IrpAllocation = 1;
                  v77 = m_TrueRequest->m_Globals;
                  if ( v77->FxVerboseOn )
                  {
                    if ( !m_TrueRequest->m_ObjectSize
                      || (v78 = (const void *)((unsigned __int64)m_TrueRequest ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
                    {
                      v78 = m_TrueRequest;
                    }
                    WPP_IFR_SF_qq(v77, 5u, 0xDu, 0xEu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v59, v78);
                  }
                  IoFreeIrp(v59);
                }
                else
                {
                  m_TrueRequest->m_IrpAllocation = 1;
                }
LABEL_41:
                v32 = m_TrueRequest->m_RequestContext;
                if ( !v32 || v32->m_RequestType != 19 )
                {
                  FxUrbTypeForRequest = FxUsbDevice::GetFxUrbTypeForRequest(v21, m_TrueRequest);
                  v34 = v21->m_Globals;
                  v35 = FxUrbTypeForRequest;
                  v107.m128i_i64[0] = 0LL;
                  v107.m128i_i64[1] = 64LL;
                  Tag = v34->Tag;
                  if ( v34->FxPoolTrackingOn )
                  {
                    v37 = (void *)retaddr;
                  }
                  else
                  {
                    v37 = 0LL;
                  }
                  v109 = v107;
                  v38 = FxPoolAllocator(v34, &v34->FxPoolFrameworks, &v109, 0x128uLL, Tag, v37);
                  if ( !v38
                    || (FxUsbDeviceControlContext::FxUsbDeviceControlContext((FxUsbDeviceControlContext *)v38, v35),
                        (v32 = (FxRequestContext *)v39) == 0LL) )
                  {
                    v41 = -1073741670;
                    goto LABEL_131;
                  }
                  if ( v35 == FxUrbTypeUsbdAllocated )
                  {
                    m_USBDHandle = v21->m_USBDHandle;
                    v75 = USBD_UrbAllocate(m_USBDHandle, (_URB **)(v39 + 272));
                    v41 = v75;
                    if ( v75 < 0 )
                    {
                      WPP_IFR_SF_D(
                        *(_FX_DRIVER_GLOBALS **)(v89 + 16),
                        2u,
                        0xEu,
                        0x18u,
                        (_GUID *)WPP_FxusbDeviceKm_cpp_Traceguids,
                        v75);
                      ((void (__fastcall *)(FxRequestContext *, __int64))v32->~FxRequestContext)(v32, 1LL);
                      goto LABEL_131;
                    }
                    v32[1].m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)m_USBDHandle;
                    v76 = KeAcquireSpinLockRaiseToDpc(&m_TrueRequest->m_SpinLock.m_Lock);
                    m_TrueRequest->m_ObjectFlags |= 0x800u;
                    KeReleaseSpinLock(&m_TrueRequest->m_SpinLock.m_Lock, v76);
                    v21 = (FxUsbDevice *)v89;
                  }
                  FxRequestBase::SetContext(m_TrueRequest, v32);
                }
                if ( ((DataType - 2) & 0xFFFFFFFD) != 0
                  || (v40 = v21->m_Globals,
                      Mdl = 0LL,
                      v41 = FxRequestBuffer::GetOrAllocateMdl(
                              &buf,
                              v40,
                              &Mdl,
                              (_MDL **)&v32[2].m_RequestType,
                              (unsigned __int8 *)&v32[3],
                              IoModifyAccess,
                              0,
                              0LL),
                      v41 >= 0) )
                {
                  v32->m_CompletionParams.Type = WdfRequestTypeUsb;
                  v32->m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)&v32[1];
                  m_RequestMemory = v32[2].m_RequestMemory;
                  HIDWORD(v32[1].__vftable) = 3;
                  *(_OWORD *)&m_RequestMemory->__vftable = 0LL;
                  *(_OWORD *)&m_RequestMemory[2].__vftable = 0LL;
                  *(_OWORD *)&m_RequestMemory[4].__vftable = 0LL;
                  *(_OWORD *)&m_RequestMemory[6].__vftable = 0LL;
                  *(_OWORD *)&m_RequestMemory[8].__vftable = 0LL;
                  *(_OWORD *)&m_RequestMemory[10].__vftable = 0LL;
                  *(_OWORD *)&m_RequestMemory[12].__vftable = 0LL;
                  *(_OWORD *)&m_RequestMemory[14].__vftable = 0LL;
                  m_RequestMemory[16].__vftable = 0LL;
                  WORD1(v32[2].m_RequestMemory->__vftable) = 8;
                  LOWORD(v32[2].m_RequestMemory->__vftable) = 136;
                  if ( DataType == FxRequestBufferMemory )
                  {
                    v60 = 130LL;
                  }
                  else
                  {
                    if ( DataType != FxRequestBufferReferencedMdl )
                    {
                      v43 = buf.u.Memory.Memory;
                      v32->m_RequestMemory = 0LL;
                      goto LABEL_54;
                    }
                    v60 = 135LL;
                  }
                  Memory->AddRef(Memory, v32, v60, "minkernel\\wdf\\framework\\shared\\core\\fxrequestcontext.cpp");
                  v43 = buf.u.Memory.Memory;
                  v32->m_RequestMemory = buf.u.Memory.Memory;
LABEL_54:
                  v44 = v32[2].m_RequestMemory;
                  v45 = &v94;
                  v46 = &v108;
                  if ( v44 != (IFxMemory *)-40LL )
                  {
                    v45 = (FxVerifierLock **)&v44[5];
                  }
                  if ( v44 != (IFxMemory *)-48LL )
                  {
                    v46 = (char *)&v44[6];
                  }
                  if ( DataType == FxRequestBufferBuffer )
                  {
                    *(_QWORD *)v46 = 0LL;
                    *v45 = (FxVerifierLock *)v43;
                  }
                  else
                  {
                    v61 = DataType - 1;
                    if ( !v61 )
                    {
                      v62 = v43->GetBuffer(v43);
                      v94 = (FxVerifierLock *)v62;
                      LODWORD(v47) = buf.u.Memory.Memory->GetBufferSize(buf.u.Memory.Memory);
                      if ( buf.u.Memory.Offsets )
                      {
                        v73 = buf.u.Memory.Offsets->BufferLength;
                        if ( !v73 )
                        {
                          LODWORD(v73) = v47;
                        }
                        LODWORD(v47) = v73;
                        if ( buf.u.Memory.Offsets->BufferOffset )
                        {
                          v62 += buf.u.Memory.Offsets->BufferOffset;
                          v94 = (FxVerifierLock *)v62;
                        }
                      }
                      *(_QWORD *)v46 = 0LL;
                      *v45 = (FxVerifierLock *)v62;
                      goto LABEL_61;
                    }
                    v67 = v61 - 1;
                    if ( v67 )
                    {
                      if ( v67 != 2 )
                      {
                        *(_QWORD *)v46 = 0LL;
                        *v45 = 0LL;
                        HIDWORD(v44[4].__vftable) = 0;
                        goto LABEL_62;
                      }
                      v68 = buf.u.Memory.Offsets;
                      *(_QWORD *)v46 = buf.u.RefMdl.Mdl;
                      *v45 = 0LL;
                      if ( !v68 || (v47 = v68->BufferLength) == 0 )
                      {
                        LODWORD(v47) = v43->GetBufferSize(v43);
                      }
LABEL_61:
                      HIDWORD(v44[4].__vftable) = v47;
LABEL_62:
                      v32[2].m_RequestMemory[16].__vftable = *SetupPacket;
                      HIWORD(v32[2].m_RequestMemory[16].__vftable) = WORD2(v32[2].m_RequestMemory[4].__vftable);
                      LODWORD(v32[2].m_RequestMemory[4].__vftable) = 2;
                      if ( *(char *)SetupPacket < 0 )
                      {
                        LODWORD(v32[2].m_RequestMemory[4].__vftable) |= 1u;
                      }
                      v48 = v32[2].m_RequestMemory;
                      if ( *(_BYTE *)(v89 + 488) )
                      {
                        v48[3].__vftable = *(IFxMemory_vtbl **)(v89 + 352);
                      }
                      else
                      {
                        LODWORD(v48[4].__vftable) |= 8u;
                      }
                      v49 = *(IFxMemory_vtbl **)&v32[2].m_RequestType;
                      if ( v49 )
                      {
                        v32[2].m_RequestMemory[6].__vftable = v49;
                      }
                      v50 = (_FILE_OBJECT *)v32[2].m_RequestMemory;
                      v51 = *(USBD_HANDLE__ **)(v89 + 344);
                      CurrentStackLocation = m_TrueRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
                      *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
                      *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
                      *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
                      CurrentStackLocation[-1].FileObject = 0LL;
                      m_TrueRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = 15;
                      m_TrueRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
                      v53 = m_TrueRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
                      if ( v50 != (_FILE_OBJECT *)(&v32[1].m_CompletionParams.Parameters.Usb + 1)
                        && (unsigned int)(*((_DWORD *)v51 + 54) - 1538) <= 0xFFFFF9FC )
                      {
                        v53[-1].FileObject = v50;
                      }
                      v53[-1].Parameters.WMI.ProviderId = (unsigned __int64)v50;
                      v54 = m_TrueRequest->m_Globals;
                      if ( v54->FxVerifierOn && v54->FxVerifierIO )
                      {
                        FxRequestBase::SetVerifierFlags(m_TrueRequest, 128, (unsigned __int8)v51);
                      }
                      if ( m_Globals->FxVerboseOn )
                      {
                        if ( !_a1.m_TrueRequest->m_ObjectSize
                          || (v86 = (const void *)((unsigned __int64)_a1.m_TrueRequest ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
                        {
                          v86 = _a1.m_TrueRequest;
                        }
                        v55 = (WDFUSBDEVICE__ *)UsbDevice;
                        WPP_IFR_SF_qq(
                          m_Globals,
                          5u,
                          0xEu,
                          0x1Bu,
                          (_GUID *)WPP_FxUsbDeviceAPI_cpp_Traceguids,
                          (const void *)UsbDevice,
                          v86);
                      }
                      else
                      {
                        v55 = (WDFUSBDEVICE__ *)UsbDevice;
                      }
                      v41 = FxIoTarget::SubmitSync(pUsbDevice, _a1.m_TrueRequest, Options, 0LL);
                      if ( v106 )
                      {
                        if ( v41 < 0 )
                        {
                          *v106 = 0;
                        }
                        else
                        {
                          *v106 = context.m_Urb->TransferBufferLength;
                        }
                      }
LABEL_75:
                      if ( m_Globals->FxVerboseOn )
                      {
                        WPP_IFR_SF_qd(m_Globals, 5u, 0xEu, 0x1Cu, (_GUID *)WPP_FxUsbDeviceAPI_cpp_Traceguids, v55, v41);
                      }
                      _a1.__vftable = (FxSyncRequest_vtbl *)FxSyncRequest::`vftable';
                      if ( SLOBYTE(_a1.m_ObjectFlags) < 0 && VerifierLock )
                      {
                        FxTagTracker::UpdateTagHistory(
                          (FxTagTracker *)VerifierLock,
                          0LL,
                          129,
                          "minkernel\\wdf\\framework\\shared\\core\\fxsyncrequest.cpp",
                          TagRelease,
                          _a1.m_Refcnt - 1);
                      }
                      v56 = _InterlockedDecrement(&_a1.m_Refcnt);
                      if ( !v56 )
                      {
                        FxObject::FinalRelease(&_a1);
                      }
                      if ( _a1.m_TrueRequest != &_a1 )
                      {
                        if ( !_a1.m_ClearContextOnDestroy )
                        {
LABEL_85:
                          if ( v56 )
                          {
                            if ( _a1.m_Globals->FxVerboseOn )
                            {
                              WPP_IFR_SF_qq(
                                _a1.m_Globals,
                                5u,
                                0xDu,
                                0xAu,
                                (_GUID *)WPP_FxSyncRequest_cpp_Traceguids,
                                &_a1,
                                &_a1.m_DestroyedEvent);
                            }
                            FxCREvent::EnterCRAndWaitAndLeave(&_a1.m_DestroyedEvent);
                            if ( _a1.m_Globals->FxVerboseOn )
                            {
                              WPP_IFR_SF_qq(
                                _a1.m_Globals,
                                5u,
                                0xDu,
                                0xBu,
                                (_GUID *)WPP_FxSyncRequest_cpp_Traceguids,
                                &_a1,
                                &_a1.m_DestroyedEvent);
                            }
                          }
                          FxRequestBase::~FxRequestBase(&_a1);
                          context.__vftable = (FxUsbDeviceControlContext_vtbl *)FxUsbDeviceControlContext::`vftable';
                          if ( context.m_Urb )
                          {
                            if ( context.m_Urb != &context.m_UrbLegacy )
                            {
                              USBD_UrbFree(context.m_USBDHandle, (_URB *)context.m_Urb);
                            }
                          }
                          return (unsigned int)v41;
                        }
                        _a1.m_TrueRequest->m_RequestContext = 0LL;
                        _a1.m_TrueRequest->m_RequestBaseFlags &= ~0x10u;
                      }
                      if ( _a1.m_ClearContextOnDestroy )
                      {
                        _a1.m_RequestContext = 0LL;
                      }
                      goto LABEL_85;
                    }
                    *(_QWORD *)v46 = v43;
                    *v45 = 0LL;
                  }
                  LODWORD(v47) = buf.u.Mdl.Length;
                  goto LABEL_61;
                }
LABEL_131:
                v55 = (WDFUSBDEVICE__ *)UsbDevice;
                goto LABEL_75;
              }
              v41 = -1073741670;
              v79 = v89;
              if ( *(_WORD *)(v89 + 10) )
              {
                v81 = (const void *)(v89 ^ 0xFFFFFFFFFFFFFFF8uLL);
              }
              else
              {
                v81 = 0LL;
              }
              if ( !m_TrueRequest->m_ObjectSize
                || (v82 = (const void *)((unsigned __int64)m_TrueRequest ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
              {
                v82 = m_TrueRequest;
              }
              v83 = 12;
            }
            else
            {
              v41 = -1073741616;
              v79 = v89;
              if ( *(_WORD *)(v89 + 10) )
              {
                v81 = (const void *)(v89 ^ 0xFFFFFFFFFFFFFFF8uLL);
              }
              else
              {
                v81 = 0LL;
              }
              if ( !m_TrueRequest->m_ObjectSize
                || (v82 = (const void *)((unsigned __int64)m_TrueRequest ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
              {
                v82 = m_TrueRequest;
              }
              v83 = 13;
            }
            WPP_IFR_SF_qqd(
              m_TrueRequest->m_Globals,
              2u,
              0xEu,
              v83,
              (_GUID *)WPP_FxRequestBase_cpp_Traceguids,
              v82,
              v81,
              v41);
          }
          else
          {
            v41 = -1073741436;
            v79 = v89;
            if ( *(_WORD *)(v89 + 10) )
            {
              v80 = (const void *)(v89 ^ 0xFFFFFFFFFFFFFFF8uLL);
            }
            else
            {
              v80 = 0LL;
            }
            WPP_IFR_SF_qd(
              m_TrueRequest->m_Globals,
              2u,
              0xEu,
              0xBu,
              (_GUID *)WPP_FxRequestBase_cpp_Traceguids,
              v80,
              -1073741436);
          }
          if ( *(_WORD *)(v79 + 10) )
          {
            v84 = (const void *)(v79 ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          else
          {
            v84 = 0LL;
          }
          WPP_IFR_SF_qqd(
            *(_FX_DRIVER_GLOBALS **)(v79 + 16),
            2u,
            0xEu,
            0x17u,
            (_GUID *)WPP_FxusbDeviceKm_cpp_Traceguids,
            v84,
            m_TrueRequest,
            v41);
          goto LABEL_131;
        }
        goto LABEL_33;
      }
      if ( buf.DataType != FxRequestBufferBuffer )
      {
        if ( buf.DataType != FxRequestBufferReferencedMdl )
        {
          Memory = buf.u.Memory.Memory;
          LODWORD(BufferLength) = 0;
          goto LABEL_34;
        }
        Offsets = buf.u.Memory.Offsets;
        if ( buf.u.Memory.Offsets && *(_OWORD *)buf.u.Memory.Offsets != 0LL )
        {
          BufferLength = buf.u.Memory.Offsets->BufferLength;
          Memory = buf.u.Memory.Memory;
          if ( BufferLength )
          {
            goto LABEL_34;
          }
          goto LABEL_107;
        }
LABEL_33:
        Memory = buf.u.Memory.Memory;
        LODWORD(BufferLength) = buf.u.Memory.Memory->GetBufferSize(buf.u.Memory.Memory);
        goto LABEL_34;
      }
    }
    LODWORD(BufferLength) = buf.u.Mdl.Length;
    Memory = buf.u.Memory.Memory;
    goto LABEL_34;
  }
  FxSyncRequest::~FxSyncRequest(&_a1);
  FxUsbDeviceControlContext::~FxUsbDeviceControlContext(&context);
  return (unsigned int)v20;
}
