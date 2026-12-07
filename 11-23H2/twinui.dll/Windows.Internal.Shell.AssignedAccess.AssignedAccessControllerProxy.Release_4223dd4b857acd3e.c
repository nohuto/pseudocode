/*
 * XREFs of ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAKXZ
 * Callers:
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@W7EAAKXZ
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WCI@EAAKXZ
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WDA@EAAKXZ
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAKXZ
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WGA@EAAKXZ
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAKXZ
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WKA@EAAKXZ
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::Release(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this)
{
  signed __int64 v1; // rax
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 22);
  v2 = this;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
    {
      return 2147483646;
    }
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 22, v1 - 1, v1);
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
      (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v2 + 11) + 64LL))((__int64)v2 + 88, 1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v3;
}
