/*
 * XREFs of ?Release@HolographicPositioner@@UEAAKXZ
 * Callers:
 *     ?Release@HolographicPositioner@@W7EAAKXZ
 *     ?Release@HolographicPositioner@@WDA@EAAKXZ
 *     ?Release@HolographicPositioner@@WDI@EAAKXZ
 *     ?Release@HolographicPositioner@@WHA@EAAKXZ
 *     ?Release@HolographicPositioner@@WHI@EAAKXZ
 *     ?Release@HolographicPositioner@@WIA@EAAKXZ
 *     ?Release@HolographicPositioner@@WII@EAAKXZ
 *     ?Release@HolographicPositioner@@WJA@EAAKXZ
 *     ?Release@HolographicPositioner@@WJI@EAAKXZ
 *     ?Release@HolographicPositioner@@WKI@EAAKXZ
 *     ?Release@HolographicPositioner@@WLA@EAAKXZ
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall HolographicPositioner::Release(HolographicPositioner *this)
{
  signed __int64 v1; // rax
  HolographicPositioner *v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 26);
  v2 = this;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
    {
      return 2147483646;
    }
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 26, v1 - 1, v1);
    if ( v4 == v1 )
    {
      goto LABEL_5;
    }
  }
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
         (Microsoft::WRL::Details *)(2 * v1 + 16),
         (volatile int *)((unsigned __int64)v1 >> 63));
LABEL_5:
  if ( !v3 )
  {
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v2 + 6) + 64LL))((__int64)v2 + 48, 1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v3;
}
