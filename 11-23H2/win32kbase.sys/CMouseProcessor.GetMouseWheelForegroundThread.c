/*
 * XREFs of ?GetMouseWheelForegroundThread@CMouseProcessor@@CAPEAUtagTHREADINFO@@XZ
 * Callers:
 *     ?AppCompatWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?HittestWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     PtiKbdFromQ
 */

struct tagTHREADINFO *CMouseProcessor::GetMouseWheelForegroundThread(void)
{
  struct tagTHREADINFO *result; // rax
  _QWORD *v1; // rcx
  __int64 v2; // rax

  if ( !gpqForeground )
  {
    return 0LL;
  }
  result = (struct tagTHREADINFO *)PtiKbdFromQ(gpqForeground);
  if ( !result )
  {
    v2 = v1[15];
    if ( v2 )
    {
      return *(struct tagTHREADINFO **)(v2 + 16);
    }
    v2 = v1[14];
    if ( v2 )
    {
      return *(struct tagTHREADINFO **)(v2 + 16);
    }
    else
    {
      return (struct tagTHREADINFO *)v1[12];
    }
  }
  return result;
}
