/*
 * XREFs of ?InfluencesSaDeviceState@CSubmixImpl@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIStreamInstanceInternal@@@Z
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?GetNext@?$CAtlList@PEAVCChildSubmixInstance@@V?$CElementTraits@PEAVCChildSubmixInstance@@@ATL@@@ATL@@QEAAAEAPEAVCChildSubmixInstance@@AEAPEAU__POSITION@@@Z
 *     ?GetNext@?$CAtlList@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@QEAAAEAV?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@AEAPEAU__POSITION@@@Z
 *     ?lock@critical_section@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CSubmixImpl::InfluencesSaDeviceState(CSubmixImpl *this)
{
  __int64 v2; // rcx
  char v3; // bl
  __int64 *Next; // rax
  bool i; // zf
  _QWORD *v7; // [rsp+40h] [rbp+20h] BYREF
  __int64 v8; // [rsp+48h] [rbp+28h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+50h] [rbp+30h] BYREF

  wil::critical_section::lock((_RTL_CRITICAL_SECTION *)((char *)this + 32), &v9);
  v3 = 0;
  v7 = (_QWORD *)*((_QWORD *)this + 9);
  if ( v7 )
  {
    while ( 1 )
    {
      Next = ATL::CAtlList<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>>>::GetNext(
               v2,
               &v7);
      wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
        &v8,
        *Next);
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 160LL))(v8) )
      {
        break;
      }
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v8);
      if ( !v7 )
      {
        goto LABEL_4;
      }
    }
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v8);
    CSAutoLock<1>::~CSAutoLock<1>(&v9);
    return 1;
  }
  else
  {
LABEL_4:
    v7 = (_QWORD *)*((_QWORD *)this + 15);
    for ( i = v7 == 0LL; !i; i = v7 == 0LL )
    {
      v2 = *(_QWORD *)*ATL::CAtlList<CChildSubmixInstance *,ATL::CElementTraits<CChildSubmixInstance *>>::GetNext(
                         v2,
                         &v7);
      if ( v2 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 192LL))(v2) )
      {
        v3 = 1;
        break;
      }
    }
    CSAutoLock<1>::~CSAutoLock<1>(&v9);
    return v3;
  }
}
