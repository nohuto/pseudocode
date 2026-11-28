/*
 * XREFs of ?Unadvise@CFSTransfer@@UEAAJK@Z @ 0x1804C84B0
 * Callers:
 *     ?Unadvise@CFSTransfer@@W7EAAJK@Z @ 0x180147D10 (-Unadvise@CFSTransfer@@W7EAAJK@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CFSTransfer::Unadvise(struct IUnknown **this, int a2)
{
  __int64 result; // rax

  result = 2147746304LL;
  if ( a2 == 180071595 )
  {
    ATL::AtlComPtrAssign(this + 10, 0LL);
    ATL::AtlComPtrAssign(this + 9, 0LL);
    return 0LL;
  }
  return result;
}
