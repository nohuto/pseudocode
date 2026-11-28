/*
 * XREFs of ?_AtomicEnsureAndClonePropList@CTopViewDescription@@AEAAJPEBGPEAPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180253A34
 * Callers:
 *     ?GetColumnPropertyList@CTopViewDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802518D0 (-GetColumnPropertyList@CTopViewDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSortColumns@CTopViewDescription@@UEAAJPEAUSORTCOLUMN@@IPEAI@Z @ 0x180252720 (-GetSortColumns@CTopViewDescription@@UEAAJPEAUSORTCOLUMN@@IPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTopViewDescription::_AtomicEnsureAndClonePropList(
        CTopViewDescription *this,
        const unsigned __int16 *a2,
        struct IEnumUnknown **a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v7; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  if ( !*a3 )
  {
    v7 = PSGetPropertyDescriptionListFromString(a2, &GUID_00000100_0000_0000_c000_000000000046, &ppv);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)a3, (signed __int64)ppv, 0LL) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v7 = ((__int64 (__fastcall *)(_QWORD, __int64 *))(*a3)->lpVtbl[2].QueryInterface)(*a3, &v10);
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v10)(v10, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
