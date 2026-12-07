/*
 * XREFs of DDCCIInitializeWrap
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMonitorAPI@@QEAA@PEAJ@Z
 */

__int64 __fastcall DDCCIInitializeWrap(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  CMonitorAPI *Pool2; // rax
  CMonitorAPI *v4; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v6 = 0;
  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 32);
  Pool2 = (CMonitorAPI *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'c2iG');
  if ( Pool2 )
  {
    v4 = CMonitorAPI::CMonitorAPI(Pool2, &v6);
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)(v2 + 8728) = v4;
  if ( v4 )
  {
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v1;
}
