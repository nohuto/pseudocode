/*
 * XREFs of ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z
 * Callers:
 *     ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z
 *     __security_check_cookie
 */

void __fastcall CMenuStaticToolbar::_Insert(CMenuStaticToolbar *this, int a2, struct tagMENUITEMINFOW *a3)
{
  WPARAM v4; // r15
  CMenuStaticToolbar::CMenuStaticData *v6; // rax
  CMenuStaticToolbar::CMenuStaticData *v7; // rsi
  int v8; // eax
  char v9; // di
  int v10; // eax
  int v11; // ecx
  char v12; // al
  ULONG_PTR dwItemData; // rax
  HWND v14; // rcx
  int v15; // [rsp+38h] [rbp-38h]
  LPARAM lParam; // [rsp+40h] [rbp-30h] BYREF
  char v17; // [rsp+48h] [rbp-28h]
  char v18; // [rsp+49h] [rbp-27h]
  int v19; // [rsp+4Ah] [rbp-26h]
  __int16 v20; // [rsp+4Eh] [rbp-22h]
  CMenuStaticToolbar::CMenuStaticData *v21; // [rsp+50h] [rbp-20h]
  ULONG_PTR v22; // [rsp+58h] [rbp-18h]

  v4 = a2;
  v6 = (CMenuStaticToolbar::CMenuStaticData *)operator new(0x10uLL);
  v7 = v6;
  if ( v6 )
  {
    v15 = 0;
    *(_OWORD *)v6 = 0LL;
    v8 = 0;
    if ( a3->hSubMenu )
    {
      v8 = 8;
      v15 = 8;
    }
    if ( (a3->fState & 8) != 0 )
    {
      v8 |= 0x20u;
      v15 = v8;
    }
    if ( (a3->fState & 3) != 0 )
    {
      v15 = v8 | 0x100;
    }
    v9 = (((a3->fType & 0x800) != 0) + 8) | 0x10;
    if ( (*((_DWORD *)this + 30) & 2) != 0 )
    {
      v9 = ((a3->fType & 0x800) != 0) + 8;
    }
    v10 = CMenuStaticToolbar::CallCB(this, a3->wID, 5u);
    v11 = 0;
    v19 = 0;
    v20 = 0;
    if ( v10 )
    {
      v11 = -1;
    }
    v21 = v7;
    *((_DWORD *)v7 + 2) = v15;
    HIDWORD(lParam) = a3->wID;
    LODWORD(lParam) = v11;
    v12 = 0;
    if ( (v15 & 0x80u) != 0 )
    {
      v12 = 8;
    }
    v17 = v12;
    if ( (v15 & 0x100) == 0 )
    {
      v17 = v12 | 4;
    }
    v18 = v9;
    if ( (*((_DWORD *)this + 12) & 0x100) != 0 )
    {
      v18 = v9 | 0x20;
    }
    if ( (a3->fType & 0x100) != 0 )
    {
      dwItemData = a3->dwItemData;
    }
    else
    {
      dwItemData = (ULONG_PTR)a3->dwTypeData;
    }
    v14 = (HWND)*((_QWORD *)this + 2);
    v22 = dwItemData;
    if ( !SendMessageW(v14, 0x443u, v4, (LPARAM)&lParam) )
    {
      CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v7);
    }
  }
}
