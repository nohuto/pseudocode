/*
 * XREFs of ?AddRef@CAssocSyncRootShellElement@@UEAAKXZ @ 0x1800EFF60
 * Callers:
 *     ?AddRef@CAssocSyncRootShellElement@@W7EAAKXZ @ 0x180137940 (-AddRef@CAssocSyncRootShellElement@@W7EAAKXZ.c)
 *     ?AddRef@CAssocShellElement@@WCA@EAAKXZ @ 0x180137960 (-AddRef@CAssocShellElement@@WCA@EAAKXZ.c)
 *     ?AddRef@CAssocSyncRootShellElement@@WCI@EAAKXZ @ 0x180137980 (-AddRef@CAssocSyncRootShellElement@@WCI@EAAKXZ.c)
 *     ?AddRef@CAssocSyncRootShellElement@@WMI@EAAKXZ @ 0x1801379A0 (-AddRef@CAssocSyncRootShellElement@@WMI@EAAKXZ.c)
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
