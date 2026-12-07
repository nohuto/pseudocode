/*
 * XREFs of PsmCrmStart
 * Callers:
 *     <none>
 * Callees:
 *     CrmGlobalsInitialize
 *     CrmGlobalsStart
 */

__int64 PsmCrmStart()
{
  signed __int32 v0; // ecx
  __int64 result; // rax

  CrmGlobalsInitialize();
  v0 = CrmGlobalsStart();
  result = 0LL;
  if ( v0 < 0 )
  {
    return (unsigned int)v0;
  }
  return result;
}
