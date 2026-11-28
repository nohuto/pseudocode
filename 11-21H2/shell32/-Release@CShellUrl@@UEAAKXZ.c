/*
 * XREFs of ?Release@CShellUrl@@UEAAKXZ @ 0x1803ABDC0
 * Callers:
 *     ??1CAsyncParseInitData@@QEAA@XZ @ 0x1803AA6BC (--1CAsyncParseInitData@@QEAA@XZ.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x1803AA868 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 *     CShellUrl_CreateInstance @ 0x1803AE490 (CShellUrl_CreateInstance.c)
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x1803BEDB4 (--1CACLIShellFolder@@AEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CShellUrl@@AEAA@XZ @ 0x1803AA6F4 (--1CShellUrl@@AEAA@XZ.c)
 */

__int64 __fastcall CShellUrl::Release(CShellUrl *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CShellUrl::~CShellUrl(this);
    operator delete(this);
  }
  return v2;
}
