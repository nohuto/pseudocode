/*
 * XREFs of PortPassThroughGetDataBuffer
 * Callers:
 *     PortPassThroughSendAsync
 *     PortPassThroughValidate
 * Callees:
 *     <none>
 */

__int64 __fastcall PortPassThroughGetDataBuffer(__int64 a1, PIRP a2, char a3)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = 0LL;
  if ( *(_DWORD *)(a1 + 12) )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( a3 )
    {
      return v4;
    }
    else
    {
      return (__int64)a2->AssociatedIrp.MasterIrp + v4;
    }
  }
  return result;
}
