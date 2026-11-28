/*
 * XREFs of ?_OnPageKey@CViewSlider@@AEAA_JH@Z @ 0x1804336A0
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804311D8 (-SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x180433AA8 (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 */

__int64 __fastcall CViewSlider::_OnPageKey(HWND *this, int a2)
{
  int v4; // eax
  unsigned int near **v5; // r9
  unsigned int v6; // r8d
  int v7; // edx
  unsigned int v8; // ecx
  unsigned int v9; // r10d
  __int64 v10; // rax
  int v11; // ebx

  v4 = SendMessageW(this[7], 0x400u, 0LL, 0LL);
  v5 = &g_rguSnapSpots;
  v6 = 160 - v4;
  v7 = -1;
  v8 = 1;
  while ( 1 )
  {
    v9 = v8;
    if ( v7 != -1 )
      break;
    if ( v6 >= *(_DWORD *)v5 )
    {
      v10 = v8;
    }
    else
    {
      v10 = v8;
      if ( v6 > *((_DWORD *)&g_rguSnapSpots + v8) )
        goto LABEL_11;
    }
    if ( a2 )
    {
      if ( v6 == *((_DWORD *)&g_rguSnapSpots + v10) )
        goto LABEL_11;
    }
    else if ( v6 == *(_DWORD *)v5 )
    {
LABEL_11:
      if ( a2 )
        v7 = *(_DWORD *)v5;
      else
        v7 = *((_DWORD *)&g_rguSnapSpots + v10);
    }
    ++v8;
    v5 = (unsigned int near **)((char *)v5 + 4);
    if ( v9 >= 7 )
    {
      if ( v7 == -1 )
        return 0LL;
      break;
    }
  }
  v11 = 160 - v7;
  SendMessageW(this[7], 0x405u, 1uLL, 160 - v7);
  CViewSlider::_UpdatePosition((CViewSlider *)this, v11, 0, 0LL);
  return 0LL;
}
