/*
 * XREFs of ?OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z
 * Callers:
 *     ?OnItemTranslated@CViewGroup@@UEAAJPEAUIItem@@0@Z
 * Callees:
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CViewGroup::OnItemMoved(CViewGroup *this, struct IUnknown *a2, IUnknown *a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v10[4]; // [rsp+2Ch] [rbp-1Ch] BYREF

  CSelectionManager::SwapSelectedAndFocusedItem(*(CSelectionManager **)(*((_QWORD *)this + 3) + 880LL), a2, a3);
  v5 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4e506848_39a0_4f04_8b96_428fb9d1b523,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, int *))(*(_QWORD *)v8 + 24LL))(v8, v10, &v9);
    if ( v5 >= 0 )
    {
      v6 = *((_QWORD *)this + 3);
      *((_DWORD *)this + 12) = v9;
      if ( !*(_DWORD *)(v6 + 1072) && PostMessageW(*(HWND *)(v6 + 848), 0x4AAu, 0LL, 0LL) )
      {
        *(_DWORD *)(v6 + 1072) = 1;
      }
      v5 = 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
