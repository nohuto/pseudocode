/*
 * XREFs of ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800BAFB4
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800BA318 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x1800BA8C8 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 * Callees:
 *     ?_Restrict@CachedShellState@@AEAAXXZ @ 0x1800B9C80 (-_Restrict@CachedShellState@@AEAAXXZ.c)
 *     ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ @ 0x1800BAA3C (-_GetAdvancedSettings@CachedShellState@@AEAAXXZ.c)
 *     IsProcessAnExplorer @ 0x1800D4E10 (IsProcessAnExplorer.c)
 */

__int64 __fastcall CachedShellState::_UpdateSettings(CachedShellState *this)
{
  unsigned int *v1; // rax
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int SystemMetrics; // eax
  __int64 v12; // rax
  _DWORD *v13; // rax
  __int64 v14; // rax

  v1 = (unsigned int *)*((_QWORD *)this + 1);
  v3 = *v1;
  if ( (unsigned int)v3 < 0x24 || v1[6] < 0x13 )
  {
    v6 = 1LL;
    if ( (unsigned int)v3 >= 0x18 )
    {
      if ( (unsigned int)v3 < 0x1C )
        v1[6] = 1;
    }
    else
    {
      v1[6] = 0;
    }
    v7 = *((_QWORD *)this + 1);
    if ( !*(_DWORD *)(v7 + 24) )
      *(_DWORD *)(v7 + 20) = 1;
    v8 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v8 + 24) < 9u )
    {
      *(_DWORD *)(v8 + 4) |= 0x20u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x800u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x2000u;
      v9 = *((_QWORD *)this + 1);
      if ( *(_DWORD *)(v9 + 24) == 1 )
      {
        *(_DWORD *)(v9 + 4) |= 0x10u;
        *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 8u;
      }
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 4u;
    }
    v10 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v10 + 24) < 0xDu )
    {
      if ( !*(_DWORD *)(v10 + 24) )
        *(_DWORD *)(v10 + 4) |= 0x10u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 2u;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 1) + 24LL) < 0x12u )
    {
      SystemMetrics = GetSystemMetrics(86);
      v3 = *((_QWORD *)this + 1);
      v6 = SystemMetrics != 0 ? 8 : 0;
      *(_DWORD *)(v3 + 32) = v6 | *(_DWORD *)(v3 + 32) & 0xFFFFFFF7;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 0x20u;
    }
    v12 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v12 + 24) < 0x13u )
      *(_DWORD *)(v12 + 32) |= 0x40u;
    v13 = (_DWORD *)*((_QWORD *)this + 1);
    if ( *v13 < 0x24u )
      *v13 = 36;
    v14 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v14 + 24) < 0x13u )
      *(_DWORD *)(v14 + 24) = 19;
    v4 = IsProcessAnExplorer(v3, v6);
  }
  else
  {
    v4 = 0;
  }
  CachedShellState::_Restrict(this);
  CachedShellState::_GetAdvancedSettings(this);
  *(_DWORD *)this = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  return v4;
}
