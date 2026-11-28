/*
 * XREFs of Microsoft::WRL::Details::MakeAllocator__anonymous_namespace_::FodProgressHandler_::_MakeAllocator__anonymous_namespace_::FodProgressHandler_ @ 0x180081108
 * Callers:
 *     __anonymous_namespace_::FodInstaller::StartFodInstall_::_1_::dtor$5 @ 0x18023CF4C (__anonymous_namespace_--FodInstaller--StartFodInstall_--_1_--dtor$5.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator__anonymous_namespace_::FodProgressHandler_::_MakeAllocator__anonymous_namespace_::FodProgressHandler_(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
