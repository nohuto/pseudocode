/*
 * XREFs of ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 * Callers:
 *     ?Dispatch@FxPkgGeneral@@UEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?_CreateFileObject@FxFileObject@@SAJPEAVFxDevice@@PEAU_IRP@@W4_WDF_FILEOBJECT_CLASS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_FILE_OBJECT@@PEAPEAV1@@Z
 *     ?_CreateForPackage@FxRequest@@SAJPEAVFxDevice@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_IRP@@PEAPEAV1@@Z
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     ?Complete@FxRequest@@QEAAJJ@Z
 *     ?DecrementOpenHandleCount@FxPkgGeneral@@AEAAXXZ
 *     ?ForwardCreateRequest@FxPkgGeneral@@AEAAJPEAVFxIrp@@P6AJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z3@Z
 *     ?ForwardRequest@FxIoQueue@@QEAAJPEAV1@PEAVFxRequest@@@Z
 *     ?FxObjectAllocateContext@@YAJPEAVFxObject@@PEAU_WDF_OBJECT_ATTRIBUTES@@EPEAPEAX@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?GetRequest@FxIoQueue@@QEAAJPEAU_FILE_OBJECT@@PEAVFxRequest@@PEAPEAV3@@Z
 *     ?Invoke@FxFileObjectFileCreate@@QEAAXPEAUWDFDEVICE__@@PEAUWDFREQUEST__@@PEAUWDFFILEOBJECT__@@@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?QueueRequest@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qid
 *     WPP_IFR_SF_qqqd
 */

