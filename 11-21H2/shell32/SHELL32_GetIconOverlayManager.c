/*
 * XREFs of SHELL32_GetIconOverlayManager @ 0x1800270A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180067898 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_GetIconOverlayManager(_QWORD *a1)
{
  struct IUnknown *v2; // rcx
  unsigned int v3; // ebx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v2 = qword_180758D78;
  v3 = -2147467259;
  if ( qword_180758D78 )
    goto LABEL_2;
  if ( CFSIconOverlayManager::CreateInstance(0LL, &GUID_f10b5e34_dd3b_42a7_aa7d_2f4ec54bb09b, &v5) >= 0
    && _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180758D78, (signed __int64)v5, 0LL) )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v2 = qword_180758D78;
  if ( qword_180758D78 )
  {
LABEL_2:
    if ( !g_fLoadExternalOverlays )
    {
      ((void (__fastcall *)(struct IUnknown *, __int64))v2->lpVtbl[1].Release)(v2, 3LL);
      v2 = qword_180758D78;
    }
    ((void (__fastcall *)(struct IUnknown *))v2->lpVtbl->AddRef)(v2);
    v3 = 0;
    *a1 = qword_180758D78;
  }
  return v3;
}
