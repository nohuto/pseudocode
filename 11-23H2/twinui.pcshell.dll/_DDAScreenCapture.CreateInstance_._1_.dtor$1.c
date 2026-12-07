/*
 * XREFs of _DDAScreenCapture::CreateInstance_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VDDAScreenCapture@@U?$default_delete@VDDAScreenCapture@@@std@@@std@@QEAA@XZ
 */

DDAScreenCapture *__fastcall DDAScreenCapture::CreateInstance_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<DDAScreenCapture>::~unique_ptr<DDAScreenCapture>((DDAScreenCapture **)(a2 + 64));
}
