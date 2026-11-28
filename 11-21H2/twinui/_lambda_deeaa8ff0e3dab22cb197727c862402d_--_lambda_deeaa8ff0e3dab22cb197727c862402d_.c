/*
 * XREFs of _lambda_deeaa8ff0e3dab22cb197727c862402d_::_lambda_deeaa8ff0e3dab22cb197727c862402d_ @ 0x180197D48
 * Callers:
 *     ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z @ 0x18019E950 (-LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z.c)
 *     ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z @ 0x1801A2370 (-LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z.c)
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801A2550 (-LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_deeaa8ff0e3dab22cb197727c862402d_::_lambda_deeaa8ff0e3dab22cb197727c862402d_(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 v5; // r10
  __int64 *v6; // r11
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 result; // rax

  v5 = a1;
  v6 = a3;
  v7 = *(_QWORD *)a2;
  *(_QWORD *)v5 = *(_QWORD *)a2;
  if ( v7 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v7 + 244), a2);
  v8 = v6[1];
  v6[1] = 0LL;
  *(_QWORD *)(v5 + 16) = v8;
  v9 = v6[2];
  v6[2] = 0LL;
  *(_QWORD *)(v5 + 24) = v9;
  v10 = *v6;
  *v6 = 0LL;
  *(_QWORD *)(v5 + 8) = v10;
  v11 = *a4;
  *((_BYTE *)v6 + 24) = 1;
  *(_BYTE *)(v5 + 32) = 0;
  *(_QWORD *)(v5 + 40) = v11;
  *(_QWORD *)(v5 + 56) = a5[1];
  v12 = a5[2];
  a5[2] = 0LL;
  *(_QWORD *)(v5 + 64) = v12;
  v13 = *a5;
  *a5 = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(v5 + 48) = v13;
  result = v5;
  *(_BYTE *)(v5 + 72) = 0;
  *((_BYTE *)a5 + 24) = 1;
  return result;
}
