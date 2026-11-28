/*
 * XREFs of _lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378_ @ 0x1801B2F34
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z @ 0x1801B9E90 (-LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z.c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x1801BD400 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378_(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 result; // rax

  v7 = a1;
  v8 = 0LL;
  v9 = *(_QWORD *)a2;
  *(_QWORD *)v7 = *(_QWORD *)a2;
  if ( v9 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v9 + 244), a2);
  *(_QWORD *)(v7 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(v7 + 24) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(v7 + 8) = *(_QWORD *)a3;
  *(_QWORD *)a3 = v8;
  *(_QWORD *)(a3 + 16) = v8;
  *(_QWORD *)(a3 + 8) = v8;
  *(_BYTE *)(a3 + 24) = 1;
  v10 = *(_QWORD *)(a4 + 8);
  *(_BYTE *)(v7 + 32) = v8;
  *(_QWORD *)(v7 + 48) = v10;
  *(_QWORD *)(v7 + 56) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(v7 + 40) = *(_QWORD *)a4;
  *(_QWORD *)a4 = v8;
  *(_QWORD *)(a4 + 16) = v8;
  *(_QWORD *)(a4 + 8) = v8;
  v11 = *a5;
  *(_BYTE *)(a4 + 24) = 1;
  *(_BYTE *)(v7 + 64) = v8;
  *(_QWORD *)(v7 + 72) = v11;
  *(_BYTE *)(v7 + 104) = v8;
  *(_QWORD *)(v7 + 88) = *(_QWORD *)(a6 + 8);
  *(_QWORD *)(v7 + 96) = *(_QWORD *)(a6 + 16);
  *(_QWORD *)(v7 + 80) = *(_QWORD *)a6;
  *(_QWORD *)a6 = v8;
  *(_QWORD *)(a6 + 16) = v8;
  *(_QWORD *)(a6 + 8) = v8;
  *(_BYTE *)(a6 + 24) = 1;
  result = v7;
  *(_DWORD *)(v7 + 112) = *a7;
  return result;
}
