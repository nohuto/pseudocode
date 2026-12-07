/*
 * XREFs of ?AddRef@CCommandFolderEnum@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UEAAKXZ
 */

__int64 __fastcall CCommandFolderEnum::AddRef(__int64 a1)
{
  return CEnumAny<IEnumMCString,tagMCSTRING>::AddRef(a1 - 16);
}
