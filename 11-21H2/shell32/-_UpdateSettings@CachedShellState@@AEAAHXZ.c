/*
 * XREFs of ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800C4A40
 * Callers:
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x180066C9C (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800C42F8 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 * Callees:
 *     ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ @ 0x1800C4AA0 (-_GetAdvancedSettings@CachedShellState@@AEAAXXZ.c)
 *     ?_Restrict@CachedShellState@@AEAAXXZ @ 0x1800C51E4 (-_Restrict@CachedShellState@@AEAAXXZ.c)
 *     IsProcessAnExplorer @ 0x1800DD500 (IsProcessAnExplorer.c)
 */

__int64 __fastcall CachedShellState::_UpdateSettings(CachedShellState *this)
{
  _DWORD *v1; // rax
  unsigned int v2; // edi
  __int64 v4; // rdx
  _DWORD *v6; // rcx
  _DWORD *v7; // rax
  __int64 v8; // rax
  int SystemMetrics; // eax

  v1 = (_DWORD *)*((_QWORD *)this + 1);
  v2 = 0;
  v4 = 1LL;
  if ( *v1 < 0x24u )
  {
    if ( *v1 >= 0x18u )
    {
      if ( *v1 < 0x1Cu )
        v1[6] = 1;
    }
    else
    {
      v1[6] = 0;
    }
  }
  else if ( v1[6] >= 0x13u )
  {
    goto LABEL_3;
  }
  v6 = (_DWORD *)*((_QWORD *)this + 1);
  v7 = v6;
  if ( !v6[6] )
  {
    v6[5] = 1;
    v6 = (_DWORD *)*((_QWORD *)this + 1);
    v7 = v6;
  }
  if ( v6[6] < 9u )
  {
    v6[1] |= 0x20u;
    *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x800u;
    *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x2000u;
    v8 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v8 + 24) == 1 )
    {
      *(_DWORD *)(v8 + 4) |= 0x10u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 8u;
      v8 = *((_QWORD *)this + 1);
    }
    *(_DWORD *)(v8 + 4) |= 4u;
    v7 = (_DWORD *)*((_QWORD *)this + 1);
  }
  if ( v7[6] < 0xDu )
  {
    if ( !v7[6] )
    {
      v7[1] |= 0x10u;
      v7 = (_DWORD *)*((_QWORD *)this + 1);
    }
    v7[8] |= 2u;
    v7 = (_DWORD *)*((_QWORD *)this + 1);
  }
  if ( v7[6] < 0x12u )
  {
    SystemMetrics = GetSystemMetrics(86);
    v6 = (_DWORD *)*((_QWORD *)this + 1);
    v4 = SystemMetrics != 0 ? 8 : 0;
    v6[8] = v4 | v6[8] & 0xFFFFFFF7;
    *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 0x20u;
    v7 = (_DWORD *)*((_QWORD *)this + 1);
  }
  if ( v7[6] < 0x13u )
  {
    v7[8] |= 0x40u;
    v7 = (_DWORD *)*((_QWORD *)this + 1);
  }
  if ( *v7 < 0x24u )
  {
    *v7 = 36;
    v7 = (_DWORD *)*((_QWORD *)this + 1);
  }
  if ( v7[6] < 0x13u )
    v7[6] = 19;
  v2 = IsProcessAnExplorer(v6, v4);
LABEL_3:
  CachedShellState::_Restrict(this);
  CachedShellState::_GetAdvancedSettings(this);
  *(_DWORD *)this = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  return v2;
}
