/*
 * XREFs of ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z @ 0x180016070
 * Callers:
 *     CNewMenu_CreateInstance @ 0x180016310 (CNewMenu_CreateInstance.c)
 * Callees:
 *     ?RuntimeClassInitialize@CNewMenu@@QEAAJXZ @ 0x180015FBC (-RuntimeClassInitialize@CNewMenu@@QEAAJXZ.c)
 *     ??0CNewMenu@@QEAA@XZ @ 0x18001614C (--0CNewMenu@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ @ 0x180033A70 (-InternalRelease@-$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800DA350 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNewMenu,CNewMenu,>(CNewMenu **a1)
{
  CNewMenu *v2; // rax
  CNewMenu *v3; // rdi
  volatile int *v4; // rdx
  int v5; // esi
  CNewMenu *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h]

  *a1 = 0LL;
  v2 = (CNewMenu *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v3 = CNewMenu::CNewMenu(v2);
    v7 = v3;
    v8 = 0LL;
    v5 = CNewMenu::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
    {
      if ( v3 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference((CNewMenu *)((char *)v3 + 52), v4);
      *a1 = v3;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
