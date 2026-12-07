/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ
 * Callers:
 *     _CAppAudioSessionId::CalculateStaticId_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
