/*
 * XREFs of NlProcessorAddRemoveHandler
 * Callers:
 *     TcpipProcessorAddCallback
 * Callees:
 *     IppAddRemoveReceivePerProcessorContexts
 *     IppAddRemoveSendPerProcessorContexts
 *     IppInterfaceListProcessorAddRemoveHandler
 *     WfpAddRemovePerProcessorContexts
 */

__int64 __fastcall NlProcessorAddRemoveHandler(unsigned int a1, unsigned int a2)
{
  __int64 result; // rax

  result = IppInterfaceListProcessorAddRemoveHandler((__int64)&Ipv4Global, a1, a2);
  if ( (int)result >= 0 )
  {
    result = IppInterfaceListProcessorAddRemoveHandler((__int64)&Ipv6Global, a1, a2);
    if ( (int)result >= 0 )
    {
      result = IppAddRemoveReceivePerProcessorContexts(a1, a2);
      if ( (int)result >= 0 )
      {
        result = IppAddRemoveSendPerProcessorContexts(a1, a2);
        if ( (int)result >= 0 )
        {
          return WfpAddRemovePerProcessorContexts((void *)a1, a2);
        }
      }
    }
  }
  return result;
}
