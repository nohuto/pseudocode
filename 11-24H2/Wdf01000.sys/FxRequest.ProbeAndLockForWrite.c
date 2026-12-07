/*
 * XREFs of ?ProbeAndLockForWrite@FxRequest@@QEAAJPEAXKPEAPEAVFxRequestMemory@@@Z
 * Callers:
 *     imp_WdfRequestProbeAndLockUserBufferForWrite
 * Callees:
 *     ?AddIrpReference@FxRequest@@QEAAXXZ
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?Create@FxRequestMemory@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxMdlAllocateDebug@@YAPEAU_MDL@@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@PEAXKEE2@Z
 *     ?FxMdlFree@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAU_MDL@@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyProbeAndLock@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     FxProbeAndLockForWrite
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qdd
 */

__int64 __fastcall FxRequest::ProbeAndLockForWrite(
        FxRequest *this,
        void *Buffer,
        unsigned int Length,
        FxRequestMemory **MemoryObject)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  unsigned __int64 _a2; // r12
  __int64 result; // rax
  _MDL *Debug; // rax
  char v11; // dl
  _MDL *v12; // rbx
  int _a3; // eax
  _WDF_OBJECT_ATTRIBUTES *v14; // rdx
  __int64 v15; // r9
  unsigned int v16; // edi
  PVOID MappedSystemVa; // r15
  int v18; // eax
  FxRequestMemory *v19; // rdi
  unsigned int v20; // ebp
  __int64 v21; // rdx
  unsigned __int8 v22; // r8
  unsigned int v23; // ebx
  const void *v24; // r14
  unsigned __int8 Irp; // [rsp+20h] [rbp-48h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  FxRequestMemory *pMemory; // [rsp+70h] [rbp+8h] BYREF

  m_Globals = this->m_Globals;
  _a2 = Length;
  pMemory = 0LL;
  if ( !Length )
  {
    v23 = -1073741592;
    WPP_IFR_SF_D(m_Globals, 2u, 0x10u, 0x20u, (_GUID *)WPP_FxRequestKm_cpp_Traceguids, 0xC00000E8);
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
    WPP_IFR_SF_qd(m_Globals, 2u, 0x10u, 0x21u, (_GUID *)WPP_FxRequestKm_cpp_Traceguids, v24, -1073741808);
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
  v12 = Debug;
  if ( !Debug )
  {
    v20 = -1073741670;
    WPP_IFR_SF_D(m_Globals, 2u, 0x10u, 0x22u, (_GUID *)WPP_FxRequestKm_cpp_Traceguids, 0xC000009A);
    return v20;
  }
  _a3 = FxProbeAndLockForWrite(Debug, v11);
  v16 = _a3;
  if ( _a3 < 0 )
  {
    WPP_IFR_SF_qdd(m_Globals, 2u, 0x10u, 0x23u, (_GUID *)WPP_FxRequestKm_cpp_Traceguids, Buffer, _a2, _a3);
    FxMdlFree(m_Globals, v12);
    return v16;
  }
  if ( (v12->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = v12->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = MmMapLockedPagesSpecifyCache(v12, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010);
  }
  if ( !MappedSystemVa )
  {
    v20 = -1073741670;
LABEL_29:
    MmUnlockPages(v12);
    FxMdlFree(m_Globals, v12);
    return v20;
  }
  v18 = FxRequestMemory::Create(m_Globals, v14, &pMemory, v15);
  v19 = pMemory;
  v20 = v18;
  if ( v18 < 0 || (v20 = FxObject::Commit(pMemory, 0LL, 0LL, this, 1u), (v20 & 0x80000000) != 0) )
  {
    if ( v19 )
    {
      FxObject::DeleteFromFailedCreate(v19);
    }
    goto LABEL_29;
  }
  v19->m_Mdl = v12;
  v19->m_pBuffer = MappedSystemVa;
  v19->m_BufferSize = _a2;
  v19->m_Request = this;
  FxRequest::AddIrpReference(this, v21, v22);
  *MemoryObject = v19;
  return v20;
}
