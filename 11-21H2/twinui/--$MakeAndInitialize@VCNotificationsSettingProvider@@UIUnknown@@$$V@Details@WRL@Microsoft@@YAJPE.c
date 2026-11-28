/*
 * XREFs of ??$MakeAndInitialize@VCNotificationsSettingProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18036917C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCNotificationsSettingProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180369210 (-CreateInstance@-$SimpleClassFactory@VCNotificationsSettingProvider@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CNotificationsSettingProvider@@QEAA@XZ @ 0x180369290 (--0CNotificationsSettingProvider@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNotificationsSettingProvider,IUnknown,>(_QWORD *a1)
{
  CNotificationsSettingProvider *v2; // rax
  unsigned int v3; // edi
  CNotificationsSettingProvider *v4; // rbx

  *a1 = 0LL;
  v2 = (CNotificationsSettingProvider *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CNotificationsSettingProvider::CNotificationsSettingProvider(v2);
    v3 = (**(__int64 (__fastcall ***)(CNotificationsSettingProvider *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CNotificationsSettingProvider *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
