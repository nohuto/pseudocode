/*
 * XREFs of ?Release@CMyDocsFolder@@UEAAKXZ
 * Callers:
 *     ?Release@CMyDocsFolder@@W7EAAKXZ
 *     ?Release@CMyDocsFolder@@WBA@EAAKXZ
 *     CMyDocsFolder_CreateInstance
 * Callees:
 *     ??1CMyDocsFolder@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CMyDocsFolder::Release(CMyDocsFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CMyDocsFolder::~CMyDocsFolder(this);
    operator delete(this);
  }
  return v2;
}
