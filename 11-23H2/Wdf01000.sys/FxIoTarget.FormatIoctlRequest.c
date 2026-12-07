/*
 * XREFs of ?FormatIoctlRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@KEPEAUFxRequestBuffer@@1PEAVFxFileObject@@@Z
 * Callers:
 *     ?FormatCycleRequest@FxUsbDevice@@QEAAJPEAVFxRequestBase@@@Z
 *     ?Reset@FxUsbDevice@@QEAAJXZ
 *     FxIoTargetFormatIoctl
 *     FxIoTargetSendIoctl
 * Callees:
 *     ??0FxIoContext@@QEAA@XZ
 *     ?_StoreAndReferenceMemoryWorker@FxRequestContext@@KAXPEAXPEAPEAVIFxMemory@@PEAUFxRequestBuffer@@@Z
 *     ?ContextReleaseAndRestore@FxRequestBase@@QEAAXXZ
 *     ?CopyFileObjectAndFlags@FxIoTarget@@IEAAXPEAVFxRequestBase@@@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?GetBuffer@FxRequestBuffer@@QEAAJPEAPEAX@Z
 *     ?GetBufferLength@FxRequestBuffer@@QEAAKXZ
 *     ?GetOrAllocateMdl@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAU_MDL@@1PEAEW4_LOCK_OPERATION@@EPEA_K@Z
 *     ?SetContext@FxRequestBase@@QEAAXPEAUFxRequestContext@@@Z
 *     ?ValidateTarget@FxRequestBase@@QEAAJPEAVFxIoTarget@@@Z
 *     ?VerifierSetFormatted@FxRequestBase@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     memmove
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_D
 */

__int64 __fastcall FxIoTarget::FormatIoctlRequest(
        FxIoTarget *this,
        FxRequestBase *Request,
        unsigned int Ioctl,
        unsigned __int8 Internal,
        FxRequestBuffer *InputBuffer,
        FxRequestBuffer *OutputBuffer)
{
  __int64 result; // rax
  int Buffer; // ebx
  FxRequestContext *m_RequestContext; // rsi
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  void *v13; // rax
  FX_POOL **v14; // rax
  FxRequestContext *v15; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned __int8 v17; // dl
  size_t BufferLength; // r13
  unsigned int v19; // eax
  void *v20; // r8
  unsigned __int64 v21; // r12
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  _FX_DRIVER_GLOBALS *v24; // rcx
  unsigned int v25; // r9d
  FX_POOL_TRACKER *v26; // rcx
  signed int _a1; // eax
  unsigned __int16 v28; // r9
  _IRP::<unnamed_type_AssociatedIrp> v29; // rcx
  unsigned __int16 v30; // r8
  void *pBuffer[2]; // [rsp+40h] [rbp-20h] BYREF
  __m128i v32; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]
  char v34; // [rsp+A8h] [rbp+48h]
  unsigned int v36; // [rsp+B0h] [rbp+50h]
  _DWORD Request_0a[20]; // [rsp+D0h] [rbp+70h]

  pBuffer[0] = 0LL;
  v34 = 0;
  result = FxRequestBase::ValidateTarget(Request, this);
  Buffer = result;
  if ( (int)result >= 0 )
  {
    m_RequestContext = Request->m_RequestContext;
    if ( !m_RequestContext || m_RequestContext->m_RequestType != 1 )
    {
      m_Globals = this->m_Globals;
      v13 = retaddr;
      v32.m128i_i64[0] = 0LL;
      v32.m128i_i64[1] = 64LL;
      if ( !m_Globals->FxPoolTrackingOn )
      {
        v13 = 0LL;
      }
      v14 = FxPoolAllocator(m_Globals, &m_Globals->FxPoolFrameworks, &v32, 0xB0uLL, m_Globals->Tag, v13);
      if ( !v14 || (FxIoContext::FxIoContext((FxIoContext *)v14), (m_RequestContext = v15) == 0LL) )
      {
        WPP_IFR_SF_(this->m_Globals, 2u, 0xEu, 0x10u, WPP_FxIoTargetKm_cpp_Traceguids);
        return 3221225626LL;
      }
      FxRequestBase::SetContext(Request, v15);
    }
    *((_BYTE *)&m_RequestContext[1].m_CompletionParams.Parameters.Usb + 34) = 1;
    *(_QWORD *)&m_RequestContext[1].m_CompletionParams.Size = Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp;
    m_RequestContext[1].m_CompletionParams.IoStatus.Pointer = Request->m_Irp.m_Irp->UserBuffer;
    m_RequestContext[1].m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)Request->m_Irp.m_Irp->MdlAddress;
    *((_DWORD *)&m_RequestContext[1].m_CompletionParams.Parameters.Usb + 2) = Request->m_Irp.m_Irp->Flags;
    CurrentStackLocation = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
    CurrentStackLocation[-1].FileObject = 0LL;
    m_RequestContext->StoreAndReferenceMemory(m_RequestContext, InputBuffer);
    FxRequestContext::_StoreAndReferenceMemoryWorker(
      m_RequestContext,
      (IFxMemory **)&m_RequestContext[1].m_CompletionParams.Parameters.Ioctl.Output.Length,
      OutputBuffer);
    v17 = (Internal != 0) + 14;
    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = v17;
    *((_BYTE *)&m_RequestContext[1].m_CompletionParams.Parameters.Usb + 35) = v17;
    FxIoTarget::CopyFileObjectAndFlags(this, Request);
    BufferLength = (unsigned int)FxRequestBuffer::GetBufferLength(InputBuffer);
    v19 = FxRequestBuffer::GetBufferLength(OutputBuffer);
    v20 = 0LL;
    v21 = v19;
    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = Ioctl;
    v36 = Ioctl & 3;
    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Create.Options = BufferLength;
    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.Length = v19;
    v22 = v36;
    if ( v36 )
    {
      if ( v36 == 1 || (v22 = v36 - 2, v36 == 2) )
      {
        _a1 = FxRequestBuffer::GetBuffer(InputBuffer, (IFxMemory **)pBuffer);
        Buffer = _a1;
        if ( _a1 < 0 )
        {
          v28 = 20;
        }
        else
        {
          Request->m_Irp.m_Irp->AssociatedIrp.SystemBuffer = pBuffer[0];
          _a1 = FxRequestBuffer::GetOrAllocateMdl(
                  OutputBuffer,
                  this->m_Globals,
                  &Request->m_Irp.m_Irp->MdlAddress,
                  (_MDL **)&m_RequestContext[1].m_CompletionParams.IoStatus.Information,
                  (unsigned __int8 *)&m_RequestContext[1].m_CompletionParams.Parameters.Usb + 33,
                  (_LOCK_OPERATION)(v36 != 1),
                  m_RequestContext[1].m_CompletionParams.IoStatus.Information != 0,
                  &m_RequestContext[1].m_CompletionParams.Parameters.Others.Argument4.Value);
          Buffer = _a1;
          if ( _a1 >= 0 )
          {
            goto LABEL_12;
          }
          v28 = 21;
        }
      }
      else
      {
        if ( v36 != 3 )
        {
          goto LABEL_12;
        }
        _a1 = FxRequestBuffer::GetBuffer(OutputBuffer, (IFxMemory **)pBuffer);
        Buffer = _a1;
        if ( _a1 >= 0 )
        {
          Request->m_Irp.m_Irp->UserBuffer = pBuffer[0];
          _a1 = FxRequestBuffer::GetBuffer(InputBuffer, (IFxMemory **)pBuffer);
          Buffer = _a1;
          if ( _a1 >= 0 )
          {
            Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.SetFile.DeleteHandle = pBuffer[0];
            goto LABEL_12;
          }
          v28 = 23;
        }
        else
        {
          v28 = 22;
        }
      }
      WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, v28, WPP_FxIoTargetKm_cpp_Traceguids, _a1);
      goto LABEL_51;
    }
    if ( (_DWORD)BufferLength )
    {
      v23 = BufferLength;
      if ( (unsigned int)BufferLength > (unsigned int)v21 )
      {
        goto LABEL_16;
      }
    }
    else if ( !v19 )
    {
      Request->m_Irp.m_Irp->UserBuffer = 0LL;
      Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = 0LL;
LABEL_12:
      FxRequestBase::VerifierSetFormatted(Request, v22, (unsigned __int8)v20);
      return (unsigned int)Buffer;
    }
    v23 = v21;
