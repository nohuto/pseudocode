/*
 * XREFs of ??_GCAsyncParseInitData@@QEAAPEAXI@Z
 * Callers:
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z
 *     ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z
 * Callees:
 *     ??1CAsyncParseInitData@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

HLOCAL *__fastcall CAsyncParseInitData::`scalar deleting destructor'(HLOCAL *this)
{
  CAsyncParseInitData::~CAsyncParseInitData(this);
  operator delete(this);
  return this;
}
