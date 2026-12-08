/*
 * XREFs of _lambda_38f607472c04bd923cb6ce614d3e8351_::_lambda_38f607472c04bd923cb6ce614d3e8351_
 * Callers:
 *     ?LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall lambda_38f607472c04bd923cb6ce614d3e8351_::_lambda_38f607472c04bd923cb6ce614d3e8351_(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        _EVENT_DATA_DESCRIPTOR *a4,
        __int64 a5,
        int *a6)
{
  __int64 v6; // r10
  __int64 v7; // r11
  __int64 v8; // rcx
  ULONGLONG Ptr; // rax
  int v10; // ecx
  __int64 result; // rax

  v6 = a1;
  v7 = 0LL;
  v8 = *(_QWORD *)a2;
  *(_QWORD *)v6 = *(_QWORD *)a2;
  if ( v8 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v8 + 244), a2);
  }
  *(_QWORD *)(v6 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(v6 + 24) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(v6 + 8) = *(_QWORD *)a3;
  Ptr = a4->Ptr;
  *(_QWORD *)a3 = v7;
  *(_QWORD *)(a3 + 16) = v7;
  *(_QWORD *)(a3 + 8) = v7;
  *(_BYTE *)(a3 + 24) = 1;
  *(_BYTE *)(v6 + 32) = v7;
  *(_QWORD *)(v6 + 40) = Ptr;
  *(_QWORD *)(v6 + 56) = *(_QWORD *)(a5 + 8);
  *(_QWORD *)(v6 + 64) = *(_QWORD *)(a5 + 16);
  *(_QWORD *)(v6 + 48) = *(_QWORD *)a5;
  *(_QWORD *)a5 = v7;
  *(_QWORD *)(a5 + 16) = v7;
  *(_QWORD *)(a5 + 8) = v7;
  *(_BYTE *)(a5 + 24) = 1;
  v10 = *a6;
  result = v6;
  *(_BYTE *)(v6 + 72) = v7;
  *(_DWORD *)(v6 + 80) = v10;
  return result;
}
