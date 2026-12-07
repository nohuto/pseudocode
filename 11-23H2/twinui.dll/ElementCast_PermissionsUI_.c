/*
 * XREFs of ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke
 *     CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke
 * Callees:
 *     ??$IsSubclassOf@VPermissionsUI@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall ElementCast<PermissionsUI>(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<PermissionsUI>(a1) )
  {
    v2 = a1;
  }
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
