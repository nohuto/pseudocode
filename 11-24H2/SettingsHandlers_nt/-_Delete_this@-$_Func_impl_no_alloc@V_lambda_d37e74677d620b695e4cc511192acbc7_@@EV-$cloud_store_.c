/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_d37e74677d620b695e4cc511192acbc7_@@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@std@@EEAAX_N@Z @ 0x1800A9B90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x1800589D4 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_d37e74677d620b695e4cc511192acbc7_,unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_Delete_this(
        void *Block,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  std::_Func_class<void,>::~_Func_class<void,>((__int64)Block + 8, a2);
  if ( v3 )
    operator delete(Block);
}