LABEL_16:
    Request_0a[0] = v23;
    if ( m_RequestContext[1].m_CompletionParams.Parameters.Write.Offset >= v23
      && (v29.MasterIrp = (_IRP *)m_RequestContext[1].__vftable) != 0LL )
    {
      Request->m_Irp.m_Irp->AssociatedIrp = v29;
    }
    else
    {
      v24 = this->m_Globals;
      v32.m128i_i64[0] = 0LL;
      v32.m128i_i64[1] = 64LL;
      if ( v24->FxPoolTrackingOn )
      {
        v20 = retaddr;
      }
      Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = (_IRP *)FxPoolAllocator(
                                                                v24,
                                                                &v24->FxPoolFrameworks,
                                                                &v32,
                                                                v23,
                                                                v24->Tag,
                                                                v20);
      if ( !Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp )
      {
        WPP_IFR_SF_(this->m_Globals, 2u, 0xEu, 0x11u, WPP_FxIoTargetKm_cpp_Traceguids);
        Buffer = -1073741670;
        goto LABEL_51;
      }
      v34 = 1;
    }
    Buffer = FxRequestBuffer::GetBuffer(InputBuffer, (IFxMemory **)pBuffer);
    if ( Buffer < 0 )
    {
      v30 = 18;
      v25 = Buffer;
    }
    else
    {
      if ( pBuffer[0] )
      {
        memmove(Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp, pBuffer[0], BufferLength);
      }
      Buffer = FxRequestBuffer::GetBuffer(OutputBuffer, (IFxMemory **)pBuffer);
      v25 = Buffer;
      if ( Buffer >= 0 )
      {
        Request->m_Irp.m_Irp->UserBuffer = pBuffer[0];
        if ( v34 )
        {
          v26 = (FX_POOL_TRACKER *)m_RequestContext[1].__vftable;
          LOBYTE(v20) = (_DWORD)v21 != 0;
          m_RequestContext[1].__vftable = (FxRequestContext_vtbl *)Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp;
          v22 = Request_0a[0];
          m_RequestContext[1].m_CompletionParams.Parameters.Write.Offset = Request_0a[0];
          *((_BYTE *)&m_RequestContext[1].m_CompletionParams.Parameters.Usb + 32) = (_DWORD)v21 != 0;
          if ( v26 )
          {
            FxPoolFree(v26);
          }
        }
        else
        {
          *((_BYTE *)&m_RequestContext[1].m_CompletionParams.Parameters.Usb + 32) = (_DWORD)v21 != 0;
        }
        goto LABEL_12;
      }
      v30 = 19;
    }
    WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, v30, WPP_FxIoTargetKm_cpp_Traceguids, v25);
    if ( v34 )
    {
      FxPoolFree((FX_POOL_TRACKER *)Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp);
      Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = 0LL;
    }
LABEL_51:
    FxRequestBase::ContextReleaseAndRestore(Request);
    return (unsigned int)Buffer;
  }
  return result;
}
