/*
 * XREFs of ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z
 * Callers:
 *     CNewMenu_CreateInstance
 * Callees:
 *     ??0CNewMenu@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CNewMenu@@QEAAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNewMenu,CNewMenu,>(volatile int **a1)
{
  void *v2; // rax
  volatile int *v3; // rbx
  volatile int *v4; // rdx
  int v5; // edi
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  volatile int *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v8 = (volatile int *)v2;
  if ( !v2 )
  {
    v5 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v7);
    return (unsigned int)v5;
  }
  v3 = (volatile int *)CNewMenu::CNewMenu((CNewMenu *)v2);
  v8 = v3;
  v7 = 0LL;
  v5 = CNewMenu::RuntimeClassInitialize((wil::details **)v3);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(&v8);
    goto LABEL_8;
  }
  if ( v3 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v3 + 13), v4);
  }
  *a1 = v3;
  Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(&v8);
  return 0LL;
}
