/*
 * XREFs of ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z @ 0x18001F6E0
 * Callers:
 *     CNewMenu_CreateInstance @ 0x18001F450 (CNewMenu_CreateInstance.c)
 * Callees:
 *     ??0CNewMenu@@QEAA@XZ @ 0x18001F834 (--0CNewMenu@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CNewMenu@@QEAAJXZ @ 0x18001FAF0 (-RuntimeClassInitialize@CNewMenu@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ @ 0x1800638D0 (-InternalRelease@-$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800D3DF0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151C60 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNewMenu,CNewMenu,>(CNewMenu **a1)
{
  CNewMenu *v2; // rax
  CNewMenu *v3; // rbx
  volatile int *v4; // rdx
  int v5; // edi
  CNewMenu *v7; // [rsp+30h] [rbp+8h] BYREF
  CNewMenu *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CNewMenu *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v8 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v7);
    return (unsigned int)v5;
  }
  v3 = CNewMenu::CNewMenu(v2);
  v8 = v3;
  v7 = 0LL;
  v5 = CNewMenu::RuntimeClassInitialize(v3);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(&v8);
    goto LABEL_8;
  }
  if ( v3 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CNewMenu *)((char *)v3 + 52), v4);
  *a1 = v3;
  Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(&v8);
  return 0LL;
}
