/*
 * XREFs of ??1DefaultChangedContext@@QEAA@XZ
 * Callers:
 *     ??_GDefaultChangedContext@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Release@CStringData@ATL@@QEAAXXZ
 */

void __fastcall DefaultChangedContext::~DefaultChangedContext(DefaultChangedContext *this)
{
  _TP_WORK *v2; // rcx

  v2 = (_TP_WORK *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CloseThreadpoolWork(v2);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this + 2);
  ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)this - 24LL));
}
