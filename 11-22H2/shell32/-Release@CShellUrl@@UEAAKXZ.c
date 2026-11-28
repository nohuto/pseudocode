/*
 * XREFs of ?Release@CShellUrl@@UEAAKXZ @ 0x18042DA50
 * Callers:
 *     ??1CAsyncParseInitData@@QEAA@XZ @ 0x18042C2F0 (--1CAsyncParseInitData@@QEAA@XZ.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x18042C49C (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 *     CShellUrl_CreateInstance @ 0x1804301B0 (CShellUrl_CreateInstance.c)
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x1804403DC (--1CACLIShellFolder@@AEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CShellUrl@@AEAA@XZ @ 0x18042C328 (--1CShellUrl@@AEAA@XZ.c)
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
