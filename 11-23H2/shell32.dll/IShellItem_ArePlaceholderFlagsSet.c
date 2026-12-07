/*
 * XREFs of ?IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 * Callees:
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z
 *     __security_check_cookie
 */

bool __fastcall IShellItem_ArePlaceholderFlagsSet(struct IShellItem *a1, enum PLACEHOLDER_STATES a2)
{
  char v3; // bl
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)IShellItem_GetFilePlaceholderStatus(a1, &v5) >= 0 )
  {
    return (a2 & v5) == a2;
  }
  return v3;
}
