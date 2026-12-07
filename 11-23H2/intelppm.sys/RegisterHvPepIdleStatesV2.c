/*
 * XREFs of RegisterHvPepIdleStatesV2
 * Callers:
 *     RegisterHvIdleStates
 * Callees:
 *     GetHvPpmCapabilities
 *     RegisterHvCStates
 *     RegisterVmIdleStates
 */

__int64 __fastcall RegisterHvPepIdleStatesV2(__int64 a1)
{
  int v2; // ebx
  bool v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v2 = RegisterHvCStates(a1);
  if ( v2 >= 0 )
  {
    GetHvPpmCapabilities(&v4, 0LL, 0LL);
    if ( v4 )
    {
      return (unsigned int)RegisterVmIdleStates(a1);
    }
  }
  return (unsigned int)v2;
}
