/*
 * XREFs of ?FindStream@CSubmixImpl@@IEAAPEAUIStreamInstanceInternal@@_K@Z
 * Callers:
 *     ?DestroyStream@CSubmixImpl@@UEAAJ_K@Z
 *     ?GetStreamVpo@CSubmixImpl@@UEAAJ_KIPEAUIAudioProtectedOutputController@@PEAPEAUIAudioVirtualProtectedOutput@@@Z
 *     ?OnStreamStarted@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnStreamStopped@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?PopulateAudioHistoryForStream@CSubmixImpl@@UEAAJ_K_J11H@Z
 *     ?SetSpatialStreamGrantCount@CSubmixImpl@@UEAAJ_KI_J@Z
 *     ?StartStream@CSubmixImpl@@UEAAJ_K@Z
 *     ?StopStream@CSubmixImpl@@UEAAJ_K@Z
 * Callees:
 *     ??0?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIStreamInstanceInternal@@@Z
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetNext@?$CAtlList@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@QEAAAEAV?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@AEAPEAU__POSITION@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
struct IStreamInstanceInternal *__fastcall CSubmixImpl::FindStream(CSubmixImpl *this, __int64 a2)
{
  __int64 *Next; // rax
  struct IStreamInstanceInternal *v4; // rbx
  struct IStreamInstanceInternal *v6; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = (_QWORD *)*((_QWORD *)this + 9);
  if ( !v7 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    Next = ATL::CAtlList<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>>>::GetNext(
             (__int64)this,
             &v7);
    wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
      &v6,
      *Next);
    v4 = v6;
    if ( (*(__int64 (__fastcall **)(struct IStreamInstanceInternal *))(*(_QWORD *)v6 + 88LL))(v6) == a2 )
    {
      break;
    }
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v6);
    if ( !v7 )
    {
      return 0LL;
    }
  }
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v6);
  return v4;
}
