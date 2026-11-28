/*
 * XREFs of ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x18042C38C
 * Callers:
 *     ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z @ 0x18042DC40 (-StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1804300F0 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CAsyncParseInitData@@QEAA@XZ @ 0x18042C2F0 (--1CAsyncParseInitData@@QEAA@XZ.c)
 */

HLOCAL *__fastcall CAsyncParseInitData::`scalar deleting destructor'(HLOCAL *this)
{
  CAsyncParseInitData::~CAsyncParseInitData(this);
  operator delete(this);
  return this;
}
