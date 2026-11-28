/*
 * XREFs of ?_GetCommandID@CSFToolbar@@IEAAHXZ @ 0x180672BFC
 * Callers:
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x1806714A0 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CSFToolbar::_GetCommandID(CSFToolbar *this)
{
  unsigned int v1; // edi
  int *v2; // rbx
  int v4; // ecx
  int v5; // ebp
  WPARAM v6; // r8
  HWND v7; // rcx
  int v8; // eax
  LPARAM lParam[6]; // [rsp+20h] [rbp-48h] BYREF

  v1 = -1;
  v2 = (int *)((char *)this + 336);
  if ( (*((_BYTE *)this + 368) & 0x10) != 0 )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = *v2;
      v7 = (HWND)*((_QWORD *)this + 30);
      lParam[0] = 48LL;
      v8 = SendMessageW(v7, 0x43Fu, v6, (LPARAM)lParam);
      v4 = *v2 + 1;
      if ( v8 != -1 )
        break;
      ++v5;
      v4 %= 0xFFFF;
      *v2 = v4;
      if ( v5 > 0xFFFF )
        goto LABEL_9;
    }
    v1 = *v2;
  }
  else
  {
    v1 = *v2;
    v4 = *v2 + 1;
  }
  *v2 = v4;
LABEL_9:
  if ( v4 > 0xFFFF )
  {
    *v2 = 0;
    *((_DWORD *)this + 92) |= 0x10u;
  }
  return v1;
}
