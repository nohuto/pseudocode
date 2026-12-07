/*
 * XREFs of UserResetPointer
 * Callers:
 *     <none>
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     SetPointer
 */

char UserResetPointer()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  char v2; // bl
  char result; // al
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  if ( IS_USERCRIT_OWNED_AT_ALL() )
  {
    v2 = 0;
  }
  else
  {
    v2 = 1;
    EnterSharedCrit(v1, v0);
  }
  SetPointer(0LL);
  result = SetPointer((CursorApiRouter *)1);
  if ( v2 )
  {
    return UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  }
  return result;
}
