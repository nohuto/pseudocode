/*
 * XREFs of ?CreateTabtipRegKey@@YAXPEAX@Z
 * Callers:
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z
 * Callees:
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z
 *     ?GetUserSid@@YAJPEAXQEAG_K@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CreateTabtipRegKey(HANDLE TokenHandle)
{
  char v2[528]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(v2, 0, 0x208uLL);
  if ( (int)GetUserSid(TokenHandle, v2) >= 0 )
  {
    CreateACLedTabtipRegKey(v2);
  }
}
