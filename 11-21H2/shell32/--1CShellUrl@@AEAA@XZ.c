/*
 * XREFs of ??1CShellUrl@@AEAA@XZ @ 0x1803AA6F4
 * Callers:
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1803ABDC0 (-Release@CShellUrl@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UICancelMethodCalls@@@@YAXPEAPEAUICancelMethodCalls@@@Z @ 0x1803AA684 (--$SafeRelease@UICancelMethodCalls@@@@YAXPEAPEAUICancelMethodCalls@@@Z.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x1803ABE04 (-Reset@CShellUrl@@QEAAJXZ.c)
 */

void __fastcall CShellUrl::~CShellUrl(CShellUrl *this)
{
  *(_QWORD *)this = &CShellUrl::`vftable';
  CShellUrl::Reset(this);
  LocalFree(*((HLOCAL *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  CoTaskMemFree(*((LPVOID *)this + 9));
  SafeRelease<ICancelMethodCalls>((__int64 *)this + 14);
  DPA_DestroyCallback(*((HDPA *)this + 10), (PFNDAENUMCALLBACK)DPA_ILFreeCB<void>, 0LL);
}
