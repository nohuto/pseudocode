/*
 * XREFs of ??$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPostBootReminder@@@12@XZ @ 0x1800DA624
 * Callers:
 *     CPostBootReminder_CreateInstance @ 0x1800DA4A0 (CPostBootReminder_CreateInstance.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D3F50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 *     ??0CPostBootReminder@@QEAA@XZ @ 0x1800DA690 (--0CPostBootReminder@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CPostBootReminder,>(__int64 *a1)
{
  CPostBootReminder *v2; // rax
  CPostBootReminder *v3; // rdi
  volatile int *v4; // rdx
  CPostBootReminder *v5; // rdi

  *a1 = 0LL;
  v2 = (CPostBootReminder *)operator new(0x230uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x230uLL);
    v5 = CPostBootReminder::CPostBootReminder(v3);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(
        *a1,
        v4);
    *a1 = (__int64)v5;
  }
  return a1;
}
