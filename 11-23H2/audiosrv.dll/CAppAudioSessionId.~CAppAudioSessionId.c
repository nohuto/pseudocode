/*
 * XREFs of ??1CAppAudioSessionId@@QEAA@XZ
 * Callers:
 *     ??1CAudioSessionInstanceId@@QEAA@XZ
 *     _CAudioSessionInstanceId::CAudioSessionInstanceId_::_1_::dtor$1
 * Callees:
 *     ?Release@CStringData@ATL@@QEAAXXZ
 */

void __fastcall CAppAudioSessionId::~CAppAudioSessionId(CAppAudioSessionId *this)
{
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 4) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 1) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)this - 24LL));
}
