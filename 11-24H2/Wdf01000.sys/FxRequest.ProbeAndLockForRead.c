/*
 * XREFs of ?ProbeAndLockForRead@FxRequest@@QEAAJPEAXKPEAPEAVFxRequestMemory@@@Z
 * Callers:
 *     imp_WdfRequestProbeAndLockUserBufferForRead
 * Callees:
 *     ?AddIrpReference@FxRequest@@QEAAXXZ
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?Create@FxRequestMemory@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxMdlAllocateDebug@@YAPEAU_MDL@@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@PEAXKEE2@Z
 *     ?FxMdlFree@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAU_MDL@@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyProbeAndLock@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     FxProbeAndLockForRead
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qdd
 */

__int64 __fastcall FxRequest::ProbeAndLockForRead(
        FxRequest *this,
        void *Buffer,
        unsigned int Length,
        FxRequestMemory **MemoryObject)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  unsigned __int64 _a2; // r13
  __int64 result; // rax
  _MDL *Debug; // rax
  char v10; // dl
  _MDL *v11; // rbx
  int _a3; // eax
  _WDF_OBJECT_ATTRIBUTES *v13; // rdx
  __int64 v14; // r9
  unsigned int v15; // edi
  PVOID MappedSystemVa; // r12
  int v17; // eax
  FxRequestMemory *v18; // rdi
  unsigned int v19; // ebp
  __int64 v20; // rdx
  unsigned __int8 v21; // r8
  FxRequestMemory **v22; // rax
  unsigned int v23; // ebx
  const void *v24; // r14
  unsigned __int8 Irp; // [rsp+20h] [rbp-58h]
  void *retaddr; // [rsp+78h] [rbp+0h]
  FxRequestMemory *pMemory; // [rsp+80h] [rbp+8h] BYREF
  FxRequestMemory **v28; // [rsp+98h] [rbp+20h]

  v28 = MemoryObject;
  m_Globals = this->m_Globals;
  _a2 = Length;
  pMemory = 0LL;
  if ( !Length )
  {
    v23 = -1073741592;
    WPP_IFR_SF_D(m_Globals, 2u, 0x10u, 0x1Cu, (_GUID *)WPP_FxRequestKm_cpp_Traceguids, 0xC00000E8);
    return v23;
  }
  if ( !this->m_Irp.m_Irp )
  {
    v24 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v23 = -1073741808;
    if ( !this->m_ObjectSize )
    {
      v24 = 0LL;
    }
    WPP_IFR_SF_qd(m_Globals, 2u, 0x10u, 0x1Du, (_GUID *)WPP_FxRequestKm_cpp_Traceguids, v24, -1073741808);
    FxVerifierDbgBreakPoint(m_Globals);
    return v23;
  }
  if ( !m_Globals->FxVerifierOn )
  {
    goto LABEL_6;
  }
  result = FxRequest::Vf_VerifyProbeAndLock(this, m_Globals);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( m_Globals->FxVerifierOn )
  {
    Debug = FxMdlAllocateDebug(m_Globals, this, Buffer, _a2, Irp, 1u, retaddr);
  }
  else
  {
LABEL_6:
    Debug = IoAllocateMdl(Buffer, _a2, 0, 1u, 0LL);
  }
  v11 = Debug;
  if ( !Debug )
  {
    v19 = -1073741670;
    WPP_IFR_SF_D(m_Globals, 2u, 0x10u, 0x1Eu, (_GUID *)WPP_FxRequestKm_cpp_Traceguids, 0xC000009A);
    return v19;
  }
  _a3 = FxProbeAndLockForRead(Debug, v10);
  v15 = _a3;
  if ( _a3 < 0 )
  {
    WPP_IFR_SF_qdd(m_Globals, 2u, 0x10u, 0x1Fu, (_GUID *)WPP_FxRequestKm_cpp_Traceguids, Buffer, _a2, _a3);
    FxMdlFree(m_Globals, v11);
    return v15;
  }
  if ( (v11->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = v11->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = MmMapLockedPagesSpecifyCache(v11, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010);
  }
  if ( !MappedSystemVa )
  {
    v19 = -1073741670;
LABEL_29:
    MmUnlockPages(v11);
    FxMdlFree(m_Globals, v11);
    return v19;
  }
  v17 = FxRequestMemory::Create(m_Globals, v13, &pMemory, v14);
  v18 = pMemory;
  v19 = v17;
  if ( v17 < 0 || (v19 = FxObject::Commit(pMemory, 0LL, 0LL, this, 1u), (v19 & 0x80000000) != 0) )
  {
    if ( v18 )
    {
      FxObject::DeleteFromFailedCreate(v18);
    }
    goto LABEL_29;
  }
  v18->m_Mdl = v11;
  v18->m_pBuffer = MappedSystemVa;
  v18->m_BufferSize = _a2;
  v18->m_Request = this;
  FxRequest::AddIrpReference(this, v20, v21);
  v22 = v28;
  v18->m_Flags = 1;
  *v22 = v18;
  return v19;
}
