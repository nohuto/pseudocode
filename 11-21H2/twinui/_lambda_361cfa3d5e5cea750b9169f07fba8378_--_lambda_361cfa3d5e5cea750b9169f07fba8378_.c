/*
 * XREFs of _lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378_ @ 0x180197780
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z @ 0x18019E700 (-LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z.c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x1801A1C50 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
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
  __int64 v8; // rcx
  __int64 v9; // r11
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 result; // rax

  v7 = a1;
  v8 = *(_QWORD *)a2;
  v9 = a3;
  *(_QWORD *)v7 = *(_QWORD *)a2;
  if ( v8 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v8 + 244), a2);
  *(_QWORD *)(v7 + 16) = *(_QWORD *)(v9 + 8);
  *(_QWORD *)(v7 + 24) = *(_QWORD *)(v9 + 16);
  *(_QWORD *)(v7 + 8) = *(_QWORD *)v9;
  *(_QWORD *)v9 = 0LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_BYTE *)(v9 + 24) = 1;
  v10 = *(_QWORD *)(a4 + 8);
  *(_BYTE *)(v7 + 32) = 0;
  *(_QWORD *)(v7 + 48) = v10;
  *(_QWORD *)(v7 + 56) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(v7 + 40) = *(_QWORD *)a4;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  v11 = *a5;
  *(_BYTE *)(a4 + 24) = 1;
  *(_BYTE *)(v7 + 64) = 0;
  *(_QWORD *)(v7 + 72) = v11;
  *(_BYTE *)(v7 + 104) = 0;
  *(_QWORD *)(v7 + 88) = *(_QWORD *)(a6 + 8);
  *(_QWORD *)(v7 + 96) = *(_QWORD *)(a6 + 16);
  *(_QWORD *)(v7 + 80) = *(_QWORD *)a6;
  *(_QWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  *(_QWORD *)(a6 + 8) = 0LL;
  *(_BYTE *)(a6 + 24) = 1;
  result = v7;
  *(_DWORD *)(v7 + 112) = *a7;
  return result;
}
