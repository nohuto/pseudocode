/*
 * XREFs of ?Release@CCommandFolderEnum@@UEAAKXZ
 * Callers:
 *     ?Release@CCommandFolderEnum@@WBA@EAAKXZ
 * Callees:
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CCommandFolderEnum::Release(_DWORD *this)
{
  return CEnumAny<IEnumUICommand,IUICommand *>::Release(this);
}
