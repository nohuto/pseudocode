/*
 * XREFs of ?_SetupOplock@CRichPreviewBackgroundThreadData@@AEAAXPEAUIShellItem@@@Z
 * Callers:
 *     ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWithStream@@K@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CRichPreviewBackgroundThreadData::_SetupOplock(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2)
{
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0 )
  {
    if ( (int)SHCreateOplockProvider((__int64)&GUID_3119d9ab_dc96_4508_bc7d_14fbb3cb05e2, (__int64)this + 128) >= 0 )
    {
      *((_BYTE *)this + 136) = (*(unsigned int (__fastcall **)(_QWORD, LPVOID, _QWORD, _QWORD))(**((_QWORD **)this + 16)
                                                                                              + 32LL))(
                                 *((_QWORD *)this + 16),
                                 pv,
                                 0LL,
                                 0LL) == 0;
    }
    CoTaskMemFree(pv);
  }
}
