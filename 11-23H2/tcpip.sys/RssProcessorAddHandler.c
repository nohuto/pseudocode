/*
 * XREFs of RssProcessorAddHandler
 * Callers:
 *     TcpipProcessorAddCallback
 * Callees:
 *     RssUpdateNaturalProcessors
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
      {
        return (unsigned int)-1073741811;
      }
    }
    else
    {
      RssUpdateNaturalProcessors();
    }
  }
  return v2;
}
