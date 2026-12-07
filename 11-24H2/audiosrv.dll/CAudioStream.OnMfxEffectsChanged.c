/*
 * XREFs of ?OnMfxEffectsChanged@CAudioStream@@QEAAXXZ
 * Callers:
 *     ?ConnectToRightSubmix@CStreamInstanceProxy@@UEAAJPEAUIAudioStreamInfo@@PEAUISubmixProxy@@H@Z
 *     _lambda_8a1758975f43ebbd502b8f28d6ed50d3_::operator()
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
