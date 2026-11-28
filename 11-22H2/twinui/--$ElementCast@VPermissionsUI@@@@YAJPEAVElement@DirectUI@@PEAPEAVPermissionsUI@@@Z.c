/*
 * XREFs of ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x180432DE0
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke @ 0x1804333A0 (CSafeElementProxy--InvokeHelper__lambda_547110194625afb30e1346eed892b91c___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke @ 0x180433420 (CSafeElementProxy--InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___--DoInvoke.c)
 * Callees:
 *     ??$IsSubclassOf@VPermissionsUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1804330C8 (--$IsSubclassOf@VPermissionsUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall ElementCast<PermissionsUI>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<PermissionsUI>() )
    v2 = a1;
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