__int64 __fastcall FxPkgGeneral::OnCreate(FxPkgGeneral *this, FxIrp *FxIrp)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _FILE_OBJECT *v6; // r9
  $3FEF9F3C3336547057ACB899600906E2 *v7; // r15
  int v8; // eax
  FxDeviceBase *m_DeviceBase; // rcx
  const void *_a1; // rax
  int v11; // edx
  int _a2; // ebx
  _LIST_ENTRY *p_m_FileObjectInfoHeadList; // r13
  _LIST_ENTRY *Blink; // r13
  int v15; // eax
  FxIoQueue *v16; // rdx
  const void *ObjectHandleUnchecked; // rax
  int v18; // edx
  unsigned __int8 v19; // r8
  FxFileObject *v20; // r12
  _LIST_ENTRY *v21; // rsi
  int v22; // eax
  _LIST_ENTRY *v23; // rax
  FxObject *m_Driver; // rcx
  const void *v25; // rax
  __int64 _a3; // rdx
  FxDevice *v27; // rcx
  _LIST_ENTRY *v28; // r13
  _LIST_ENTRY *v29; // rax
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *v30; // xmm1_8
  FxObject *v31; // rax
  int v32; // eax
  FxRequest *v33; // rsi
  const void *v34; // rax
  _LIST_ENTRY *i; // r13
  bool v36; // zf
  _LIST_ENTRY *v37; // rax
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *v38; // xmm1_8
  FxObject *v39; // rax
  __int64 v40; // r8
  unsigned __int16 v41; // r9
  const void *v42; // rax
  FxNonPagedObject *v43; // rcx
  _LIST_ENTRY *Flink; // r8
  _LIST_ENTRY *v45; // rdx
  _IRP *m_Irp; // rax
  FxObject *v47; // rcx
  const void *v48; // rax
  __int64 v49; // rdx
  int v50; // eax
  FxIoQueue *m_DefaultQueueForCreates; // rcx
  const void *v52; // rax
  unsigned __int16 v53; // r9
  _LIST_ENTRY *v54; // rbx
  FxFileObject *v55; // r13
  FxFileObjectFileCreate *v56; // r12
  FxRequest *v57; // rax
  FxObject *v58; // rcx
  _LIST_ENTRY *v59; // rcx
  char v60; // al
  _LIST_ENTRY *v61; // rcx
  _LIST_ENTRY *v62; // rdx
  FxIoQueue *m_DriverCreatedQueue; // rax
  int v64; // ebx
  const void *v65; // rax
  unsigned int v66; // edx
  WDFDEVICE__ *v67; // rax
  WDFREQUEST__ *v68; // r8
  _LIST_ENTRY *v70; // [rsp+50h] [rbp-49h]
  _FX_DRIVER_GLOBALS *globals; // [rsp+58h] [rbp-41h]
  WDFFILEOBJECT__ *v72; // [rsp+60h] [rbp-39h]
  _FILE_OBJECT *FileObject; // [rsp+68h] [rbp-31h]
  _FILE_OBJECT *FileObjecta; // [rsp+68h] [rbp-31h]
  _WDF_OBJECT_ATTRIBUTES attributes; // [rsp+70h] [rbp-29h] BYREF
  FxFileObject *pFxFO; // [rsp+100h] [rbp+67h] BYREF
  FxRequest *outputRequest; // [rsp+108h] [rbp+6Fh] BYREF
  char v78; // [rsp+110h] [rbp+77h]
  FxRequest *pRequest; // [rsp+118h] [rbp+7Fh] BYREF

  m_Globals = this->m_Globals;
  globals = m_Globals;
  memset(&attributes, 0, sizeof(attributes));
  pFxFO = 0LL;
  v72 = 0LL;
  CurrentStackLocation = FxIrp->m_Irp->Tail.Overlay.CurrentStackLocation;
  pRequest = 0LL;
  v78 = 0;
  LOBYTE(outputRequest) = 0;
  v6 = CurrentStackLocation->FileObject;
  FileObject = v6;
  v70 = 0LL;
  v7 = &this->96;
  v8 = _InterlockedIncrement(&this->m_OpenHandleCount);
  m_DeviceBase = this->m_DeviceBase;
  if ( BYTE4(m_DeviceBase[1].m_Globals) && v8 > 2 )
  {
    _a1 = (const void *)FxObject::GetObjectHandleUnchecked(m_DeviceBase);
    WPP_IFR_SF_q(m_Globals, 2u, v11 + 13, v11 + 21, WPP_FxPkgGeneral_cpp_Traceguids, _a1);
    _a2 = -1073741790;
LABEL_4:
    FxPkgGeneral::DecrementOpenHandleCount(this);
    FxIrp->m_Irp->IoStatus.Status = _a2;
    FxIrp->m_Irp->IoStatus.Information = 0LL;
    IofCompleteRequest(FxIrp->m_Irp, 0);
    FxIrp->m_Irp = 0LL;
    goto $RequestIsGone;
  }
  p_m_FileObjectInfoHeadList = &this->m_FileObjectInfoHeadList;
  attributes.Size = 56;
  attributes.ExecutionLevel = WdfExecutionLevelInheritFromParent;
  attributes.SynchronizationScope = WdfSynchronizationScopeInheritFromParent;
  if ( p_m_FileObjectInfoHeadList->Flink != p_m_FileObjectInfoHeadList )
  {
    Blink = this->m_FileObjectInfoHeadList.Blink;
    v70 = Blink;
    if ( LODWORD(Blink[5].Blink) )
    {
      attributes = *(_WDF_OBJECT_ATTRIBUTES *)&Blink[5].Blink;
    }
    p_m_FileObjectInfoHeadList = &this->m_FileObjectInfoHeadList;
    attributes.ExecutionLevel = this->m_ExecutionLevel;
    attributes.SynchronizationScope = this->m_SynchronizationScope;
  }
  v15 = FxFileObject::_CreateFileObject(
          (FxDevice *)m_DeviceBase,
          FxIrp->m_Irp,
          (_WDF_FILEOBJECT_CLASS)LODWORD(m_DeviceBase[1].m_DisposeSingleEntry.Next),
          &attributes,
          v6,
          &pFxFO);
  v16 = 0LL;
  _a2 = v15;
  if ( v15 < 0 )
  {
    ObjectHandleUnchecked = (const void *)FxObject::GetObjectHandleUnchecked(v7->m_DeviceBase);
    WPP_IFR_SF_qd(m_Globals, 2u, v18 + 13, v18 + 22, WPP_FxPkgGeneral_cpp_Traceguids, ObjectHandleUnchecked, _a2);
    v20 = pFxFO;
LABEL_53:
    if ( v20 )
    {
      v43 = v20->m_DeviceBase;
      LOBYTE(pFxFO) = 0;
      FxNonPagedObject::Lock(v43, (unsigned __int8 *)&pFxFO, v19);
      Flink = v20->m_Link.Flink;
      if ( Flink->Blink != &v20->m_Link || (v45 = v20->m_Link.Blink, v45->Flink != &v20->m_Link) )
      {
        __fastfail(3u);
      }
      v45->Flink = Flink;
      Flink->Blink = v45;
      FxNonPagedObject::Unlock(v20->m_DeviceBase, (KIRQL)pFxFO, (unsigned __int8)Flink);
      FxObject::ClearEvtCallbacks(v20);
      ((void (*)(void))v20->DeleteObject)();
    }
    goto LABEL_4;
  }
  v20 = pFxFO;
  if ( pFxFO )
  {
    v72 = (WDFFILEOBJECT__ *)FxObject::GetObjectHandleUnchecked(pFxFO);
    v21 = this->m_FileObjectInfoHeadList.Blink->Blink;
    while ( 1 )
    {
      if ( v21 == p_m_FileObjectInfoHeadList )
      {
        goto LABEL_17;
      }
      v70 = v21;
      attributes = *(_WDF_OBJECT_ATTRIBUTES *)&v21[5].Blink;
      if ( _mm_cvtsi128_si32(*(__m128i *)&attributes.Size) )
      {
        attributes.ParentObject = v16;
        attributes.ExecutionLevel = WdfExecutionLevelInheritFromParent;
        attributes.SynchronizationScope = WdfSynchronizationScopeInheritFromParent;
        v22 = FxObjectAllocateContext(v20, &attributes, 1u, 0LL);
        v16 = 0LL;
        _a2 = v22;
        if ( v22 < 0 )
        {
          break;
        }
      }
      v21 = v21->Blink;
      p_m_FileObjectInfoHeadList = &this->m_FileObjectInfoHeadList;
    }
    v23 = v21[9].Blink;
    if ( v23 )
    {
      m_Driver = (FxObject *)v23[1].Flink;
    }
    else
    {
      m_Driver = v7->m_DeviceBase->m_Driver;
    }
    FxObject::GetObjectHandleUnchecked(m_Driver);
    v25 = (const void *)FxObject::GetObjectHandleUnchecked(v7->m_DeviceBase);
    WPP_IFR_SF_qqqd(globals, 2u, 0xDu, 0x17u, WPP_FxPkgGeneral_cpp_Traceguids, &v21[5].Blink, v25, _a3, _a2);
    goto LABEL_53;
  }
