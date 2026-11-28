/*
 * XREFs of IppUpdateWolForAddress @ 0x1C018D464
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C00A1D20 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00A1F24 (IppUpdateWolForAllAddresses.c)
 * Callees:
 *     IppRemoveWolForAddress @ 0x1C00A1DF4 (IppRemoveWolForAddress.c)
 *     IppFindWolContext @ 0x1C00A1EB8 (IppFindWolContext.c)
 *     IppAddWolForAddress @ 0x1C018BAD4 (IppAddWolForAddress.c)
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
