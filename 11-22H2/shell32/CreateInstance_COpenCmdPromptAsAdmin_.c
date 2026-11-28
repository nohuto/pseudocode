/*
 * XREFs of CreateInstance_COpenCmdPromptAsAdmin_ @ 0x1801C2450
 * Callers:
 *     COpenCmdPromptAsAdmin_CreateInstance @ 0x1804489C0 (COpenCmdPromptAsAdmin_CreateInstance.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0COpenCmdPromptAsAdmin@@QEAA@XZ @ 0x1804476EC (--0COpenCmdPromptAsAdmin@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstance_COpenCmdPromptAsAdmin_(__int64 a1, _QWORD *a2)
{
  COpenCmdPromptAsAdmin *v4; // rax
  COpenCmdPromptAsAdmin *v5; // rax
  COpenCmdPromptAsAdmin *v6; // rbx
  unsigned int v7; // ebx
  COpenCmdPromptAsAdmin *v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (COpenCmdPromptAsAdmin *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( v4 )
  {
    v5 = COpenCmdPromptAsAdmin::COpenCmdPromptAsAdmin(v4);
    v6 = v5;
    v9 = v5;
    if ( v5 )
      (*(void (__fastcall **)(COpenCmdPromptAsAdmin *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  else
  {
    v6 = 0LL;
    v9 = 0LL;
  }
  if ( v6 )
    v7 = (**(__int64 (__fastcall ***)(COpenCmdPromptAsAdmin *, __int64, _QWORD *))v6)(v6, a1, a2);
  else
    v7 = -2147024882;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  return v7;
}
