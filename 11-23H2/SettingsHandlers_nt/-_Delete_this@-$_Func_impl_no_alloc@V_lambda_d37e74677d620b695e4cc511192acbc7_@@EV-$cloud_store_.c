/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_d37e74677d620b695e4cc511192acbc7_@@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@std@@EEAAX_N@Z @ 0x180064490
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x18005EFEC (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_d37e74677d620b695e4cc511192acbc7_,unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_Delete_this(
        void *Block,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)Block + 8, a2);
  if ( v3 )
    operator delete(Block);
}
