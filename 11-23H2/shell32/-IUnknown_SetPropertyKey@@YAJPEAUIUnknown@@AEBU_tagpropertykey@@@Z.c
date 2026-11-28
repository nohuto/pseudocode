/*
 * XREFs of ?IUnknown_SetPropertyKey@@YAJPEAUIUnknown@@AEBU_tagpropertykey@@@Z @ 0x1802D99A8
 * Callers:
 *     ?CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1802D7DB0 (-CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?SetPropertyKey@CAggregateMultipleValues@@UEAAJAEBU_tagpropertykey@@@Z @ 0x18041DCA0 (-SetPropertyKey@CAggregateMultipleValues@@UEAAJAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_SetPropertyKey(struct IUnknown *a1, const struct _tagpropertykey *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_fc0ca0a7_c316_4fd2_9031_3e628e6d4f23,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *))(*(_QWORD *)v5 + 24LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
