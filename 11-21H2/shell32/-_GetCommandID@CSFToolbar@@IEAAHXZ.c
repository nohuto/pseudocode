/*
 * XREFs of ?_GetCommandID@CSFToolbar@@IEAAHXZ @ 0x1805C5A5C
 * Callers:
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x1805C4300 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CSFToolbar::_GetCommandID(CSFToolbar *this)
{
  unsigned int v1; // edi
  int v3; // ecx
  int v4; // esi
  WPARAM v5; // r8
  HWND v6; // rcx
  int v7; // eax
  unsigned int v8; // edx
  LPARAM lParam[6]; // [rsp+20h] [rbp-48h] BYREF

  v1 = -1;
  if ( (*((_BYTE *)this + 368) & 0x10) != 0 )
  {
    v3 = *((_DWORD *)this + 84);
    v4 = 0;
    while ( 1 )
    {
      v5 = v3;
      v6 = (HWND)*((_QWORD *)this + 30);
      lParam[0] = 48LL;
      v7 = SendMessageW(v6, 0x43Fu, v5, (LPARAM)lParam);
      v8 = *((_DWORD *)this + 84);
      *((_DWORD *)this + 84) = v8 + 1;
      if ( v7 != -1 )
        break;
      ++v4;
      v3 = (int)(v8 + 1) % 0xFFFF;
      *((_DWORD *)this + 84) = v3;
      if ( v4 > 0xFFFF )
        goto LABEL_8;
    }
    v1 = v8;
  }
  else
  {
    v1 = *((_DWORD *)this + 84);
    *((_DWORD *)this + 84) = v1 + 1;
  }
LABEL_8:
  if ( *((int *)this + 84) > 0xFFFF )
  {
    *((_DWORD *)this + 84) = 0;
    *((_DWORD *)this + 92) |= 0x10u;
  }
  return v1;
}
