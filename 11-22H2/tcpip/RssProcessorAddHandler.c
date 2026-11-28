/*
 * XREFs of RssProcessorAddHandler @ 0x1C02522CC
 * Callers:
 *     TcpipProcessorAddCallback @ 0x1C013B9B0 (TcpipProcessorAddCallback.c)
 * Callees:
 *     RssUpdateNaturalProcessors @ 0x1C024852C (RssUpdateNaturalProcessors.c)
 */

__int64 __fastcall RssProcessorAddHandler(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v3; // edx

  v2 = 0;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
        return (unsigned int)-1073741811;
    }
    else
    {
      RssUpdateNaturalProcessors();
    }
  }
  return v2;
}
