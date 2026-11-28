/*
 * XREFs of ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x18003BEE8
 * Callers:
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18003BDB0 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     ?IsLayoutSupported@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1804AABB0 (-IsLayoutSupported@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_AdjustLayout(IUnknown **this, struct IUnknown *a2, struct IUnknown **a3, bool *a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  bool v9; // al
  unsigned int v10; // edi
  HRESULT v11; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v16 = 1;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
         &v15) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v16);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v9 = v16 == 3 || v16 == 15 || v16 == 16 || (unsigned int)(v16 - 17) < 2;
  if ( a4 )
    *a4 = v9;
  v10 = !v9;
  if ( IUnknown_QueryService(this[13], &IID_ILayoutModifier, &GUID_90b4135a_95ba_46ea_8caa_e05b45cd801e, &ppvOut) >= 0 )
  {
    if ( (**(int (__fastcall ***)(void *, GUID *, LPVOID *))ppvOut)(
           ppvOut,
           &GUID_d783f427_3c66_4cff_87b6_b0db2305736c,
           &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v10);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
LABEL_13:
    v11 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, struct IUnknown **))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            a2,
            a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    return (unsigned int)v11;
  }
  v11 = CoCreateInstance(&CLSID_CommonLayoutModifier, 0LL, 1u, &GUID_d783f427_3c66_4cff_87b6_b0db2305736c, &ppv);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v10);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))ppv)(
              ppv,
              &GUID_90b4135a_95ba_46ea_8caa_e05b45cd801e,
              &ppvOut);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v11 >= 0 )
      goto LABEL_13;
  }
  return (unsigned int)v11;
}
