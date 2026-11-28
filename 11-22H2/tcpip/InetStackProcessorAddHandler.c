/*
 * XREFs of InetStackProcessorAddHandler @ 0x1C013CECC
 * Callers:
 *     TcpipProcessorAddCallback @ 0x1C013B9B0 (TcpipProcessorAddCallback.c)
 * Callees:
 *     WfpAlePartitionProcessorAddHandler @ 0x1C016976C (WfpAlePartitionProcessorAddHandler.c)
 */

__int64 __fastcall InetStackProcessorAddHandler(unsigned int a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = NetioStackBlockProcessorAddHandler(InetNscb, a1, a2);
  if ( (int)result >= 0 )
    return WfpAlePartitionProcessorAddHandler(v4, a2);
  return result;
}
