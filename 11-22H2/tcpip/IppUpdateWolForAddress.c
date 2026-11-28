/*
 * XREFs of IppUpdateWolForAddress @ 0x1C018C704
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C00A15A0 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00A17A4 (IppUpdateWolForAllAddresses.c)
 * Callees:
 *     IppRemoveWolForAddress @ 0x1C00A1674 (IppRemoveWolForAddress.c)
 *     IppFindWolContext @ 0x1C00A1738 (IppFindWolContext.c)
 *     IppAddWolForAddress @ 0x1C018AD74 (IppAddWolForAddress.c)
 */

__int64 __fastcall IppUpdateWolForAddress(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 *WolContext; // rax

  v4 = 0;
  WolContext = IppFindWolContext(a1);
  if ( *(_BYTE *)(a2 + 17) )
  {
    if ( *(_BYTE *)(a2 + 18) )
    {
      if ( !WolContext )
        return (unsigned int)IppAddWolForAddress(a1, 1, 0);
    }
    else if ( WolContext && (*((_BYTE *)WolContext + 76) & 1) != 0 )
    {
      return (unsigned int)IppRemoveWolForAddress(a1, 0);
    }
  }
  return v4;
}
