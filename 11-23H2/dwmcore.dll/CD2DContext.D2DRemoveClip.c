/*
 * XREFs of ?D2DRemoveClip@CD2DContext@@IEAAXXZ
 * Callers:
 *     ?ApplyCurrentClip@CD2DTarget@@QEAAXXZ
 *     ?ApplyState@CD2DTarget@@QEAAXPEAVCD2DContext@@@Z
 *     ?InitializeD2D@CD2DContext@@IEAAJPEAUIDXGIDevice3@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CD2DContext::D2DRemoveClip(CD2DContext *this)
{
  *((_BYTE *)this + 439) = 1;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 26) + 80LL))(*((_QWORD *)this + 26), 0LL, 1LL);
}
