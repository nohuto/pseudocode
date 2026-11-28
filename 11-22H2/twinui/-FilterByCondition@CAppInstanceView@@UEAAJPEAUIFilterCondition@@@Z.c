/*
 * XREFs of ?FilterByCondition@CAppInstanceView@@UEAAJPEAUIFilterCondition@@@Z @ 0x1802F3040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::FilterByCondition(CAppInstanceView *this, struct IFilterCondition *a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IFilterCondition **)this + 29) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *((_QWORD *)this + 29);
    *((_QWORD *)this + 29) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return 0LL;
}
