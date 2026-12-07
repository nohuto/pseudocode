/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z
 * Callees:
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z
 *     __security_check_cookie
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  bool v3; // bl
  HKEY v4; // rcx
  HKEY v5; // rcx
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = a2 && *a2 == 46;
  if ( (int)_GetAssociationPath(a2, v3, v6) >= 0 )
  {
    _DeleteUserChoice(v4, v6, v3, v3);
  }
  if ( (int)_GetAssociationPath(a2, v3, v6) >= 0 )
  {
    _DeleteUserChoice(v5, v6, 0, 1u);
  }
}
