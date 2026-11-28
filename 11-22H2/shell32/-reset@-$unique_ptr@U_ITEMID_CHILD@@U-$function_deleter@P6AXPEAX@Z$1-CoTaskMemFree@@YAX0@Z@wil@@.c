/*
 * XREFs of ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x1802B8CD4
 * Callers:
 *     _lambda_af373759be974cd396bcb55042a77530_::operator() @ 0x180118424 (_lambda_af373759be974cd396bcb55042a77530_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
    CoTaskMemFree(v2);
}
