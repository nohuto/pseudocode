/*
 * XREFs of ??$Make@VRemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@@12@XZ @ 0x1801CE490
 * Callers:
 *     ?CreateInstance@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801CEEA0 (-CreateInstance@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBI.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x1801D03E0 (--0RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler,>(
        __int64 *a1)
{
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *)operator new(
                                                                            0xF8uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::RemoteDesktopPortHandler(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
