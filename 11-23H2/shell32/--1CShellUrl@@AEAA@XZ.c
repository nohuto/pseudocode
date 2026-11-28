/*
 * XREFs of ??1CShellUrl@@AEAA@XZ @ 0x18042BB08
 * Callers:
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x18042D230 (-Release@CShellUrl@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UICancelMethodCalls@@@@YAXPEAPEAUICancelMethodCalls@@@Z @ 0x18042BA98 (--$SafeRelease@UICancelMethodCalls@@@@YAXPEAPEAUICancelMethodCalls@@@Z.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x18042D274 (-Reset@CShellUrl@@QEAAJXZ.c)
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
