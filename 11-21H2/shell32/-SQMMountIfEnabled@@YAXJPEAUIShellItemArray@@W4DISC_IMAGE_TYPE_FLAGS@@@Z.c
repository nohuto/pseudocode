/*
 * XREFs of ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18040ADDC
 * Callers:
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x18040AB40 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1801FF388 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 */

void __fastcall SQMMountIfEnabled(int a1, __int64 a2, int a3)
{
  _DWORD v6[4]; // [rsp+20h] [rbp-1B8h] BYREF
  int v7; // [rsp+30h] [rbp-1A8h] BYREF
  _DWORD v8[99]; // [rsp+34h] [rbp-1A4h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_DiscImage_MountVerb_SQMStream) )
  {
    v6[0] = 0;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 56LL))(a2, v6);
    memset_0(v8, 0, 0x188uLL);
    v8[0] = v6[0];
    v8[33] = a1;
    v7 = 1;
    v8[32] = 1;
    v8[66] = a3;
    v8[65] = 1;
    SHTraceSQMStream(&Shell32_DiscImage_MountVerb_SQMStream, 7311, (struct _SHSQM_STREAM_ENTRY *)&v7, 3u);
  }
}
