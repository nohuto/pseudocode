/*
 * XREFs of ?FormatControlRequest@FxUsbDevice@@QEAAJPEAVFxRequestBase@@PEAT_WDF_USB_CONTROL_SETUP_PACKET@@PEAUFxRequestBuffer@@@Z
 * Callers:
 *     imp_WdfUsbTargetDeviceFormatRequestForControlTransfer
 * Callees:
 *     ??0FxUsbDeviceControlContext@@QEAA@W4_FX_URB_TYPE@@@Z
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?GetFxUrbTypeForRequest@FxUsbDevice@@QEAA?AW4_FX_URB_TYPE@@PEAVFxRequestBase@@@Z
 *     ?GetOrAllocateMdl@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAU_MDL@@1PEAEW4_LOCK_OPERATION@@EPEA_K@Z
 *     ?SetContext@FxRequestBase@@QEAAXPEAUFxRequestContext@@@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     _guard_dispatch_icall
 *     USBD_UrbAllocate
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_i
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxUsbDevice::FormatControlRequest(
        FxUsbDevice *this,
        FxRequestBase *Request,
        IFxMemory_vtbl **SetupPacket,
        FxRequestBuffer *RequestBuffer)
{
  unsigned int Length; // ebp
  FxRequestBufferType DataType; // edx
  _WDFMEMORY_OFFSET *Offsets; // rax
  unsigned __int64 BufferLength; // rax
  FxRequestContext *m_RequestContext; // rcx
  _IRP *m_Irp; // rbx
  unsigned __int8 v13; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rax
  CCHAR m_TargetStackSize; // cl
  FxRequestContext *v16; // rbx
  bool FxUrbTypeForRequest; // al
  _FX_DRIVER_GLOBALS *v18; // rcx
  _FX_URB_TYPE v19; // di
  void *v20; // rax
  FX_POOL **v21; // rax
  __int64 v22; // rax
  _FX_DRIVER_GLOBALS *v23; // rdx
  __int64 result; // rax
  IFxMemory *m_RequestMemory; // rax
  IFxMemory *Memory; // rax
  _MDL **p_pMdl; // r12
  IFxMemory *v28; // rdi
  _MDL **v29; // r13
  IFxMemory *v30; // rcx
  IFxMemory_vtbl *v31; // rcx
  _FILE_OBJECT *v32; // rdx
  USBD_HANDLE__ *v33; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v35; // rcx
  _FX_DRIVER_GLOBALS *v36; // rax
  _IRP *Irp; // rax
  _IRP *v38; // rbx
  __int64 v39; // r8
  _MDL *v40; // rax
  IFxMemory *v41; // rcx
  unsigned int v42; // eax
  _WDFMEMORY_OFFSET *v43; // rdx
  _MDL *v44; // rcx
  _WDFMEMORY_OFFSET *v45; // rax
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rcx
  unsigned __int64 BufferOffset; // r8
  USBD_HANDLE__ *m_USBDHandle; // rdi
  signed int v50; // r12d
  KIRQL v51; // al
  _FX_DRIVER_GLOBALS *v52; // rcx
  unsigned __int64 v53; // rdx
  FxRequestBase *v54; // rax
  unsigned int v55; // ebx
  const void *v56; // rcx
  unsigned __int16 v57; // r9
  const void *v58; // rdx
  FxRequestBase *v59; // rax
  unsigned __int64 v60; // rcx
  const void *v61; // rdx
  __m128i v62; // [rsp+40h] [rbp-48h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  _MDL *pMdl; // [rsp+A8h] [rbp+20h] BYREF

  Length = 0;
  DataType = RequestBuffer->DataType;
  if ( RequestBuffer->DataType == FxRequestBufferMdl )
  {
    goto LABEL_44;
  }
  if ( --DataType == FxRequestBufferUnspecified )
  {
    goto LABEL_3;
  }
  DataType -= 2;
  if ( DataType == FxRequestBufferUnspecified )
  {
LABEL_44:
    LODWORD(BufferLength) = RequestBuffer->u.Mdl.Length;
    goto LABEL_5;
  }
  if ( DataType != FxRequestBufferMemory )
  {
    LODWORD(BufferLength) = 0;
    goto LABEL_5;
  }
LABEL_3:
  Offsets = RequestBuffer->u.Memory.Offsets;
  if ( !Offsets )
  {
LABEL_4:
    LODWORD(BufferLength) = RequestBuffer->u.Memory.Memory->GetBufferSize(RequestBuffer->u.Memory.Memory);
    goto LABEL_5;
  }
  if ( Offsets->BufferOffset )
  {
    BufferLength = Offsets->BufferLength;
    if ( !BufferLength )
    {
      LODWORD(BufferLength) = RequestBuffer->u.Memory.Memory->GetBufferSize(RequestBuffer->u.Memory.Memory)
                            - RequestBuffer->u.Memory.Offsets->BufferOffset;
    }
  }
  else
  {
    if ( !Offsets->BufferLength )
    {
      goto LABEL_4;
    }
    BufferLength = Offsets->BufferLength;
  }
LABEL_5:
  if ( (unsigned int)BufferLength > 0xFFFFuLL )
  {
    WPP_IFR_SF_i(
      this->m_Globals,
      DataType,
      0xEu,
      0x16u,
      (_GUID *)WPP_FxusbDeviceKm_cpp_Traceguids,
      (unsigned int)BufferLength);
    return 3221225485LL;
  }
  m_RequestContext = Request->m_RequestContext;
  m_Irp = Request->m_Irp.m_Irp;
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
          FxRequestBase::ClearVerifierFlags(Request, 128, v13);
        }
      }
    }
  }
  m_TargetStackSize = this->m_TargetStackSize;
  if ( !m_TargetStackSize )
  {
    v55 = -1073741436;
    v56 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v56 = 0LL;
    }
    WPP_IFR_SF_qd(Request->m_Globals, 2u, 0xEu, 0xBu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v56, -1073741436);
    goto LABEL_98;
  }
  if ( m_Irp )
  {
    if ( m_Irp->CurrentLocation > m_TargetStackSize )
    {
      goto LABEL_12;
    }
    if ( Request->m_IrpAllocation != 1 )
    {
      v55 = -1073741616;
      v57 = 13;
LABEL_91:
      v58 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      v59 = Request;
      if ( !this->m_ObjectSize )
      {
        v58 = 0LL;
      }
      v60 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !Request->m_ObjectSize )
      {
        v60 = 0LL;
      }
      if ( v60 )
      {
        v59 = (FxRequestBase *)v60;
      }
      WPP_IFR_SF_qqd(Request->m_Globals, 2u, 0xEu, v57, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v59, v58, v55);
LABEL_98:
      v61 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v61 = 0LL;
      }
      WPP_IFR_SF_qqd(this->m_Globals, 2u, 0xEu, 0x17u, (_GUID *)WPP_FxusbDeviceKm_cpp_Traceguids, v61, Request, v55);
      return v55;
    }
  }
  Irp = IoAllocateIrp(m_TargetStackSize, 0);
  if ( !Irp )
  {
    v55 = -1073741670;
    v57 = 12;
    goto LABEL_91;
  }
  v38 = Request->m_Irp.m_Irp;
  Request->m_Irp.m_Irp = Irp;
  Request->m_Completed = 0;
  if ( v38 && v38 != Irp && Request->m_IrpAllocation == 1 )
  {
    Request->m_IrpAllocation = 1;
    v52 = Request->m_Globals;
    if ( v52->FxVerboseOn )
    {
      v53 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      v54 = Request;
      if ( !Request->m_ObjectSize )
      {
        v53 = 0LL;
      }
      if ( v53 )
      {
        v54 = (FxRequestBase *)v53;
      }
      WPP_IFR_SF_qq(v52, 5u, 0xDu, 0xEu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v38, v54);
    }
    IoFreeIrp(v38);
  }
  else
  {
    Request->m_IrpAllocation = 1;
  }
LABEL_12:
  v16 = Request->m_RequestContext;
  if ( !v16 || v16->m_RequestType != 19 )
  {
    FxUrbTypeForRequest = FxUsbDevice::GetFxUrbTypeForRequest(this, Request);
    v18 = this->m_Globals;
    v62.m128i_i64[0] = 0LL;
    v19 = FxUrbTypeForRequest;
    v62.m128i_i64[1] = 64LL;
    if ( v18->FxPoolTrackingOn )
    {
      v20 = retaddr;
    }
    else
    {
      v20 = 0LL;
    }
    v21 = FxPoolAllocator(v18, &v18->FxPoolFrameworks, &v62, 0x128uLL, v18->Tag, v20);
    if ( !v21 )
    {
      return 3221225626LL;
    }
    FxUsbDeviceControlContext::FxUsbDeviceControlContext((FxUsbDeviceControlContext *)v21, v19);
    v16 = (FxRequestContext *)v22;
    if ( !v22 )
    {
      return 3221225626LL;
    }
    if ( v19 == FxUrbTypeUsbdAllocated )
    {
      m_USBDHandle = this->m_USBDHandle;
      v50 = USBD_UrbAllocate(m_USBDHandle, (_URB **)(v22 + 272));
      if ( v50 < 0 )
      {
        WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, 0x18u, (_GUID *)WPP_FxusbDeviceKm_cpp_Traceguids, v50);
        ((void (__fastcall *)(FxRequestContext *, __int64))v16->~FxRequestContext)(v16, 1LL);
        return (unsigned int)v50;
      }
      v16[1].m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)m_USBDHandle;
      v51 = KeAcquireSpinLockRaiseToDpc(&Request->m_SpinLock.m_Lock);
      Request->m_ObjectFlags |= 0x800u;
      KeReleaseSpinLock(&Request->m_SpinLock.m_Lock, v51);
    }
    FxRequestBase::SetContext(Request, v16);
  }
  if ( ((RequestBuffer->DataType - 2) & 0xFFFFFFFD) != 0
    || (v23 = this->m_Globals,
        pMdl = 0LL,
        result = FxRequestBuffer::GetOrAllocateMdl(
                   RequestBuffer,
                   v23,
                   &pMdl,
                   (_MDL **)&v16[2].m_RequestType,
                   (unsigned __int8 *)&v16[3],
                   IoModifyAccess,
                   0,
                   0LL),
        (int)result >= 0) )
  {
    v16->m_CompletionParams.Type = WdfRequestTypeUsb;
    v16->m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)&v16[1];
    m_RequestMemory = v16[2].m_RequestMemory;
    HIDWORD(v16[1].__vftable) = 3;
    *(_OWORD *)&m_RequestMemory->__vftable = 0LL;
    *(_OWORD *)&m_RequestMemory[2].__vftable = 0LL;
    *(_OWORD *)&m_RequestMemory[4].__vftable = 0LL;
    *(_OWORD *)&m_RequestMemory[6].__vftable = 0LL;
    *(_OWORD *)&m_RequestMemory[8].__vftable = 0LL;
    *(_OWORD *)&m_RequestMemory[10].__vftable = 0LL;
    *(_OWORD *)&m_RequestMemory[12].__vftable = 0LL;
    *(_OWORD *)&m_RequestMemory[14].__vftable = 0LL;
    m_RequestMemory[16].__vftable = 0LL;
    WORD1(v16[2].m_RequestMemory->__vftable) = 8;
    LOWORD(v16[2].m_RequestMemory->__vftable) = 136;
    if ( RequestBuffer->DataType == FxRequestBufferMemory )
    {
      v39 = 130LL;
    }
    else
    {
      if ( RequestBuffer->DataType != FxRequestBufferReferencedMdl )
      {
        Memory = 0LL;
        goto LABEL_25;
      }
      v39 = 135LL;
    }
    RequestBuffer->u.Memory.Memory->AddRef(
      RequestBuffer->u.Memory.Memory,
      v16,
      v39,
      "minkernel\\wdf\\framework\\shared\\core\\fxrequestcontext.cpp");
    Memory = RequestBuffer->u.Memory.Memory;
LABEL_25:
    v16->m_RequestMemory = Memory;
    p_pMdl = &pMdl;
    v28 = v16[2].m_RequestMemory;
    v29 = &pMdl;
    if ( v28 != (IFxMemory *)-40LL )
    {
      p_pMdl = (_MDL **)&v28[5];
    }
    if ( v28 != (IFxMemory *)-48LL )
    {
      v29 = (_MDL **)&v28[6];
    }
    if ( RequestBuffer->DataType == FxRequestBufferBuffer )
    {
      *v29 = 0LL;
      *p_pMdl = RequestBuffer->u.Mdl.Mdl;
    }
    else
    {
      if ( RequestBuffer->DataType == FxRequestBufferMemory )
      {
        v40 = (_MDL *)RequestBuffer->u.Memory.Memory->GetBuffer(RequestBuffer->u.Memory.Memory);
        v41 = RequestBuffer->u.Memory.Memory;
        pMdl = v40;
        v42 = v41->GetBufferSize(v41);
        v43 = RequestBuffer->u.Memory.Offsets;
        if ( v43 )
        {
          v47 = v43->BufferLength;
          BufferOffset = v43->BufferOffset;
          if ( !v47 )
          {
            LODWORD(v47) = v42;
          }
          v42 = v47;
          v44 = pMdl;
          if ( BufferOffset )
          {
            *v29 = 0LL;
            *p_pMdl = (_MDL *)((char *)v44 + BufferOffset);
            Length = v42;
            goto LABEL_32;
          }
        }
        else
        {
          v44 = pMdl;
        }
        *v29 = 0LL;
        Length = v42;
        *p_pMdl = v44;
LABEL_32:
        HIDWORD(v28[4].__vftable) = Length;
        v16[2].m_RequestMemory[16].__vftable = *SetupPacket;
        HIWORD(v16[2].m_RequestMemory[16].__vftable) = WORD2(v16[2].m_RequestMemory[4].__vftable);
        LODWORD(v16[2].m_RequestMemory[4].__vftable) = 2;
        if ( *(char *)SetupPacket < 0 )
        {
          LODWORD(v16[2].m_RequestMemory[4].__vftable) |= 1u;
        }
        v30 = v16[2].m_RequestMemory;
        if ( this->m_OnUSBD )
        {
          v30[3].__vftable = (IFxMemory_vtbl *)this->m_ControlPipe;
        }
        else
        {
          LODWORD(v30[4].__vftable) |= 8u;
        }
        v31 = *(IFxMemory_vtbl **)&v16[2].m_RequestType;
        if ( v31 )
        {
          v16[2].m_RequestMemory[6].__vftable = v31;
        }
        v32 = (_FILE_OBJECT *)v16[2].m_RequestMemory;
        v33 = this->m_USBDHandle;
        CurrentStackLocation = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
        *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
        *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
        CurrentStackLocation[-1].FileObject = 0LL;
        Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = 15;
        Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
        v35 = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
        if ( v32 != (_FILE_OBJECT *)(&v16[1].m_CompletionParams.Parameters.Usb + 1)
          && (unsigned int)(*((_DWORD *)v33 + 54) - 1538) <= 0xFFFFF9FC )
        {
          v35[-1].FileObject = v32;
        }
        v35[-1].Parameters.WMI.ProviderId = (unsigned __int64)v32;
        v36 = Request->m_Globals;
        if ( v36->FxVerifierOn )
        {
          if ( v36->FxVerifierIO )
          {
            FxRequestBase::SetVerifierFlags(Request, 128, (unsigned __int8)v33);
          }
        }
        return 0LL;
      }
      if ( RequestBuffer->DataType != FxRequestBufferMdl )
      {
        if ( RequestBuffer->DataType == FxRequestBufferReferencedMdl )
        {
          *v29 = RequestBuffer->u.RefMdl.Mdl;
          *p_pMdl = 0LL;
          v45 = RequestBuffer->u.Memory.Offsets;
          if ( !v45 || (v46 = v45->BufferLength) == 0 )
          {
            LODWORD(v46) = RequestBuffer->u.Memory.Memory->GetBufferSize(RequestBuffer->u.Memory.Memory);
          }
          Length = v46;
        }
        else
        {
          *v29 = 0LL;
          *p_pMdl = 0LL;
        }
        goto LABEL_32;
      }
      *v29 = RequestBuffer->u.Mdl.Mdl;
      *p_pMdl = 0LL;
    }
    Length = RequestBuffer->u.Mdl.Length;
    goto LABEL_32;
  }
  return result;
}
