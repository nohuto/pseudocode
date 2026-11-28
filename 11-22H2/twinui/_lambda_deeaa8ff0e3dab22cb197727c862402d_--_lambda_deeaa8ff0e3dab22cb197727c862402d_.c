/*
 * XREFs of _lambda_deeaa8ff0e3dab22cb197727c862402d_::_lambda_deeaa8ff0e3dab22cb197727c862402d_ @ 0x1801B39F0
 * Callers:
 *     ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z @ 0x1801BA650 (-LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z.c)
 *     ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z @ 0x1801BE090 (-LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z.c)
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801BE270 (-LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_deeaa8ff0e3dab22cb197727c862402d_::_lambda_deeaa8ff0e3dab22cb197727c862402d_(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax

  v5 = a1;
  v6 = 0LL;
  v7 = *(_QWORD *)a2;
  *(_QWORD *)v5 = *(_QWORD *)a2;
  if ( v7 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v7 + 244), a2);
  *(_QWORD *)(v5 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(v5 + 24) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(v5 + 8) = *(_QWORD *)a3;
  v8 = *a4;
  *(_QWORD *)a3 = v6;
  *(_QWORD *)(a3 + 16) = v6;
  *(_QWORD *)(a3 + 8) = v6;
  *(_BYTE *)(a3 + 24) = 1;
  *(_BYTE *)(v5 + 32) = v6;
  *(_QWORD *)(v5 + 40) = v8;
  *(_QWORD *)(v5 + 56) = *(_QWORD *)(a5 + 8);
  *(_QWORD *)(v5 + 64) = *(_QWORD *)(a5 + 16);
  *(_QWORD *)(v5 + 48) = *(_QWORD *)a5;
  result = v5;
  *(_QWORD *)a5 = v6;
  *(_QWORD *)(a5 + 16) = v6;
  *(_QWORD *)(a5 + 8) = v6;
  *(_BYTE *)(v5 + 72) = v6;
  *(_BYTE *)(a5 + 24) = 1;
  return result;
}
