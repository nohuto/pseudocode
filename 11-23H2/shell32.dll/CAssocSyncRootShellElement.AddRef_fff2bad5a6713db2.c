/*
 * XREFs of ?AddRef@CAssocSyncRootShellElement@@UEAAKXZ
 * Callers:
 *     ?AddRef@CAssocShellElement@@WCA@EAAKXZ
 *     ?AddRef@CAssocSyncRootShellElement@@W7EAAKXZ
 *     ?AddRef@CAssocSyncRootShellElement@@WCI@EAAKXZ
 *     ?AddRef@CAssocSyncRootShellElement@@WMI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocSyncRootShellElement::AddRef(CAssocSyncRootShellElement *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 4) + 1);
  *((_DWORD *)this + 4) = result;
  return result;
}
