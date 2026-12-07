/*
 * XREFs of ?FormatIoctlRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@KEPEAUFxRequestBuffer@@1PEAVFxFileObject@@@Z
 * Callers:
 *     ?FormatCycleRequest@FxUsbDevice@@QEAAJPEAVFxRequestBase@@@Z
 *     ?Reset@FxUsbDevice@@QEAAJXZ
 *     FxIoTargetFormatIoctl
 *     FxIoTargetSendIoctl
 * Callees:
 *     ??0FxIoContext@@QEAA@XZ
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?ContextReleaseAndRestore@FxRequestBase@@QEAAXXZ
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?GetBuffer@FxRequestBuffer@@QEAAJPEAPEAX@Z
 *     ?GetOrAllocateMdl@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAU_MDL@@1PEAEW4_LOCK_OPERATION@@EPEA_K@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     _guard_dispatch_icall
 *     memmove
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxIoTarget::FormatIoctlRequest(
        FxIoTarget *this,
        FxRequestBase *Request,
        unsigned int Ioctl,
        unsigned __int8 Internal,
        FxRequestBuffer *InputBuffer,
        FxRequestBuffer *OutputBuffer)
{
  _IRP *m_Irp; // rdi
  _LOCK_OPERATION Operation; // r15d
  FxRequestContext *m_RequestContext; // rcx
  unsigned __int8 v12; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rax
  CCHAR m_TargetStackSize; // cl
  unsigned int v15; // ebp
  FxRequestContext *v16; // rdi
  _FX_DRIVER_GLOBALS *v17; // rcx
  void *v18; // rax
  FX_POOL **v19; // rax
  FxRequestContext *v20; // rax
  FxRequestContext *v21; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  char *MappedSystemVa; // rdx
  __int64 v24; // r8
  IFxMemory *Memory; // rax
  _WDFMEMORY_OFFSET *Offsets; // rax
  _WDFMEMORY_OFFSET *v27; // rax
  unsigned __int64 v28; // r12
  char v29; // r11
  unsigned int v30; // eax
  unsigned __int64 v31; // r9
  _FX_DRIVER_GLOBALS *v32; // rcx
  void *v33; // rax
  FxRequestBufferType DataType; // ecx
  __int32 v35; // ecx
  __int64 (*GetBuffer)(void); // rax
  char *v37; // rax
  FxRequestBufferType v38; // ecx
  char *v39; // rdx
  _IRP *Irp; // rax
  _IRP *v41; // rdi
  __int64 v42; // r8
  FxRequestBufferType v43; // ecx
  IFxMemory *v44; // rdx
  FxRequestContext_vtbl *v45; // rcx
  _IRP::<unnamed_type_AssociatedIrp> v46; // rdx
  _FX_DRIVER_GLOBALS *v47; // rax
  __int32 v49; // ecx
  IFxMemory *v50; // rcx
  void *(__fastcall *v51)(IFxMemory *); // rax
  unsigned __int64 BufferLength; // rcx
  _WDFMEMORY_OFFSET *v53; // rax
  _IRP::<unnamed_type_AssociatedIrp> v54; // rcx
  signed int Buffer; // eax
  unsigned __int16 v56; // r9
  __int32 v57; // ecx
  __int64 (*v58)(void); // rax
  __int64 v59; // rax
  _FX_DRIVER_GLOBALS *v60; // rcx
  unsigned __int64 v61; // rdx
  FxRequestBase *v62; // rax
  unsigned __int16 m_ObjectSize; // ax
  const void *v64; // r13
  unsigned int v65; // ebp
  unsigned __int16 v66; // r9
  unsigned __int16 v67; // ax
  const void *v68; // r13
  bool v69; // zf
  FxRequestBase *v70; // rax
  unsigned __int64 v71; // rcx
  __int64 v72; // rax
  __int32 v73; // ecx
  _MDL *v74; // rcx
  IFxMemory *v75; // rax
  _WDFMEMORY_OFFSET *v76; // rcx
  IFxMemory *v77; // rcx
  IFxMemory *v78; // rax
  __int32 v79; // ecx
  _MDL *Mdl; // rcx
  _WDFMEMORY_OFFSET *v81; // rcx
  IFxMemory *v82; // rcx
  unsigned __int16 v83; // r9
  __int32 v84; // ecx
  _MDL *v85; // rcx
  _WDFMEMORY_OFFSET *v86; // rcx
  IFxMemory *v87; // rcx
  void *pBuffer[2]; // [rsp+40h] [rbp-58h] BYREF
  __m128i v89; // [rsp+50h] [rbp-48h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  char v91; // [rsp+A0h] [rbp+8h]
  unsigned int v92; // [rsp+A8h] [rbp+10h]
  unsigned int Request_0a[34]; // [rsp+D0h] [rbp+38h]

  m_Irp = Request->m_Irp.m_Irp;
  Operation = IoReadAccess;
  pBuffer[0] = 0LL;
  m_RequestContext = Request->m_RequestContext;
  v91 = 0;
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
          FxRequestBase::ClearVerifierFlags(Request, 128, v12);
        }
      }
    }
  }
  m_TargetStackSize = this->m_TargetStackSize;
  if ( !m_TargetStackSize )
  {
    m_ObjectSize = this->m_ObjectSize;
    v64 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !m_ObjectSize )
    {
      v64 = 0LL;
    }
    WPP_IFR_SF_qd(Request->m_Globals, 2u, 0xEu, 0xBu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v64, -1073741436);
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
      v65 = -1073741616;
      v66 = 13;
LABEL_133:
      v67 = this->m_ObjectSize;
      v68 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      v69 = v67 == 0;
      v70 = Request;
      if ( v69 )
      {
        v68 = 0LL;
      }
      v71 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !Request->m_ObjectSize )
      {
        v71 = 0LL;
      }
      if ( v71 )
      {
        v70 = (FxRequestBase *)v71;
      }
      WPP_IFR_SF_qqd(Request->m_Globals, 2u, 0xEu, v66, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v70, v68, v65);
      return v65;
    }
  }
  Irp = IoAllocateIrp(m_TargetStackSize, 0);
  if ( !Irp )
  {
    v65 = -1073741670;
    v66 = 12;
    goto LABEL_133;
  }
  v41 = Request->m_Irp.m_Irp;
  Request->m_Irp.m_Irp = Irp;
  Request->m_Completed = 0;
  if ( v41 && v41 != Irp && Request->m_IrpAllocation == 1 )
  {
    Request->m_IrpAllocation = 1;
    v15 = 0;
    v60 = Request->m_Globals;
    if ( v60->FxVerboseOn )
    {
      v61 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      v62 = Request;
      if ( !Request->m_ObjectSize )
      {
        v61 = 0LL;
      }
      if ( v61 )
      {
        v62 = (FxRequestBase *)v61;
      }
      WPP_IFR_SF_qq(v60, 5u, 0xDu, 0xEu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v41, v62);
    }
    IoFreeIrp(v41);
    goto LABEL_8;
  }
  Request->m_IrpAllocation = 1;
LABEL_7:
  v15 = 0;
LABEL_8:
  v16 = Request->m_RequestContext;
  if ( v16 && v16->m_RequestType == 1 )
  {
    goto LABEL_18;
  }
  v17 = this->m_Globals;
  v89.m128i_i64[0] = 0LL;
  v89.m128i_i64[1] = 64LL;
  if ( v17->FxPoolTrackingOn )
  {
    v18 = retaddr;
  }
  else
  {
    v18 = 0LL;
  }
  v19 = FxPoolAllocator(v17, &v17->FxPoolFrameworks, &v89, 0xB0uLL, v17->Tag, v18);
  if ( v19 )
  {
    FxIoContext::FxIoContext((FxIoContext *)v19);
    v16 = v20;
    if ( v20 )
    {
      v21 = Request->m_RequestContext;
      if ( v21 != v20 )
      {
        if ( v21 )
        {
          ((void (__fastcall *)(FxRequestContext *, __int64))v21->~FxRequestContext)(v21, 1LL);
        }
        Request->m_RequestContext = v16;
      }
LABEL_18:
      *((_BYTE *)&v16[1].m_CompletionParams.Parameters.Usb + 34) = 1;
      *(_QWORD *)&v16[1].m_CompletionParams.Size = Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp;
      v16[1].m_CompletionParams.IoStatus.Pointer = Request->m_Irp.m_Irp->UserBuffer;
      v16[1].m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)Request->m_Irp.m_Irp->MdlAddress;
      *((_DWORD *)&v16[1].m_CompletionParams.Parameters.Usb + 2) = Request->m_Irp.m_Irp->Flags;
      CurrentStackLocation = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
      *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
      CurrentStackLocation[-1].FileObject = 0LL;
      v16->StoreAndReferenceMemory(v16, InputBuffer);
      if ( OutputBuffer->DataType == FxRequestBufferMemory )
      {
        v42 = 130LL;
      }
      else
      {
        if ( OutputBuffer->DataType != FxRequestBufferReferencedMdl )
        {
          Memory = 0LL;
          goto LABEL_21;
        }
        v42 = 135LL;
      }
      OutputBuffer->u.Memory.Memory->AddRef(
        OutputBuffer->u.Memory.Memory,
        v16,
        v42,
        "minkernel\\wdf\\framework\\shared\\core\\fxrequestcontext.cpp");
      Memory = OutputBuffer->u.Memory.Memory;
LABEL_21:
      v16[1].m_CompletionParams.Parameters.Ioctl.Output.Length = (unsigned __int64)Memory;
      LOBYTE(MappedSystemVa) = (Internal != 0) + 14;
      Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = (unsigned __int8)MappedSystemVa;
      *((_BYTE *)&v16[1].m_CompletionParams.Parameters.Usb + 35) = (_BYTE)MappedSystemVa;
      if ( !Request->m_IrpAllocation )
      {
        Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Flags = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Flags;
        Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].FileObject = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->FileObject;
      }
      if ( !this->m_InStack )
      {
        Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].FileObject = this->m_TargetFileObject;
      }
      if ( InputBuffer->DataType != FxRequestBufferMdl )
      {
        if ( InputBuffer->DataType == FxRequestBufferMemory )
        {
          Offsets = InputBuffer->u.Memory.Offsets;
          if ( !Offsets )
          {
LABEL_28:
            Request_0a[0] = InputBuffer->u.Memory.Memory->GetBufferSize(InputBuffer->u.Memory.Memory);
            goto LABEL_29;
          }
          if ( Offsets->BufferOffset )
          {
            BufferLength = Offsets->BufferLength;
            if ( !BufferLength )
            {
LABEL_106:
              Request_0a[0] = InputBuffer->u.Memory.Memory->GetBufferSize(InputBuffer->u.Memory.Memory)
                            - InputBuffer->u.Memory.Offsets->BufferOffset;
LABEL_29:
              if ( OutputBuffer->DataType != FxRequestBufferMdl )
              {
                if ( OutputBuffer->DataType == FxRequestBufferMemory )
                {
                  v27 = OutputBuffer->u.Memory.Offsets;
                  if ( !v27 )
                  {
LABEL_32:
                    LODWORD(v28) = OutputBuffer->u.Memory.Memory->GetBufferSize(OutputBuffer->u.Memory.Memory);
                    goto LABEL_33;
                  }
                  if ( !v27->BufferOffset )
                  {
                    if ( !v27->BufferLength )
                    {
                      goto LABEL_32;
                    }
                    v28 = v27->BufferLength;
                    goto LABEL_33;
                  }
                  v28 = v27->BufferLength;
                  if ( v28 )
                  {
                    goto LABEL_33;
                  }
                  goto LABEL_146;
                }
                if ( OutputBuffer->DataType != FxRequestBufferBuffer )
                {
                  if ( OutputBuffer->DataType != FxRequestBufferReferencedMdl )
                  {
                    LODWORD(v28) = 0;
                    goto LABEL_33;
                  }
                  v53 = OutputBuffer->u.Memory.Offsets;
                  if ( !v53 )
                  {
                    goto LABEL_32;
                  }
                  if ( !v53->BufferOffset )
                  {
                    if ( !v53->BufferLength )
                    {
                      goto LABEL_32;
                    }
                    v28 = v53->BufferLength;
LABEL_33:
                    v29 = Ioctl;
                    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = Ioctl;
                    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Create.Options = Request_0a[0];
                    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.Length = v28;
                    if ( (Ioctl & 3) == 0 )
                    {
                      v30 = Request_0a[0];
                      if ( Request_0a[0] )
                      {
                        if ( Request_0a[0] > (unsigned int)v28 )
                        {
                          goto LABEL_37;
                        }
                        goto LABEL_36;
                      }
                      if ( (_DWORD)v28 )
                      {
LABEL_36:
                        v30 = v28;
LABEL_37:
                        v31 = v30;
                        v92 = v30;
                        if ( v16[1].m_CompletionParams.Parameters.Write.Offset >= v30 )
                        {
                          v54.MasterIrp = (_IRP *)v16[1].__vftable;
                          if ( v54.MasterIrp )
                          {
                            Request->m_Irp.m_Irp->AssociatedIrp = v54;
LABEL_42:
                            DataType = InputBuffer->DataType;
                            if ( InputBuffer->DataType == FxRequestBufferBuffer )
                            {
                              MappedSystemVa = (char *)InputBuffer->u.Memory.Memory;
LABEL_48:
                              v37 = MappedSystemVa;
                              goto LABEL_49;
                            }
                            if ( DataType == FxRequestBufferUnspecified )
                            {
                              goto LABEL_51;
                            }
                            v35 = DataType - 1;
                            if ( !v35 )
                            {
                              GetBuffer = (__int64 (*)(void))InputBuffer->u.Memory.Memory->GetBuffer;
                              if ( InputBuffer->u.Memory.Offsets )
                              {
                                MappedSystemVa = (char *)(GetBuffer() + InputBuffer->u.Memory.Offsets->BufferOffset);
                              }
                              else
                              {
                                MappedSystemVa = (char *)GetBuffer();
                              }
                              goto LABEL_48;
                            }
                            v79 = v35 - 1;
                            if ( v79 )
                            {
                              if ( v79 != 2 )
                              {
                                v15 = -1073741811;
LABEL_184:
                                v83 = 18;
                                goto LABEL_150;
                              }
                              Mdl = InputBuffer->u.RefMdl.Mdl;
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
                              if ( MappedSystemVa )
                              {
                                v81 = InputBuffer->u.Memory.Offsets;
                                v37 = MappedSystemVa;
                                if ( v81 )
                                {
                                  v37 = &MappedSystemVa[v81->BufferOffset];
                                  MappedSystemVa = v37;
                                }
LABEL_49:
                                v31 = (unsigned __int64)v37;
                                if ( !MappedSystemVa )
                                {
                                  goto LABEL_51;
                                }
                                goto LABEL_50;
                              }
                            }
                            else
                            {
                              v82 = InputBuffer->u.Memory.Memory;
                              if ( (BYTE2(v82[1].__vftable) & 5) != 0 )
                              {
                                v31 = (unsigned __int64)v82[3].__vftable;
                              }
                              else
                              {
                                v31 = (unsigned __int64)MmMapLockedPagesSpecifyCache(
                                                          (PMDL)v82,
                                                          0,
                                                          MmCached,
                                                          0LL,
                                                          0,
                                                          ExDefaultMdlProtection | 0x40000010);
                              }
                              if ( v31 )
                              {
LABEL_50:
                                memmove(Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp, (const void *)v31, Request_0a[0]);
LABEL_51:
                                v38 = OutputBuffer->DataType;
                                if ( OutputBuffer->DataType == FxRequestBufferBuffer )
                                {
                                  v39 = (char *)OutputBuffer->u.Memory.Memory;
                                  goto LABEL_67;
                                }
                                if ( v38 == FxRequestBufferUnspecified )
                                {
                                  v39 = 0LL;
                                  goto LABEL_67;
                                }
                                v49 = v38 - 1;
                                if ( !v49 )
                                {
                                  v50 = OutputBuffer->u.Memory.Memory;
                                  v51 = v50->GetBuffer;
                                  if ( OutputBuffer->u.Memory.Offsets )
                                  {
                                    v39 = (char *)(((__int64 (__fastcall *)(IFxMemory *, char *, __int64, unsigned __int64))v51)(
                                                     v50,
                                                     MappedSystemVa,
                                                     v24,
                                                     v31)
                                                 + OutputBuffer->u.Memory.Offsets->BufferOffset);
                                  }
                                  else
                                  {
                                    v39 = (char *)((__int64 (__fastcall *)(IFxMemory *, char *, __int64, unsigned __int64))v51)(
                                                    v50,
                                                    MappedSystemVa,
                                                    v24,
                                                    v31);
                                  }
                                  goto LABEL_67;
                                }
                                v84 = v49 - 1;
                                if ( v84 )
                                {
                                  if ( v84 != 2 )
                                  {
                                    v15 = -1073741811;
LABEL_199:
                                    v83 = 19;
LABEL_150:
                                    WPP_IFR_SF_D(
                                      this->m_Globals,
                                      2u,
                                      0xEu,
                                      v83,
                                      (_GUID *)WPP_FxIoTargetKm_cpp_Traceguids,
                                      v15);
                                    if ( v91 )
                                    {
                                      FxPoolFree(&Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp->Type);
                                      Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = 0LL;
                                    }
                                    goto LABEL_117;
                                  }
                                  v85 = OutputBuffer->u.RefMdl.Mdl;
                                  if ( (v85->MdlFlags & 5) != 0 )
                                  {
                                    v39 = (char *)v85->MappedSystemVa;
                                  }
                                  else
                                  {
                                    v39 = (char *)MmMapLockedPagesSpecifyCache(
                                                    v85,
                                                    0,
                                                    MmCached,
                                                    0LL,
                                                    0,
                                                    ExDefaultMdlProtection | 0x40000010);
                                  }
                                  if ( v39 )
                                  {
                                    v86 = OutputBuffer->u.Memory.Offsets;
                                    if ( v86 )
                                    {
                                      v39 += v86->BufferOffset;
                                    }
                                    goto LABEL_67;
                                  }
                                }
                                else
                                {
                                  v87 = OutputBuffer->u.Memory.Memory;
                                  if ( (BYTE2(v87[1].__vftable) & 5) != 0 )
                                  {
                                    v39 = (char *)v87[3].__vftable;
                                  }
                                  else
                                  {
                                    v39 = (char *)MmMapLockedPagesSpecifyCache(
                                                    (PMDL)v87,
                                                    0,
                                                    MmCached,
                                                    0LL,
                                                    0,
                                                    ExDefaultMdlProtection | 0x40000010);
                                  }
                                  if ( v39 )
                                  {
LABEL_67:
                                    v15 = 0;
                                    Request->m_Irp.m_Irp->UserBuffer = v39;
                                    if ( v91 )
                                    {
                                      v45 = v16[1].__vftable;
                                      v46.MasterIrp = (_IRP *)Request->m_Irp.m_Irp->AssociatedIrp;
                                      v16[1].m_CompletionParams.Parameters.Write.Offset = v92;
                                      *((_BYTE *)&v16[1].m_CompletionParams.Parameters.Usb + 32) = (_DWORD)v28 != 0;
                                      v16[1].__vftable = (FxRequestContext_vtbl *)v46.MasterIrp;
                                      if ( v45 )
                                      {
                                        FxPoolFree(v45);
                                      }
                                    }
                                    else
                                    {
                                      *((_BYTE *)&v16[1].m_CompletionParams.Parameters.Usb + 32) = (_DWORD)v28 != 0;
                                    }
                                    goto LABEL_70;
                                  }
                                }
                                v15 = -1073741670;
                                goto LABEL_199;
                              }
                            }
                            v15 = -1073741670;
                            goto LABEL_184;
                          }
                        }
                        v32 = this->m_Globals;
                        v89.m128i_i64[0] = 0LL;
                        v89.m128i_i64[1] = 64LL;
                        if ( v32->FxPoolTrackingOn )
                        {
                          v33 = retaddr;
                        }
                        else
                        {
                          v33 = 0LL;
                        }
                        Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = (_IRP *)FxPoolAllocator(
                                                                                  v32,
                                                                                  &v32->FxPoolFrameworks,
                                                                                  &v89,
                                                                                  v31,
                                                                                  v32->Tag,
                                                                                  v33);
                        if ( Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp )
                        {
                          v91 = 1;
                          goto LABEL_42;
                        }
                        WPP_IFR_SF_(this->m_Globals, 2u, 0xEu, 0x11u, (_GUID *)WPP_FxIoTargetKm_cpp_Traceguids);
                        v15 = -1073741670;
LABEL_117:
                        FxRequestBase::ContextReleaseAndRestore(Request);
                        return v15;
                      }
                      Request->m_Irp.m_Irp->UserBuffer = 0LL;
                      Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = 0LL;
LABEL_70:
                      v47 = Request->m_Globals;
                      if ( v47->FxVerifierOn )
                      {
                        if ( v47->FxVerifierIO )
                        {
                          FxRequestBase::SetVerifierFlags(Request, 128, v24);
                        }
                      }
                      return v15;
                    }
                    if ( (Ioctl & 3) != 1 && (Ioctl & 3) != 2 )
                    {
                      if ( (Ioctl & 3) != 3 )
                      {
                        goto LABEL_70;
                      }
                      Buffer = FxRequestBuffer::GetBuffer(OutputBuffer, (IFxMemory **)pBuffer);
                      v15 = Buffer;
                      if ( Buffer < 0 )
                      {
                        v56 = 22;
                      }
                      else
                      {
                        Request->m_Irp.m_Irp->UserBuffer = pBuffer[0];
                        Buffer = FxRequestBuffer::GetBuffer(InputBuffer, (IFxMemory **)pBuffer);
                        v15 = Buffer;
                        if ( Buffer >= 0 )
                        {
                          Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.SetFile.DeleteHandle = pBuffer[0];
                          goto LABEL_70;
                        }
                        v56 = 23;
                      }
LABEL_116:
                      WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, v56, (_GUID *)WPP_FxIoTargetKm_cpp_Traceguids, Buffer);
                      goto LABEL_117;
                    }
                    v43 = InputBuffer->DataType;
                    if ( InputBuffer->DataType == FxRequestBufferBuffer )
                    {
                      v44 = InputBuffer->u.Memory.Memory;
                      goto LABEL_92;
                    }
                    if ( v43 == FxRequestBufferUnspecified )
                    {
                      v44 = 0LL;
LABEL_92:
                      Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = (_IRP *)v44;
                      LOBYTE(Operation) = (v29 & 3) != 1;
                      Buffer = FxRequestBuffer::GetOrAllocateMdl(
                                 OutputBuffer,
                                 this->m_Globals,
                                 &Request->m_Irp.m_Irp->MdlAddress,
                                 (_MDL **)&v16[1].m_CompletionParams.IoStatus.Information,
                                 (unsigned __int8 *)&v16[1].m_CompletionParams.Parameters.Usb + 33,
                                 Operation,
                                 v16[1].m_CompletionParams.IoStatus.Information != 0,
                                 &v16[1].m_CompletionParams.Parameters.Others.Argument4.Value);
                      v15 = Buffer;
                      if ( Buffer >= 0 )
                      {
                        goto LABEL_70;
                      }
                      v56 = 21;
                      goto LABEL_116;
                    }
                    v57 = v43 - 1;
                    if ( !v57 )
                    {
                      v58 = (__int64 (*)(void))InputBuffer->u.Memory.Memory->GetBuffer;
                      if ( InputBuffer->u.Memory.Offsets )
                      {
                        v72 = v58();
                        v29 = Ioctl;
                        v44 = (IFxMemory *)(v72 + InputBuffer->u.Memory.Offsets->BufferOffset);
                      }
                      else
                      {
                        v59 = v58();
                        v29 = Ioctl;
                        v44 = (IFxMemory *)v59;
                      }
                      goto LABEL_92;
                    }
                    v73 = v57 - 1;
                    if ( v73 )
                    {
                      if ( v73 != 2 )
                      {
                        v15 = -1073741811;
LABEL_168:
                        WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, 0x14u, (_GUID *)WPP_FxIoTargetKm_cpp_Traceguids, v15);
                        goto LABEL_117;
                      }
                      v74 = InputBuffer->u.RefMdl.Mdl;
                      if ( (v74->MdlFlags & 5) != 0 )
                      {
                        v44 = (IFxMemory *)v74->MappedSystemVa;
                      }
                      else
                      {
                        v75 = (IFxMemory *)MmMapLockedPagesSpecifyCache(
                                             v74,
                                             0,
                                             MmCached,
                                             0LL,
                                             0,
                                             ExDefaultMdlProtection | 0x40000010);
                        v29 = Ioctl;
                        v44 = v75;
                      }
                      if ( v44 )
                      {
                        v76 = InputBuffer->u.Memory.Offsets;
                        if ( v76 )
                        {
                          v44 = (IFxMemory *)((char *)v44 + v76->BufferOffset);
                        }
                        goto LABEL_92;
                      }
                    }
                    else
                    {
                      v77 = InputBuffer->u.Memory.Memory;
                      if ( (BYTE2(v77[1].__vftable) & 5) != 0 )
                      {
                        v44 = (IFxMemory *)v77[3].__vftable;
                      }
                      else
                      {
                        v78 = (IFxMemory *)MmMapLockedPagesSpecifyCache(
                                             (PMDL)v77,
                                             0,
                                             MmCached,
                                             0LL,
                                             0,
                                             ExDefaultMdlProtection | 0x40000010);
                        v29 = Ioctl;
                        v44 = v78;
                      }
                      if ( v44 )
                      {
                        goto LABEL_92;
                      }
                    }
                    v15 = -1073741670;
                    goto LABEL_168;
                  }
                  v28 = v53->BufferLength;
                  if ( v28 )
                  {
                    goto LABEL_33;
                  }
LABEL_146:
                  LODWORD(v28) = OutputBuffer->u.Memory.Memory->GetBufferSize(OutputBuffer->u.Memory.Memory)
                               - OutputBuffer->u.Memory.Offsets->BufferOffset;
                  goto LABEL_33;
                }
              }
              LODWORD(v28) = OutputBuffer->u.Mdl.Length;
              goto LABEL_33;
            }
LABEL_81:
            Request_0a[0] = BufferLength;
            goto LABEL_29;
          }
          goto LABEL_79;
        }
        if ( InputBuffer->DataType != FxRequestBufferBuffer )
        {
          if ( InputBuffer->DataType != FxRequestBufferReferencedMdl )
          {
            Request_0a[0] = 0;
            goto LABEL_29;
          }
          Offsets = InputBuffer->u.Memory.Offsets;
          if ( !Offsets )
          {
            goto LABEL_28;
          }
          if ( Offsets->BufferOffset )
          {
            BufferLength = Offsets->BufferLength;
            if ( !BufferLength )
            {
              goto LABEL_106;
            }
            goto LABEL_81;
          }
LABEL_79:
          if ( !Offsets->BufferLength )
          {
            goto LABEL_28;
          }
          BufferLength = Offsets->BufferLength;
          goto LABEL_81;
        }
      }
      Request_0a[0] = InputBuffer->u.Mdl.Length;
      goto LABEL_29;
    }
  }
  WPP_IFR_SF_(this->m_Globals, 2u, 0xEu, 0x10u, (_GUID *)WPP_FxIoTargetKm_cpp_Traceguids);
  return 3221225626LL;
}
