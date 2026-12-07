/*
 * XREFs of ?FormatIoRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@EPEAUFxRequestBuffer@@PEA_JPEAVFxFileObject@@@Z
 * Callers:
 *     FxIoTargetFormatIo
 *     FxIoTargetSendIo
 *     imp_WdfIoTargetFormatRequestForRead
 * Callees:
 *     ??0FxIoContext@@QEAA@XZ
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?GetOrAllocateMdl@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAU_MDL@@1PEAEW4_LOCK_OPERATION@@EPEA_K@Z
 *     ?SetContext@FxRequestBase@@QEAAXPEAUFxRequestContext@@@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     _guard_dispatch_icall
 *     memmove
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxIoTarget::FormatIoRequest(
        FxIoTarget *this,
        FxRequestBase *Request,
        unsigned __int8 MajorCode,
        FxRequestBuffer *IoBuffer,
        _LARGE_INTEGER *DeviceOffset)
{
  _IRP *m_Irp; // rdi
  FxRequestContext *m_RequestContext; // rcx
  unsigned __int8 v11; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rax
  CCHAR m_TargetStackSize; // cl
  _LARGE_INTEGER v14; // r12
  unsigned int v15; // ebp
  FxRequestContext *v16; // rdi
  _FX_DRIVER_GLOBALS *v17; // rcx
  void *v18; // rax
  FX_POOL **v19; // rax
  FxRequestContext *v20; // rax
  unsigned __int8 v21; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _WDFMEMORY_OFFSET *Offsets; // rax
  unsigned __int64 BufferLength; // r13
  int m_TargetIoType; // ecx
  _FX_DRIVER_GLOBALS *v26; // rcx
  void *v27; // rax
  FxRequestBufferType DataType; // ecx
  char *Memory; // rdx
  _IRP *Irp; // rax
  _IRP *v31; // rdi
  FxRequestContext_vtbl *v32; // rcx
  _IRP::<unnamed_type_AssociatedIrp> v33; // rdx
  _FX_DRIVER_GLOBALS *v34; // rax
  int v36; // ecx
  FxRequestBufferType v37; // ecx
  __int32 v38; // ecx
  __int64 (*GetBuffer)(void); // rax
  _WDFMEMORY_OFFSET *v40; // rax
  FxRequestContext *v41; // rcx
  unsigned __int8 v42; // r8
  _FX_DRIVER_GLOBALS *v43; // rax
  signed int v44; // eax
  char *MappedSystemVa; // rcx
  __int32 v46; // ecx
  __int64 (*v47)(void); // rax
  _IRP::<unnamed_type_AssociatedIrp> v48; // rcx
  _FX_DRIVER_GLOBALS *v49; // rcx
  unsigned __int64 v50; // rdx
  FxRequestBase *v51; // rax
  unsigned __int16 m_ObjectSize; // ax
  const void *v53; // rsi
  unsigned int v54; // ebp
  unsigned __int16 v55; // r9
  unsigned __int16 v56; // ax
  const void *v57; // rsi
  bool v58; // zf
  FxRequestBase *v59; // rax
  unsigned __int64 v60; // rcx
  __int32 v61; // ecx
  _MDL *v62; // rcx
  _WDFMEMORY_OFFSET *v63; // rax
  IFxMemory *v64; // rcx
  const void *v65; // rcx
  __int32 v66; // ecx
  _MDL *Mdl; // rcx
  _WDFMEMORY_OFFSET *v68; // rax
  IFxMemory *v69; // rcx
  __m128i v70; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  char v72; // [rsp+80h] [rbp+8h]

  m_Irp = Request->m_Irp.m_Irp;
  m_RequestContext = Request->m_RequestContext;
  v72 = 0;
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
          FxRequestBase::ClearVerifierFlags(Request, 128, v11);
        }
      }
    }
  }
  m_TargetStackSize = this->m_TargetStackSize;
  if ( !m_TargetStackSize )
  {
    m_ObjectSize = this->m_ObjectSize;
    v53 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !m_ObjectSize )
    {
      v53 = 0LL;
    }
    WPP_IFR_SF_qd(Request->m_Globals, 2u, 0xEu, 0xBu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v53, -1073741436);
    return 3221225860LL;
  }
  if ( m_Irp )
  {
    if ( m_Irp->CurrentLocation > m_TargetStackSize )
    {
      goto LABEL_7;
    }
    if ( Request->m_IrpAllocation != 1 )
    {
      v54 = -1073741616;
      v55 = 13;
LABEL_101:
      v56 = this->m_ObjectSize;
      v57 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      v58 = v56 == 0;
      v59 = Request;
      if ( v58 )
      {
        v57 = 0LL;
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
      WPP_IFR_SF_qqd(Request->m_Globals, 2u, 0xEu, v55, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v59, v57, v54);
      return v54;
    }
  }
  Irp = IoAllocateIrp(m_TargetStackSize, 0);
  if ( !Irp )
  {
    v54 = -1073741670;
    v55 = 12;
    goto LABEL_101;
  }
  v31 = Request->m_Irp.m_Irp;
  Request->m_Irp.m_Irp = Irp;
  Request->m_Completed = 0;
  if ( v31 && v31 != Irp && Request->m_IrpAllocation == 1 )
  {
    v14.QuadPart = 0LL;
    Request->m_IrpAllocation = 1;
    v15 = 0;
    v49 = Request->m_Globals;
    if ( v49->FxVerboseOn )
    {
      v50 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      v51 = Request;
      if ( !Request->m_ObjectSize )
      {
        v50 = 0LL;
      }
      if ( v50 )
      {
        v51 = (FxRequestBase *)v50;
      }
      WPP_IFR_SF_qq(v49, 5u, 0xDu, 0xEu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v31, v51);
    }
    IoFreeIrp(v31);
    goto LABEL_8;
  }
  Request->m_IrpAllocation = 1;
LABEL_7:
  v14.QuadPart = 0LL;
  v15 = 0;
LABEL_8:
  v16 = Request->m_RequestContext;
  if ( v16 && v16->m_RequestType == 1 )
  {
LABEL_15:
    v16->StoreAndReferenceMemory(v16, IoBuffer);
    CurrentStackLocation = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
    CurrentStackLocation[-1].FileObject = 0LL;
    if ( !Request->m_IrpAllocation )
    {
      Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Flags = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Flags;
      Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].FileObject = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->FileObject;
    }
    if ( !this->m_InStack )
    {
      Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].FileObject = this->m_TargetFileObject;
    }
    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = MajorCode;
    *((_BYTE *)&v16[1].m_CompletionParams.Parameters.Usb + 35) = MajorCode;
    if ( IoBuffer->DataType != FxRequestBufferMdl )
    {
      if ( IoBuffer->DataType == FxRequestBufferMemory )
      {
        Offsets = IoBuffer->u.Memory.Offsets;
        if ( !Offsets )
        {
LABEL_22:
          LODWORD(BufferLength) = IoBuffer->u.Memory.Memory->GetBufferSize(IoBuffer->u.Memory.Memory);
          goto LABEL_23;
        }
        if ( !Offsets->BufferOffset )
        {
          if ( !Offsets->BufferLength )
          {
            goto LABEL_22;
          }
          BufferLength = Offsets->BufferLength;
          goto LABEL_23;
        }
        BufferLength = Offsets->BufferLength;
        if ( BufferLength )
        {
          goto LABEL_23;
        }
        goto LABEL_110;
      }
      if ( IoBuffer->DataType != FxRequestBufferBuffer )
      {
        if ( IoBuffer->DataType != FxRequestBufferReferencedMdl )
        {
          LODWORD(BufferLength) = 0;
          goto LABEL_23;
        }
        v40 = IoBuffer->u.Memory.Offsets;
        if ( !v40 )
        {
          goto LABEL_22;
        }
        if ( !v40->BufferOffset )
        {
          if ( !v40->BufferLength )
          {
            goto LABEL_22;
          }
          BufferLength = v40->BufferLength;
LABEL_23:
          *((_BYTE *)&v16[1].m_CompletionParams.Parameters.Usb + 34) = 1;
          *(_QWORD *)&v16[1].m_CompletionParams.Size = Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp;
          v16[1].m_CompletionParams.IoStatus.Pointer = Request->m_Irp.m_Irp->UserBuffer;
          v16[1].m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)Request->m_Irp.m_Irp->MdlAddress;
          *((_DWORD *)&v16[1].m_CompletionParams.Parameters.Usb + 2) = Request->m_Irp.m_Irp->Flags;
          m_TargetIoType = this->m_TargetIoType;
          if ( m_TargetIoType == 2 )
          {
            Request->m_Irp.m_Irp->UserBuffer = 0LL;
            if ( (_DWORD)BufferLength )
            {
              if ( v16[1].m_CompletionParams.Parameters.Write.Offset >= (unsigned int)BufferLength )
              {
                v48.MasterIrp = (_IRP *)v16[1].__vftable;
                if ( v48.MasterIrp )
                {
                  Request->m_Irp.m_Irp->AssociatedIrp = v48;
LABEL_30:
                  DataType = IoBuffer->DataType;
                  if ( IoBuffer->DataType == FxRequestBufferBuffer )
                  {
                    Memory = (char *)IoBuffer->u.Memory.Memory;
                    goto LABEL_38;
                  }
                  if ( DataType == FxRequestBufferUnspecified )
                  {
                    Memory = 0LL;
LABEL_38:
                    v15 = 0;
                    if ( MajorCode == 4 )
                    {
                      if ( Memory )
                      {
                        memmove(Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp, Memory, (unsigned int)BufferLength);
                      }
                    }
                    else
                    {
                      Request->m_Irp.m_Irp->UserBuffer = Memory;
                    }
                    if ( v72 )
                    {
                      v32 = v16[1].__vftable;
                      v33.MasterIrp = (_IRP *)Request->m_Irp.m_Irp->AssociatedIrp;
                      v16[1].m_CompletionParams.Parameters.Write.Offset = (unsigned int)BufferLength;
                      *((_BYTE *)&v16[1].m_CompletionParams.Parameters.Usb + 32) = MajorCode == 3;
                      v16[1].__vftable = (FxRequestContext_vtbl *)v33.MasterIrp;
                      if ( v32 )
                      {
                        FxPoolFree(v32);
                      }
                    }
                    else
                    {
                      *((_BYTE *)&v16[1].m_CompletionParams.Parameters.Usb + 32) = MajorCode == 3;
                    }
                    goto LABEL_43;
                  }
                  v38 = DataType - 1;
                  if ( !v38 )
                  {
                    GetBuffer = (__int64 (*)(void))IoBuffer->u.Memory.Memory->GetBuffer;
                    if ( IoBuffer->u.Memory.Offsets )
                    {
                      Memory = (char *)(GetBuffer() + IoBuffer->u.Memory.Offsets->BufferOffset);
                    }
                    else
                    {
                      Memory = (char *)GetBuffer();
                    }
                    goto LABEL_38;
                  }
                  v66 = v38 - 1;
                  if ( v66 )
                  {
                    if ( v66 != 2 )
                    {
                      v15 = -1073741811;
                      goto LABEL_113;
                    }
                    Mdl = IoBuffer->u.RefMdl.Mdl;
                    if ( (Mdl->MdlFlags & 5) != 0 )
                    {
                      Memory = (char *)Mdl->MappedSystemVa;
                    }
                    else
                    {
                      Memory = (char *)MmMapLockedPagesSpecifyCache(
                                         Mdl,
                                         0,
                                         MmCached,
                                         0LL,
                                         0,
                                         ExDefaultMdlProtection | 0x40000010);
                    }
                    if ( Memory )
                    {
                      v68 = IoBuffer->u.Memory.Offsets;
                      if ( v68 )
                      {
                        Memory += v68->BufferOffset;
                      }
                      goto LABEL_38;
                    }
                  }
                  else
                  {
                    v69 = IoBuffer->u.Memory.Memory;
                    if ( (BYTE2(v69[1].__vftable) & 5) != 0 )
                    {
                      Memory = (char *)v69[3].__vftable;
                    }
                    else
                    {
                      Memory = (char *)MmMapLockedPagesSpecifyCache(
                                         (PMDL)v69,
                                         0,
                                         MmCached,
                                         0LL,
                                         0,
                                         ExDefaultMdlProtection | 0x40000010);
                    }
                    if ( Memory )
                    {
                      goto LABEL_38;
                    }
                  }
                  v15 = -1073741670;
LABEL_113:
                  WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, 0xCu, (_GUID *)WPP_FxIoTargetKm_cpp_Traceguids, v15);
                  if ( v72 )
                  {
                    FxPoolFree(&Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp->Type);
                    Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = 0LL;
                  }
                  goto LABEL_63;
                }
              }
              v26 = this->m_Globals;
              v70.m128i_i64[0] = 0LL;
              v70.m128i_i64[1] = 64LL;
              if ( v26->FxPoolTrackingOn )
              {
                v27 = retaddr;
              }
              else
              {
                v27 = 0LL;
              }
              Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = (_IRP *)FxPoolAllocator(
                                                                        v26,
                                                                        &v26->FxPoolFrameworks,
                                                                        &v70,
                                                                        (unsigned int)BufferLength,
                                                                        v26->Tag,
                                                                        v27);
              if ( Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp )
              {
                v72 = 1;
                goto LABEL_30;
              }
              WPP_IFR_SF_(this->m_Globals, 2u, 0xEu, 0xBu, (_GUID *)WPP_FxIoTargetKm_cpp_Traceguids);
              v15 = -1073741670;
LABEL_63:
              v41 = Request->m_RequestContext;
              if ( v41 )
              {
                if ( Request->m_Irp.m_Irp )
                {
                  v41->ReleaseAndRestore(v41, Request);
                  v43 = Request->m_Globals;
                  if ( v43->FxVerifierOn )
                  {
                    if ( v43->FxVerifierIO )
                    {
                      FxRequestBase::ClearVerifierFlags(Request, 128, v42);
                    }
                  }
                }
              }
              return v15;
            }
            Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = 0LL;
            goto LABEL_43;
          }
          if ( this->m_TargetIoType )
          {
            v36 = m_TargetIoType - 1;
            if ( !v36 )
            {
              v37 = IoBuffer->DataType;
              if ( IoBuffer->DataType == FxRequestBufferBuffer )
              {
                MappedSystemVa = (char *)IoBuffer->u.Memory.Memory;
              }
              else
              {
                if ( v37 == FxRequestBufferUnspecified )
                {
                  v15 = 0;
                  Request->m_Irp.m_Irp->UserBuffer = 0LL;
                  goto LABEL_43;
                }
                v46 = v37 - 1;
                if ( !v46 )
                {
                  v47 = (__int64 (*)(void))IoBuffer->u.Memory.Memory->GetBuffer;
                  v15 = 0;
                  if ( IoBuffer->u.Memory.Offsets )
                  {
                    Request->m_Irp.m_Irp->UserBuffer = (void *)(v47() + IoBuffer->u.Memory.Offsets->BufferOffset);
                  }
                  else
                  {
                    Request->m_Irp.m_Irp->UserBuffer = (void *)v47();
                  }
                  goto LABEL_43;
                }
                v61 = v46 - 1;
                if ( v61 )
                {
                  if ( v61 != 2 )
                  {
                    v15 = -1073741811;
LABEL_133:
                    WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, 0xEu, (_GUID *)WPP_FxIoTargetKm_cpp_Traceguids, v15);
                    goto LABEL_63;
                  }
                  v62 = IoBuffer->u.RefMdl.Mdl;
                  if ( (v62->MdlFlags & 5) != 0 )
                  {
                    MappedSystemVa = (char *)v62->MappedSystemVa;
                  }
                  else
                  {
                    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(
                                               v62,
                                               0,
                                               MmCached,
                                               0LL,
                                               0,
                                               ExDefaultMdlProtection | 0x40000010);
                  }
                  if ( MappedSystemVa )
                  {
                    v63 = IoBuffer->u.Memory.Offsets;
                    if ( v63 )
                    {
                      MappedSystemVa += v63->BufferOffset;
                    }
                    goto LABEL_73;
                  }
LABEL_132:
                  v15 = -1073741670;
                  goto LABEL_133;
                }
                v64 = IoBuffer->u.Memory.Memory;
                if ( (BYTE2(v64[1].__vftable) & 5) != 0 )
                {
                  MappedSystemVa = (char *)v64[3].__vftable;
                }
                else
                {
                  MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(
                                             (PMDL)v64,
                                             0,
                                             MmCached,
                                             0LL,
                                             0,
                                             ExDefaultMdlProtection | 0x40000010);
                }
                if ( !MappedSystemVa )
                {
                  goto LABEL_132;
                }
              }
LABEL_73:
              v15 = 0;
              Request->m_Irp.m_Irp->UserBuffer = MappedSystemVa;
              goto LABEL_43;
            }
            if ( v36 == 2 )
            {
              v44 = FxRequestBuffer::GetOrAllocateMdl(
                      IoBuffer,
                      this->m_Globals,
                      &Request->m_Irp.m_Irp->MdlAddress,
                      (_MDL **)&v16[1].m_CompletionParams.IoStatus.Information,
                      (unsigned __int8 *)&v16[1].m_CompletionParams.Parameters.Usb + 33,
                      (_LOCK_OPERATION)(MajorCode == 3),
                      v16[1].m_CompletionParams.IoStatus.Information != 0,
                      &v16[1].m_CompletionParams.Parameters.Others.Argument4.Value);
              v15 = v44;
              if ( v44 < 0 )
              {
                WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, 0xDu, (_GUID *)WPP_FxIoTargetKm_cpp_Traceguids, v44);
                goto LABEL_63;
              }
LABEL_43:
              Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.Length = BufferLength;
              if ( DeviceOffset )
              {
                v14 = *DeviceOffset;
              }
              Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset = v14;
              v34 = Request->m_Globals;
              if ( v34->FxVerifierOn )
              {
                if ( v34->FxVerifierIO )
                {
                  FxRequestBase::SetVerifierFlags(Request, 128, v21);
                }
              }
              return v15;
            }
          }
          v15 = -1073741436;
          v65 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !this->m_ObjectSize )
          {
            v65 = 0LL;
          }
          WPP_IFR_SF_qd(this->m_Globals, 2u, 0xEu, 0xFu, (_GUID *)WPP_FxIoTargetKm_cpp_Traceguids, v65, -1073741436);
          goto LABEL_63;
        }
        BufferLength = v40->BufferLength;
        if ( BufferLength )
        {
          goto LABEL_23;
        }
LABEL_110:
        LODWORD(BufferLength) = IoBuffer->u.Memory.Memory->GetBufferSize(IoBuffer->u.Memory.Memory)
                              - IoBuffer->u.Memory.Offsets->BufferOffset;
        goto LABEL_23;
      }
    }
    LODWORD(BufferLength) = IoBuffer->u.Mdl.Length;
    goto LABEL_23;
  }
  v17 = this->m_Globals;
  v70.m128i_i64[0] = 0LL;
  v70.m128i_i64[1] = 64LL;
  if ( v17->FxPoolTrackingOn )
  {
    v18 = retaddr;
  }
  else
  {
    v18 = 0LL;
  }
  v19 = FxPoolAllocator(v17, &v17->FxPoolFrameworks, &v70, 0xB0uLL, v17->Tag, v18);
  if ( v19 )
  {
    FxIoContext::FxIoContext((FxIoContext *)v19);
    v16 = v20;
    if ( v20 )
    {
      FxRequestBase::SetContext(Request, v20);
      goto LABEL_15;
    }
  }
  WPP_IFR_SF_(this->m_Globals, 2u, 0xEu, 0xAu, (_GUID *)WPP_FxIoTargetKm_cpp_Traceguids);
  return 3221225626LL;
}
