/*
 * XREFs of ?AddRef@CAssocSyncRootShellElement@@UEAAKXZ @ 0x1800E4B00
 * Callers:
 *     ?AddRef@CAssocSyncRootShellElement@@W7EAAKXZ @ 0x18016B6C0 (-AddRef@CAssocSyncRootShellElement@@W7EAAKXZ.c)
 *     ?AddRef@CAssocShellElement@@WCA@EAAKXZ @ 0x18016B6E0 (-AddRef@CAssocShellElement@@WCA@EAAKXZ.c)
 *     ?AddRef@CAssocSyncRootShellElement@@WCI@EAAKXZ @ 0x18016B700 (-AddRef@CAssocSyncRootShellElement@@WCI@EAAKXZ.c)
 *     ?AddRef@CAssocSyncRootShellElement@@WMI@EAAKXZ @ 0x18016B720 (-AddRef@CAssocSyncRootShellElement@@WMI@EAAKXZ.c)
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
