/*
 * XREFs of ?AddRef@?$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UEAAKXZ @ 0x1800E4B60
 * Callers:
 *     ?AddRef@CCommandFolderEnum@@WBA@EAAKXZ @ 0x1801788F0 (-AddRef@CCommandFolderEnum@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumAny<IEnumMCString,tagMCSTRING>::AddRef(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 8) + 1);
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
