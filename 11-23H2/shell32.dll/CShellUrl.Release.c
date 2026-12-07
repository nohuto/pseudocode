/*
 * XREFs of ?Release@CShellUrl@@UEAAKXZ
 * Callers:
 *     ??1CACLIShellFolder@@AEAA@XZ
 *     ??1CAsyncParseInitData@@QEAA@XZ
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z
 *     CShellUrl_CreateInstance
 * Callees:
 *     ??1CShellUrl@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
