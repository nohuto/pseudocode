/*
 * XREFs of ?Release@CShellExperienceViewStateChangedEventArgs@@UEAAKXZ @ 0x180076D00
 * Callers:
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@W7EAAKXZ @ 0x1800BBC10 (-Release@CShellExperienceViewStateChangedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ @ 0x1800BBC30 (-Release@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@WDA@EAAKXZ @ 0x1800BBC50 (-Release@CShellExperienceViewStateChangedEventArgs@@WDA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180074494 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::Release(CShellExperienceViewStateChangedEventArgs *this)
{
  signed __int64 v1; // rax
  CShellExperienceViewStateChangedEventArgs *v2; // r11
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 8);
  v2 = this;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 8, v1 - 1, v1);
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
      (*(void (__fastcall **)(CShellExperienceViewStateChangedEventArgs *, __int64))(*(_QWORD *)v2 + 48LL))(v2, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
