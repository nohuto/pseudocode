/*
 * XREFs of ??1CShellUrl@@AEAA@XZ
 * Callers:
 *     ?Release@CShellUrl@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UICancelMethodCalls@@@@YAXPEAPEAUICancelMethodCalls@@@Z
 *     ?Reset@CShellUrl@@QEAAJXZ
 *     DPA_DestroyCallback
 */

void __fastcall CShellUrl::~CShellUrl(CShellUrl *this)
{
  *(_QWORD *)this = &CShellUrl::`vftable';
  CShellUrl::Reset(this);
  LocalFree(*((HLOCAL *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  CoTaskMemFree(*((LPVOID *)this + 9));
  SafeRelease<ICancelMethodCalls>((__int64 *)this + 14);
  DPA_DestroyCallback(*((HDPA *)this + 10), DPA_ILFreeCB<void>, 0LL);
}
