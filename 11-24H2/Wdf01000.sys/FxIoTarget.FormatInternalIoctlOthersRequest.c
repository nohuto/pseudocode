/*
 * XREFs of ?FormatInternalIoctlOthersRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@KPEAUFxRequestBuffer@@@Z
 * Callers:
 *     ?GetPortStatus@FxUsbDevice@@IEAAJPEAK@Z
 *     imp_WdfIoTargetFormatRequestForInternalIoctlOthers
 *     imp_WdfIoTargetSendInternalIoctlOthersSynchronously
 * Callees:
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?ContextReleaseAndRestore@FxRequestBase@@QEAAXXZ
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_dd
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxIoTarget::FormatInternalIoctlOthersRequest(
        FxIoTarget *this,
        FxRequestBase *Request,
        unsigned int Ioctl,
        FxRequestBuffer *Buffers)
{
  _IRP *m_Irp; // rbx
  FxRequestContext *m_RequestContext; // rcx
  unsigned __int8 v10; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rax
  CCHAR m_TargetStackSize; // cl
  FxRequestContext *v13; // r14
  _FX_DRIVER_GLOBALS *v14; // rcx
  void *v15; // rax
  FX_POOL **v16; // rax
  FxRequestContext *v17; // rcx
  unsigned __int8 v18; // r8
  IFxMemory *Memory; // rax
  IFxMemory *v20; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int v22; // ebp
  _IO_STACK_LOCATION *v23; // rcx
  __int64 v24; // rbx
  FxRequestBufferType DataType; // ecx
  void **v26; // r14
  __int32 v27; // ecx
  __int32 v28; // ecx
  __int32 v29; // ecx
  IFxMemory *v30; // rax
  __int64 (*GetBuffer)(void); // rax
  _FX_DRIVER_GLOBALS *v32; // rax
  _IRP *Irp; // rcx
  _IRP *v35; // rax
  _IRP *_a1; // rbx
  _FX_DRIVER_GLOBALS *v37; // rcx
  FxRequestBase *_a2; // rax
  __int64 v39; // r8
  __int64 v40; // r8
  char *MappedSystemVa; // rax
  _WDFMEMORY_OFFSET *Offsets; // rcx
  unsigned int _a3; // ebx
  const void *v44; // rsi
  FxRequestBase *v45; // rax
  unsigned __int16 v46; // r9
  const void *v47; // rsi
  _MDL *Mdl; // rcx
  IFxMemory *v49; // rcx
  PVOID v50; // rax
  __m128i v51; // [rsp+40h] [rbp-68h] BYREF
  void **bufs[3]; // [rsp+50h] [rbp-58h]
  void *retaddr; // [rsp+A8h] [rbp+0h]

  m_Irp = Request->m_Irp.m_Irp;
  m_RequestContext = Request->m_RequestContext;
  if ( m_RequestContext )
  {
    if ( m_Irp )
    {
      ((void (__fastcall *)(FxRequestContext *))m_RequestContext->ReleaseAndRestore)(m_RequestContext);
      m_Globals = Request->m_Globals;
      if ( m_Globals->FxVerifierOn )
      {
        if ( m_Globals->FxVerifierIO )
        {
          FxRequestBase::ClearVerifierFlags(Request, 128, v10);
        }
      }
    }
  }
  m_TargetStackSize = this->m_TargetStackSize;
  if ( !m_TargetStackSize )
  {
    _a3 = -1073741436;
    if ( this->m_ObjectSize )
    {
      v44 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    }
    else
    {
      v44 = 0LL;
    }
    WPP_IFR_SF_qd(Request->m_Globals, 2u, 0xEu, 0xBu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v44, -1073741436);
    return _a3;
  }
  if ( m_Irp )
  {
    if ( m_Irp->CurrentLocation > m_TargetStackSize )
    {
      goto LABEL_7;
    }
    if ( Request->m_IrpAllocation != 1 )
    {
      _a3 = -1073741616;
      if ( this->m_ObjectSize )
      {
        v47 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        v47 = 0LL;
      }
      if ( !Request->m_ObjectSize || (v45 = (FxRequestBase *)((unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
      {
        v45 = Request;
      }
      v46 = 13;
LABEL_66:
      WPP_IFR_SF_qqd(Request->m_Globals, 2u, 0xEu, v46, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v45, v47, _a3);
      return _a3;
    }
  }
  Irp = IoAllocateIrp(m_TargetStackSize, 0);
  if ( !Irp )
  {
    _a3 = -1073741670;
    if ( this->m_ObjectSize )
    {
      v47 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    }
    else
    {
      v47 = 0LL;
    }
    if ( !Request->m_ObjectSize || (v45 = (FxRequestBase *)((unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
    {
      v45 = Request;
    }
    v46 = 12;
    goto LABEL_66;
  }
  v35 = Request->m_Irp.m_Irp;
  _a1 = 0LL;
  Request->m_Irp.m_Irp = Irp;
  Request->m_Completed = 0;
  if ( v35 && v35 != Irp && Request->m_IrpAllocation == 1 )
  {
    _a1 = v35;
  }
  Request->m_IrpAllocation = 1;
  if ( _a1 )
  {
    v37 = Request->m_Globals;
    if ( v37->FxVerboseOn )
    {
      if ( !Request->m_ObjectSize || (_a2 = (FxRequestBase *)((unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
      {
        _a2 = Request;
      }
      WPP_IFR_SF_qq(v37, 5u, 0xDu, 0xEu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, _a1, _a2);
    }
    IoFreeIrp(_a1);
  }
LABEL_7:
  v13 = Request->m_RequestContext;
  if ( !v13 || v13->m_RequestType != 2 )
  {
    v14 = this->m_Globals;
    v15 = retaddr;
    v51.m128i_i64[0] = 0LL;
    v51.m128i_i64[1] = 64LL;
    if ( !v14->FxPoolTrackingOn )
    {
      v15 = 0LL;
    }
    v16 = FxPoolAllocator(v14, &v14->FxPoolFrameworks, &v51, 0x70uLL, v14->Tag, v15);
    v13 = (FxRequestContext *)v16;
    if ( !v16 )
    {
      WPP_IFR_SF_(this->m_Globals, 2u, 0xEu, 0x35u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids);
      return 3221225626LL;
    }
    v16[10] = 0LL;
    *((_BYTE *)v16 + 88) = 2;
    memset(v16 + 1, 0, 0x48uLL);
    v13->m_CompletionParams.Size = 72;
    v13->m_CompletionParams.Type = WdfRequestTypeNoFormat;
    v13->__vftable = (FxRequestContext_vtbl *)FxInternalIoctlOthersContext::`vftable';
    *(_OWORD *)&v13[1].__vftable = 0LL;
    v17 = Request->m_RequestContext;
    if ( v17 != v13 )
    {
      if ( v17 )
      {
        ((void (__fastcall *)(FxRequestContext *, __int64))v17->~FxRequestContext)(v17, 1LL);
      }
      Request->m_RequestContext = v13;
    }
  }
  v13->StoreAndReferenceMemory(v13, Buffers);
  if ( Buffers[1].DataType == FxRequestBufferMemory )
  {
    v39 = 130LL;
  }
  else
  {
    if ( Buffers[1].DataType != FxRequestBufferReferencedMdl )
    {
      Memory = 0LL;
      goto LABEL_19;
    }
    v39 = 135LL;
  }
  Buffers[1].u.Memory.Memory->AddRef(
    Buffers[1].u.Memory.Memory,
    v13,
    v39,
    "minkernel\\wdf\\framework\\shared\\core\\fxrequestcontext.cpp");
  Memory = Buffers[1].u.Memory.Memory;
LABEL_19:
  v13[1].__vftable = (FxRequestContext_vtbl *)Memory;
  if ( Buffers[2].DataType == FxRequestBufferMemory )
  {
    v40 = 130LL;
LABEL_51:
    Buffers[2].u.Memory.Memory->AddRef(
      Buffers[2].u.Memory.Memory,
      v13,
      v40,
      "minkernel\\wdf\\framework\\shared\\core\\fxrequestcontext.cpp");
    v20 = Buffers[2].u.Memory.Memory;
    goto LABEL_22;
  }
  if ( Buffers[2].DataType == FxRequestBufferReferencedMdl )
  {
    v40 = 135LL;
    goto LABEL_51;
  }
  v20 = 0LL;
LABEL_22:
  *(_QWORD *)&v13[1].m_CompletionParams.Size = v20;
  CurrentStackLocation = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
  CurrentStackLocation[-1].FileObject = 0LL;
  Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = 15;
  Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = Ioctl;
  if ( !Request->m_IrpAllocation )
  {
    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Flags = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Flags;
    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].FileObject = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->FileObject;
  }
  if ( !this->m_InStack )
  {
    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].FileObject = this->m_TargetFileObject;
  }
  v22 = 0;
  v23 = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
  bufs[0] = &v23[-1].Parameters.Others.Argument1;
  bufs[1] = &v23[-1].Parameters.QueryEa.EaList;
  bufs[2] = &v23[-1].Parameters.SetFile.DeleteHandle;
  while ( v22 < 3 )
  {
    v24 = v22;
    DataType = Buffers[v24].DataType;
    v26 = bufs[v22];
    if ( DataType )
    {
      v27 = DataType - 1;
      if ( !v27 )
      {
        GetBuffer = (__int64 (*)(void))Buffers[v24].u.Memory.Memory->GetBuffer;
        if ( Buffers[v24].u.Memory.Offsets )
        {
          MappedSystemVa = (char *)GetBuffer();
          Offsets = Buffers[v24].u.Memory.Offsets;
LABEL_56:
          v30 = (IFxMemory *)&MappedSystemVa[Offsets->BufferOffset];
        }
        else
        {
          v30 = (IFxMemory *)GetBuffer();
        }
LABEL_33:
        *v26 = v30;
        goto LABEL_34;
      }
      v28 = v27 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( !v29 )
        {
          v30 = Buffers[v24].u.Memory.Memory;
          goto LABEL_33;
        }
        if ( v29 != 1 )
        {
          _a3 = -1073741811;
          goto LABEL_100;
        }
        Mdl = Buffers[v24].u.RefMdl.Mdl;
        if ( (Mdl->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = (char *)Mdl->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(
                                     Mdl,
                                     0,
                                     MmCached,
                                     0LL,
                                     0,
                                     ExDefaultMdlProtection | 0x40000010);
        }
        *v26 = MappedSystemVa;
        if ( !MappedSystemVa )
        {
          goto LABEL_99;
        }
        Offsets = Buffers[v24].u.Memory.Offsets;
        if ( Offsets )
        {
          goto LABEL_56;
        }
      }
      else
      {
        v49 = Buffers[v24].u.Memory.Memory;
        if ( (BYTE2(v49[1].__vftable) & 5) != 0 )
        {
          v50 = v49[3].__vftable;
        }
        else
        {
          v50 = MmMapLockedPagesSpecifyCache((PMDL)v49, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010);
        }
        *v26 = v50;
        if ( !v50 )
        {
LABEL_99:
          _a3 = -1073741670;
LABEL_100:
          WPP_IFR_SF_dd(this->m_Globals, 2u, 0xEu, 0x36u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v22 + 1, _a3);
          FxRequestBase::ContextReleaseAndRestore(Request);
          return _a3;
        }
      }
    }
    else
    {
      *v26 = 0LL;
    }
LABEL_34:
    ++v22;
  }
  v32 = Request->m_Globals;
  if ( v32->FxVerifierOn && v32->FxVerifierIO )
  {
    FxRequestBase::SetVerifierFlags(Request, 128, v18);
  }
  return 0LL;
}
