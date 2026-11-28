/*
 * XREFs of ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x1802B8B34
 * Callers:
 *     _lambda_7bf2cb3654aabaa9a959f27402b17031_::operator() @ 0x180119BA4 (_lambda_7bf2cb3654aabaa9a959f27402b17031_--operator().c)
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
