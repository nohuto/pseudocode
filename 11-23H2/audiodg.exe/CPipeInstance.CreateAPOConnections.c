/*
 * XREFs of ?CreateAPOConnections@CPipeInstance@@AEAAJXZ
 * Callers:
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCInPlaceBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?CanDoInPlace@CConnectionInstance@@QEAAHPEAV1@@Z
 *     ?CreateConnection@CConnectionInstance@@QEAAJPEAVCInPlaceBuffer@@@Z
 *     ?CreateConnectionBuffer@CConnectionInstance@@QEAAJPEA_K0@Z
 *     ?GetHead@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@QEAAAEAPEAVCConnectionInstance@@XZ
 *     ?GetNext@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@QEAAAEAPEAVCConnectionInstance@@AEAPEAU__POSITION@@@Z
 *     ?GetPrev@?$CAtlList@PEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@V?$CElementTraits@PEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@@2@@ATL@@QEAAAEAPEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@2@AEAPEAU__POSITION@@@Z
 *     ?Release@CInPlaceBuffer@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPipeInstance::CreateAPOConnections(CPipeInstance *this)
{
  CPipeInstance *v1; // r14
  struct IUnknown **v2; // rbx
  char v3; // si
  __int64 v4; // rdi
  __int64 v5; // rax
  _QWORD ***Prev; // rax
  CConnectionInstance *v7; // r15
  struct CConnectionInstance *v8; // rdx
  int Connection; // r15d
  CConnectionInstance **Next; // rax
  int v11; // eax
  unsigned int v12; // ebx
  struct IUnknown *v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  _QWORD *v19; // [rsp+70h] [rbp+40h] BYREF
  struct IUnknown **v20; // [rsp+78h] [rbp+48h] BYREF
  __int64 v21; // [rsp+80h] [rbp+50h] BYREF
  unsigned __int64 v22; // [rsp+88h] [rbp+58h] BYREF

  v1 = this;
  v2 = 0LL;
  v20 = 0LL;
  v3 = 0;
  if ( *((_DWORD *)this + 3) )
  {
    v4 = *((_QWORD *)this + 9);
  }
  else
  {
    v4 = *((_QWORD *)this + 8);
  }
  v21 = v4;
  while ( v4 )
  {
    if ( *((_DWORD *)v1 + 3) )
    {
      Prev = (_QWORD ***)ATL::CAtlList<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *,ATL::CElementTraits<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *>>::GetPrev(
                           (__int64)this,
                           &v21);
      v4 = v21;
    }
    else
    {
      v5 = v4;
      v4 = *(_QWORD *)v4;
      v21 = v4;
      Prev = (_QWORD ***)(v5 + 16);
    }
    v19 = **Prev;
    v7 = (CConnectionInstance *)*ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetNext(
                                   (__int64)v19,
                                   &v19);
    if ( v4 )
    {
      v8 = *(struct CConnectionInstance **)ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetHead(*(_QWORD **)(v4 + 16));
    }
    else
    {
      v8 = 0LL;
    }
    if ( CConnectionInstance::CanDoInPlace(v7, v8) )
    {
      if ( !v2 )
      {
        v11 = CConnectionInstance::CreateConnectionBuffer(v7, &v22, &v17);
        v12 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2857LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
            (const char *)(unsigned int)v11);
LABEL_37:
          wil::com_ptr_t<CInPlaceBuffer,wil::err_returncode_policy>::~com_ptr_t<CInPlaceBuffer,wil::err_returncode_policy>((CInPlaceBuffer **)&v20);
          return v12;
        }
        v2 = (struct IUnknown **)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
        v20 = v2;
        if ( !v2 )
        {
          v20 = 0LL;
          v12 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2862LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
            (const char *)0x8007000ELL);
          (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)v1 + 30) + 48LL))(*((_QWORD *)v1 + 30), v22);
          goto LABEL_37;
        }
        v13 = (struct IUnknown *)*((_QWORD *)v1 + 30);
        v14 = v22;
        v2[3] = 0LL;
        v2[1] = (struct IUnknown *)v14;
        *v2 = (struct IUnknown *)v17;
        *((_DWORD *)v2 + 4) = 1;
        if ( v13 )
        {
          ATL::AtlComPtrAssign(v2 + 3, v13);
        }
        v20 = v2;
        v3 = 1;
      }
    }
    else if ( v2 )
    {
      v3 = 0;
    }
    Connection = CConnectionInstance::CreateConnection(v7, (struct CInPlaceBuffer *)v2);
    if ( Connection < 0 )
    {
      v16 = 2879LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
        (const char *)(unsigned int)Connection);
      v12 = Connection;
      goto LABEL_37;
    }
    if ( !v3 )
    {
      this = (CPipeInstance *)v2;
      v2 = 0LL;
      v20 = 0LL;
      if ( this )
      {
        CInPlaceBuffer::Release(this);
      }
    }
    while ( v19 )
    {
      Next = (CConnectionInstance **)ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetNext(
                                       (__int64)this,
                                       &v19);
      Connection = CConnectionInstance::CreateConnection(*Next, 0LL);
      if ( Connection < 0 )
      {
        v16 = 2891LL;
        goto LABEL_36;
      }
    }
  }
  if ( v2 )
  {
    CInPlaceBuffer::Release((CInPlaceBuffer *)v2);
  }
  return 0LL;
}