LABEL_17:
  if ( this->m_DriverCreatedQueue == v16 && (this->m_Flags & 0xC) == 0 )
  {
    if ( BYTE1(v7->m_DeviceBase[1].m_ChildEntry.Blink) == (_BYTE)v16 )
    {
      _a2 = (int)v16;
      FxIrp->m_Irp->IoStatus.Status = (int)v16;
      FxIrp->m_Irp->IoStatus.Information = (unsigned __int64)v16;
      IofCompleteRequest(FxIrp->m_Irp, 0);
      FxIrp->m_Irp = 0LL;
    }
    else
    {
      return (unsigned int)FxPkgGeneral::ForwardCreateRequest(this, FxIrp, FxPkgGeneral::_CreateCompletionRoutine, this);
    }
    return (unsigned int)_a2;
  }
  if ( p_m_FileObjectInfoHeadList->Flink == p_m_FileObjectInfoHeadList )
  {
    v27 = (FxDevice *)v7->m_DeviceBase;
    attributes = *(_WDF_OBJECT_ATTRIBUTES *)&v7->m_DeviceBase[2].m_ExecutionLevel;
  }
  else
  {
    v28 = this->m_FileObjectInfoHeadList.Blink;
    v70 = v28;
    if ( BYTE4(v28[9].Flink) == (_BYTE)v16 )
    {
      v31 = v7->m_DeviceBase;
      *(_OWORD *)&attributes.Size = *(_OWORD *)&v7->m_DeviceBase[2].m_ExecutionLevel;
      *(_OWORD *)&attributes.EvtDestroyCallback = *(_OWORD *)&v31[5].m_ChildEntry.Blink;
      *(_OWORD *)&attributes.ParentObject = *(_OWORD *)&v31[5].m_DeviceBase;
      v30 = *(const _WDF_OBJECT_CONTEXT_TYPE_INFO **)&v31[6].m_Type;
    }
    else
    {
      v29 = v28[9].Blink;
      *(_LIST_ENTRY *)&attributes.Size = v29[2];
      *(_LIST_ENTRY *)&attributes.EvtDestroyCallback = v29[3];
      *(_LIST_ENTRY *)&attributes.ParentObject = v29[4];
      v30 = (const _WDF_OBJECT_CONTEXT_TYPE_INFO *)v29[5].Flink;
    }
    attributes.ContextTypeInfo = v30;
    v27 = (FxDevice *)v7->m_DeviceBase;
  }
  if ( v27->m_CxDeviceInfoListHead.Flink != &v27->m_CxDeviceInfoListHead )
  {
    attributes.ExecutionLevel = WdfExecutionLevelDispatch;
    attributes.SynchronizationScope = WdfSynchronizationScopeNone;
    attributes.ParentObject = v16;
  }
  v32 = FxRequest::_CreateForPackage(v27, &attributes, FxIrp->m_Irp, &pRequest);
  v33 = pRequest;
  _a2 = v32;
  if ( v32 < 0 )
  {
    v34 = (const void *)FxObject::GetObjectHandleUnchecked(v7->m_DeviceBase);
    WPP_IFR_SF_qd(globals, 2u, 0xDu, 0x18u, WPP_FxPkgGeneral_cpp_Traceguids, v34, _a2);
$Error:
    if ( v33 )
    {
      FxObject::ClearEvtCallbacks(v33);
      ((void (*)(void))v33->DeleteObject)();
    }
    goto LABEL_53;
  }
  for ( i = this->m_FileObjectInfoHeadList.Blink->Blink; i != &this->m_FileObjectInfoHeadList; i = i->Blink )
  {
    v36 = BYTE4(i[9].Flink) == 0;
    v70 = i;
    pRequest = (FxRequest *)i;
    if ( v36 )
    {
      v39 = v7->m_DeviceBase;
      *(_OWORD *)&attributes.Size = *(_OWORD *)&v7->m_DeviceBase[2].m_ExecutionLevel;
      *(_OWORD *)&attributes.EvtDestroyCallback = *(_OWORD *)&v39[5].m_ChildEntry.Blink;
      *(_OWORD *)&attributes.ParentObject = *(_OWORD *)&v39[5].m_DeviceBase;
      v38 = *(const _WDF_OBJECT_CONTEXT_TYPE_INFO **)&v39[6].m_Type;
    }
    else
    {
      v37 = i[9].Blink;
      *(_LIST_ENTRY *)&attributes.Size = v37[2];
      *(_LIST_ENTRY *)&attributes.EvtDestroyCallback = v37[3];
      *(_LIST_ENTRY *)&attributes.ParentObject = v37[4];
      v38 = (const _WDF_OBJECT_CONTEXT_TYPE_INFO *)v37[5].Flink;
    }
    attributes.ContextTypeInfo = v38;
    if ( attributes.Size )
    {
      attributes.ParentObject = 0LL;
      attributes.ExecutionLevel = WdfExecutionLevelInheritFromParent;
      attributes.SynchronizationScope = WdfSynchronizationScopeInheritFromParent;
      _a2 = FxObjectAllocateContext(v33, &attributes, 1u, 0LL);
      if ( _a2 < 0 )
      {
        m_Irp = pRequest->m_Irp.m_Irp;
        if ( m_Irp )
        {
          v47 = *(FxObject **)&m_Irp->Flags;
        }
        else
        {
          v47 = v7->m_DeviceBase->m_Driver;
        }
        FxObject::GetObjectHandleUnchecked(v47);
        v48 = (const void *)FxObject::GetObjectHandleUnchecked(v7->m_DeviceBase);
        WPP_IFR_SF_qid(globals, 2u, 0xDu, 0x19u, WPP_FxPkgGeneral_cpp_Traceguids, v48, v49, _a2);
        goto $Error;
      }
    }
  }
  if ( KeGetCurrentIrql() <= 1u )
  {
    KeEnterCriticalRegion();
    v78 = 1;
  }
  if ( (this->m_Flags & 4) != 0 || !this->m_DriverCreatedQueue )
  {
    outputRequest = 0LL;
    if ( this->m_ExecutionLevel == WdfExecutionLevelPassive && KeGetCurrentIrql() >= 2u )
    {
      _a2 = -1073741808;
      v42 = (const void *)FxObject::GetObjectHandleUnchecked(v7->m_DeviceBase);
      WPP_IFR_SF_qid(globals, 2u, 0xDu, 0x1Au, WPP_FxPkgGeneral_cpp_Traceguids, v42, (__int64)FxIrp->m_Irp, -1073741808);
      goto $Error;
    }
    v50 = FxIoQueue::QueueRequest(this->m_DefaultQueueForCreates, v33, v40);
    m_DefaultQueueForCreates = this->m_DefaultQueueForCreates;
    _a2 = v50;
    if ( v50 < 0 )
    {
      v52 = (const void *)FxObject::GetObjectHandleUnchecked(m_DefaultQueueForCreates);
      v53 = 27;
LABEL_64:
      WPP_IFR_SF_qd(globals, 2u, 0xDu, v53, WPP_FxPkgGeneral_cpp_Traceguids, v52, _a2);
      goto $RequestIsGone;
    }
    if ( (int)FxIoQueue::GetRequest(m_DefaultQueueForCreates, FileObject, 0LL, &outputRequest) < 0 )
    {
      goto LABEL_94;
    }
    LOBYTE(outputRequest) = 1;
  }
  if ( (this->m_Flags & 4) == 0 || (v54 = this->m_FileObjectInfoHeadList.Blink, v54 == &this->m_FileObjectInfoHeadList) )
  {
    v56 = (FxFileObjectFileCreate *)v70;
  }
  else
  {
    v55 = pFxFO;
    do
    {
      v56 = (FxFileObjectFileCreate *)v54;
      if ( !BYTE4(v54[9].Flink) )
      {
        break;
      }
      if ( v55 )
      {
        v55->m_PkgContext = v54->Blink;
      }
      v57 = (FxRequest *)FxObject::GetObjectHandleUnchecked(v33);
      v58 = v7->m_DeviceBase;
      pRequest = v57;
      FileObjecta = (_FILE_OBJECT *)FxObject::GetObjectHandleUnchecked(v58);
      if ( v54[2].Blink )
      {
        v59 = v54[2].Flink;
        LOBYTE(pFxFO) = 0;
        if ( v59 )
        {
          ((void (__fastcall *)(_LIST_ENTRY *, FxFileObject **))v59->Flink[1].Flink)(v59, &pFxFO);
        }
        v60 = ((__int64 (__fastcall *)(_FILE_OBJECT *, FxRequest *, WDFFILEOBJECT__ *))v54[2].Blink)(
                FileObjecta,
                pRequest,
                v72);
        v61 = v54[2].Flink;
        LOBYTE(pRequest) = v60;
        if ( v61 )
        {
          v62 = v61->Flink;
          LOBYTE(v62) = (_BYTE)pFxFO;
          ((void (__fastcall *)(_LIST_ENTRY *, _LIST_ENTRY *))v61->Flink[1].Blink)(v61, v62);
          v60 = (char)pRequest;
        }
        if ( v60 )
        {
          goto LABEL_94;
        }
      }
      v54 = v54->Blink;
    }
    while ( v54 != &this->m_FileObjectInfoHeadList );
  }
  m_DriverCreatedQueue = this->m_DriverCreatedQueue;
  if ( !m_DriverCreatedQueue )
  {
    if ( (this->m_Flags & 8) != 0 )
    {
      FxObject::GetObjectHandleUnchecked(v33);
      v67 = (WDFDEVICE__ *)FxObject::GetObjectHandleUnchecked(v7->m_DeviceBase);
      FxFileObjectFileCreate::Invoke(v56 + 1, v67, v68, v72);
    }
    else
    {
      if ( !BYTE1(v7->m_DeviceBase[1].m_ChildEntry.Blink) )
      {
        v66 = 0;
        goto LABEL_93;
      }
      FxPkgGeneral::ForwardCreateRequest(this, FxIrp, FxPkgGeneral::_CreateCompletionRoutine2, v33);
    }
LABEL_94:
    _a2 = 259;
    goto $RequestIsGone;
  }
  if ( (_BYTE)outputRequest )
  {
    v64 = FxIoQueue::ForwardRequest(this->m_DefaultQueueForCreates, this->m_DriverCreatedQueue, v33);
    if ( v64 < 0 )
    {
      v65 = (const void *)FxObject::GetObjectHandleUnchecked(this->m_DriverCreatedQueue);
      WPP_IFR_SF_qd(globals, 2u, 0xDu, 0x1Cu, WPP_FxPkgGeneral_cpp_Traceguids, v65, v64);
      v66 = v64;
LABEL_93:
      FxRequest::Complete(v33, v66, v40, v41);
      goto LABEL_94;
    }
    goto LABEL_94;
  }
  _a2 = FxIoQueue::QueueRequest(m_DriverCreatedQueue, v33, v40);
  if ( _a2 < 0 )
  {
    v52 = (const void *)FxObject::GetObjectHandleUnchecked(this->m_DriverCreatedQueue);
    v53 = 29;
    goto LABEL_64;
  }
$RequestIsGone:
  if ( v78 )
  {
    KeLeaveCriticalRegion();
  }
  return (unsigned int)_a2;
}
