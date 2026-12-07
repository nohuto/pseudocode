/*
 * XREFs of ?OnMfxEffectsChanged@CAudioStream@@QEAAXXZ
 * Callers:
 *     ?ConnectToRightSubmix@CStreamInstanceProxy@@UEAAJPEAUIAudioStreamInfo@@PEAUISubmixProxy@@@Z
 *     ?DisconnectFromRightSubmix@CStreamInstanceProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     std::_Func_impl_no_alloc__lambda_87bf9f13687bedce95b5ee608297e79e__void_::_Do_call
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

void __fastcall CAudioStream::OnMfxEffectsChanged(CAudioStream *this, void *a2)
{
  wil::details *v2; // rcx

  v2 = (wil::details *)*((_QWORD *)this + 45);
  if ( v2 )
  {
    wil::details::SetEvent(v2, a2);
  }
}
