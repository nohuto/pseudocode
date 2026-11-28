/*
 * XREFs of ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z @ 0x1800128E0
 * Callers:
 *     <none>
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::details::MicrosoftInternalNotifyFailure(wil::details *this, struct wil::FailureInfo *a2)
{
  int v2; // eax
  FARPROC WilFailureNotifyWatchers; // rax
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  HMODULE ModuleHandleW; // rax
  int v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h]
  char v11; // [rsp+30h] [rbp-30h]
  __int16 v12; // [rsp+32h] [rbp-2Eh]
  __int16 v13; // [rsp+38h] [rbp-28h]
  int v14; // [rsp+3Ch] [rbp-24h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF

  v2 = *((_DWORD *)this + 2);
  v14 = 0;
  v17 = 0LL;
  v9 = v2;
  v10 = *((_QWORD *)this + 3);
  v11 = *(_BYTE *)this;
  v12 = wil::g_moduleFailureReportFlags;
  v13 = *((_WORD *)this + 32);
  v15 = *((_QWORD *)this + 7);
  v16 = *((_QWORD *)this + 16);
  WilFailureNotifyWatchers = (FARPROC)`wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers;
  if ( `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers )
    goto LABEL_2;
  ModuleHandleW = g_wil_details_kernelbaseModuleHandle;
  if ( !g_wil_details_kernelbaseModuleHandle )
  {
    ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
    g_wil_details_kernelbaseModuleHandle = ModuleHandleW;
  }
  WilFailureNotifyWatchers = GetProcAddress(ModuleHandleW, "WilFailureNotifyWatchers");
  `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers = (__int64)WilFailureNotifyWatchers;
  if ( WilFailureNotifyWatchers )
LABEL_2:
    ((void (__fastcall *)(_QWORD, int *, __int64 *))WilFailureNotifyWatchers)(0LL, &v9, &v17);
  v5 = BYTE4(v17);
  *((_DWORD *)this + 4) = v17;
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
        *((_DWORD *)this + 1) |= 4u;
    }
    else
    {
      *((_DWORD *)this + 1) |= 2u;
    }
  }
  else
  {
    *((_DWORD *)this + 1) |= 1u;
  }
}
