/*
 * XREFs of ?Release@CShellUrl@@UEAAKXZ @ 0x18042D230
 * Callers:
 *     ??1CAsyncParseInitData@@QEAA@XZ @ 0x18042BAD0 (--1CAsyncParseInitData@@QEAA@XZ.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x18042BC7C (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 *     CShellUrl_CreateInstance @ 0x18042F990 (CShellUrl_CreateInstance.c)
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x18043FBBC (--1CACLIShellFolder@@AEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CShellUrl@@AEAA@XZ @ 0x18042BB08 (--1CShellUrl@@AEAA@XZ.c)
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
