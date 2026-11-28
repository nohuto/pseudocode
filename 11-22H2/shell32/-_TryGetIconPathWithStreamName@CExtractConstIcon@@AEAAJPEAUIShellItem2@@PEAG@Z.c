/*
 * XREFs of ?_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z @ 0x180640E84
 * Callers:
 *     ?GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1806408C0 (-GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801A0ED2 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CExtractConstIcon::_TryGetIconPathWithStreamName(
        CExtractConstIcon *this,
        struct IShellItem2 *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // r8
  int Related; // ebx
  int v8; // eax
  void *v9; // rcx
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0
    || (Related = GetRelatedItem<IIdentityName>(
                    (__int64)a2,
                    0LL,
                    v6,
                    (__int64)&GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v12),
        Related >= 0)
    && (Related = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v12 + 40LL))(
                    v12,
                    2147844096LL,
                    &pv),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12),
        Related >= 0) )
  {
    v8 = StringCchPrintfW((unsigned __int16 *)this + 286, 260LL, L"%s:%s", pv, a3);
    v9 = pv;
    Related = v8;
    *((_DWORD *)this + 274) = 0;
    CoTaskMemFree(v9);
  }
  return (unsigned int)Related;
}
