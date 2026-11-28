/*
 * XREFs of ?Release@CShellExperienceManagerFactory@@UEAAKXZ @ 0x180064180
 * Callers:
 *     ?Release@CShellExperienceManagerFactory@@W7EAAKXZ @ 0x1800E5A20 (-Release@CShellExperienceManagerFactory@@W7EAAKXZ.c)
 *     ?Release@CShellExperienceManagerFactory@@WDA@EAAKXZ @ 0x1800E5A40 (-Release@CShellExperienceManagerFactory@@WDA@EAAKXZ.c)
 *     ?Release@CShellExperienceManagerFactory@@WDI@EAAKXZ @ 0x1800E5A60 (-Release@CShellExperienceManagerFactory@@WDI@EAAKXZ.c)
 *     ?Release@CShellExperienceManagerFactory@@WHA@EAAKXZ @ 0x1800E5A80 (-Release@CShellExperienceManagerFactory@@WHA@EAAKXZ.c)
 *     ?Release@CShellExperienceManagerFactory@@WHI@EAAKXZ @ 0x1800E5AA0 (-Release@CShellExperienceManagerFactory@@WHI@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005A320 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceManagerFactory::Release(CShellExperienceManagerFactory *this)
{
  signed __int64 v1; // rax
  CShellExperienceManagerFactory *v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 17);
  v2 = this;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 17, v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_5;
  }
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
         (Microsoft::WRL::Details *)(2 * v1 + 16),
         (volatile int *)((unsigned __int64)v1 >> 63));
LABEL_5:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v2 + 6) + 64LL))((__int64)v2 + 48, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
