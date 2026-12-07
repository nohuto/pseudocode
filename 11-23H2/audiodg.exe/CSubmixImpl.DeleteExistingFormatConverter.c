/*
 * XREFs of ?DeleteExistingFormatConverter@CSubmixImpl@@IEAAJXZ
 * Callers:
 *     ?ConnectToRightSubmix@CSubmixImpl@@UEAAJPEAUISubmix@@W4SUBMIX_CONNECT_OPTIONS@@@Z
 * Callees:
 *     ??0?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIStreamInstanceInternal@@@Z
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetMixSplitConnection_Internal@CPipeInstance@@AEBAPEBVCConnectionInstance@@W4MSC_PREFERENCE@1@@Z
 *     ?GetNext@?$CAtlList@PEAVCChildSubmixInstance@@V?$CElementTraits@PEAVCChildSubmixInstance@@@ATL@@@ATL@@QEAAAEAPEAVCChildSubmixInstance@@AEAPEAU__POSITION@@@Z
 *     ?GetNext@?$CAtlList@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@QEAAAEAV?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@AEAPEAU__POSITION@@@Z
 *     ?Reset@CFormatConverterPipe@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnresolvePendingConnections@CPipeInstance@@QEAAJ_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSubmixImpl::DeleteExistingFormatConverter(CSubmixImpl *this)
{
  __int64 v2; // rcx
  __int64 v4; // rbp
  __int64 v5; // rcx
  _QWORD *Next; // rax
  int v7; // eax
  unsigned int v8; // esi
  __int64 *v9; // rax
  int v10; // eax
  CPipeInstance *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v15; // [rsp+48h] [rbp+10h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF
  char *v17; // [rsp+58h] [rbp+20h]

  if ( !g_UseNewStreamManagementCodePath || (v2 = *((_QWORD *)this + 34)) == 0 )
  {
LABEL_3:
    CFormatConverterPipe::Reset((CPipeInstance **)this + 34);
    return 0LL;
  }
  v4 = *(_QWORD *)(CPipeInstance::GetMixSplitConnection_Internal(v2, 0) + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v17 = (char *)this + 32;
  v15 = (_QWORD *)*((_QWORD *)this + 15);
  if ( v15 )
  {
    while ( 1 )
    {
      Next = ATL::CAtlList<CChildSubmixInstance *,ATL::CElementTraits<CChildSubmixInstance *>>::GetNext(v5, &v15);
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)*Next + 184LL))(*(_QWORD *)*Next, v4);
      v8 = v7;
      if ( v7 < 0 )
      {
        break;
      }
      if ( !v15 )
      {
        goto LABEL_7;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      717LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_17;
  }
LABEL_7:
  v15 = (_QWORD *)*((_QWORD *)this + 9);
  if ( v15 )
  {
    while ( 1 )
    {
      v9 = ATL::CAtlList<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>>>::GetNext(
             v5,
             &v15);
      wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
        &v16,
        *v9);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 152LL))(v16, v4);
      v8 = v10;
      if ( v10 < 0 )
      {
        break;
      }
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v16);
      if ( !v15 )
      {
        goto LABEL_10;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      725LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v10);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v16);
LABEL_17:
    if ( this != (CSubmixImpl *)-32LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    }
    return v8;
  }
LABEL_10:
  if ( this != (CSubmixImpl *)-32LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  }
  v11 = (CPipeInstance *)*((_QWORD *)this + 3);
  if ( !v11 )
  {
    goto LABEL_3;
  }
  v12 = CPipeInstance::UnresolvePendingConnections(v11, v4);
  v13 = v12;
  if ( v12 >= 0 )
  {
    goto LABEL_3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    732LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
