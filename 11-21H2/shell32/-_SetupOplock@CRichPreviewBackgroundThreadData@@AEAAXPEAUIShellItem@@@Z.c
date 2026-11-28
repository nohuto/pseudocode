/*
 * XREFs of ?_SetupOplock@CRichPreviewBackgroundThreadData@@AEAAXPEAUIShellItem@@@Z @ 0x180530580
 * Callers:
 *     ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWithStream@@K@Z @ 0x1805302DC (-_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWit.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_SetupOplock(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2)
{
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0 )
  {
    if ( (int)SHCreateOplockProvider(&GUID_265cfcaa_9b0c_44ca_996f_4a6f6620c72d, (char *)this + 128) >= 0 )
      *((_BYTE *)this + 136) = (*(unsigned int (__fastcall **)(_QWORD, LPVOID, _QWORD, _QWORD))(**((_QWORD **)this + 16)
                                                                                              + 32LL))(
                                 *((_QWORD *)this + 16),
                                 pv,
                                 0LL,
                                 0LL) == 0;
    CoTaskMemFree(pv);
  }
}
