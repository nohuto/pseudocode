/*
 * XREFs of ExpressLinkQuiescentInterface_Constructor @ 0x1C005B6F0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressCheckDeviceOnRootPort @ 0x1C005B784 (ExpressCheckDeviceOnRootPort.c)
 */

__int64 __fastcall ExpressLinkQuiescentInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v5; // al
  __int64 result; // rax
  __int64 Pool2; // rax

  v5 = *(_BYTE *)(a1 + 41);
  if ( (v5 || *(_BYTE *)(a1 + 42) != 1) && (v5 != 3 || *(_BYTE *)(a1 + 42)) )
    return 3221225473LL;
  result = ExpressCheckDeviceOnRootPort();
  if ( (int)result >= 0 )
  {
    *(_OWORD *)a5 = 0LL;
    *(_OWORD *)(a5 + 16) = 0LL;
    *(_OWORD *)(a5 + 32) = 0LL;
    *(_DWORD *)a5 = 65584;
    Pool2 = ExAllocatePool2(256LL, 24LL, 1114202960LL);
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1937068364;
      *(_QWORD *)(Pool2 + 16) = a1;
      *(_QWORD *)(a5 + 8) = Pool2;
      *(_QWORD *)(a5 + 16) = ExpressLinkQuiescentReference;
      *(_QWORD *)(a5 + 24) = ExpressLinkQuiescentDereference;
      *(_QWORD *)(a5 + 32) = ExpressPortEnterLinkQuiescentMode;
      *(_QWORD *)(a5 + 40) = ExpressPortExitLinkQuiescentMode;
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
