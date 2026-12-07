/*
 * XREFs of PspUnlinkJobProcess
 * Callers:
 *     PspEstablishJobHierarchy
 *     PspRemoveProcessFromJobChain
 * Callees:
 *     Feature_3167989048__private_IsEnabledDeviceUsage
 */

__int64 **__fastcall PspUnlinkJobProcess(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 *v5; // rcx
  _QWORD *i; // r8
  __int64 *v7; // rdx
  __int64 **result; // rax

  Feature_3167989048__private_IsEnabledDeviceUsage();
  v4 = (_QWORD *)(a1 + 1304);
  v5 = (__int64 *)(a2 + 1480);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    if ( (__int64 *)i[2] == v5 )
    {
      i[2] = *(_QWORD *)(a2 + 1488);
    }
  }
  v7 = (__int64 *)*v5;
  if ( *(__int64 **)(*v5 + 8) != v5 || (result = *(__int64 ***)(a2 + 1488), *result != v5) )
  {
    __fastfail(3u);
  }
  *result = v7;
  v7[1] = (__int64)result;
  return result;
}
