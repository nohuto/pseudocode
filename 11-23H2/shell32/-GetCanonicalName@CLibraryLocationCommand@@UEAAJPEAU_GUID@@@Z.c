/*
 * XREFs of ?GetCanonicalName@CLibraryLocationCommand@@UEAAJPEAU_GUID@@@Z @ 0x1800ED1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibraryLocationCommand::GetCanonicalName(CLibraryLocationCommand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = (struct _GUID)UICID_LibraryLocationCommand;
  return result;
}
