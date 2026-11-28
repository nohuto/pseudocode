/*
 * XREFs of ?_InitializeFromPropertyBag@CCommandStoreShimBase@@IEAAJPEAUIPropertyBag@@@Z @ 0x1800395D4
 * Callers:
 *     ?Initialize@CCommandStoreShimBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1800395C0 (-Initialize@CCommandStoreShimBase@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?Load@CCommandStoreShimBase@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180388C50 (-Load@CCommandStoreShimBase@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandStoreShimBase::_InitializeFromPropertyBag(
        CCommandStoreShimBase *this,
        struct IPropertyBag *a2)
{
  int v3; // ebx
  __int64 result; // rax

  v3 = 0;
  result = *((_DWORD *)this + 28) == 0 ? 0x80004005 : 0;
  if ( a2 )
  {
    if ( !*((_DWORD *)this + 28) )
    {
      result = (*(__int64 (__fastcall **)(CCommandStoreShimBase *))(*(_QWORD *)this + 48LL))(this);
      LOBYTE(v3) = (int)result >= 0;
      *((_DWORD *)this + 28) = v3;
    }
  }
  return result;
}
