/*
 * XREFs of ??$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@@Z @ 0x1802C76A4
 * Callers:
 *     CPCSettings_CreateInstance @ 0x1802CD220 (CPCSettings_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CPCSettingsFolder@@QEAA@XZ @ 0x1802C7AB4 (--0CPCSettingsFolder@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsFolder,IShellFolder,>(_QWORD *a1)
{
  CPCSettingsFolder *v2; // rax
  unsigned int v3; // edi
  CPCSettingsFolder *v4; // rbx

  *a1 = 0LL;
  v2 = (CPCSettingsFolder *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CPCSettingsFolder::CPCSettingsFolder(v2);
    v3 = (**(__int64 (__fastcall ***)(CPCSettingsFolder *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_000214e6_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CPCSettingsFolder *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
