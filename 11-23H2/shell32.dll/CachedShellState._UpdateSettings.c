/*
 * XREFs of ?_UpdateSettings@CachedShellState@@AEAAHXZ
 * Callers:
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z
 * Callees:
 *     ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ
 *     ?_Restrict@CachedShellState@@AEAAXXZ
 *     IsProcessAnExplorer
 */

_BOOL8 __fastcall CachedShellState::_UpdateSettings(CachedShellState *this)
{
  unsigned int *v1; // rax
  unsigned int v3; // ecx
  BOOL v4; // edi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  _DWORD *v11; // rax
  __int64 v12; // rax

  v1 = (unsigned int *)*((_QWORD *)this + 1);
  v3 = *v1;
  if ( *v1 < 0x24 || v1[6] < 0x13 )
  {
    if ( v3 >= 0x18 )
    {
      if ( v3 < 0x1C )
      {
        v1[6] = 1;
      }
    }
    else
    {
      v1[6] = 0;
    }
    v6 = *((_QWORD *)this + 1);
    if ( !*(_DWORD *)(v6 + 24) )
    {
      *(_DWORD *)(v6 + 20) = 1;
    }
    v7 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v7 + 24) < 9u )
    {
      *(_DWORD *)(v7 + 4) |= 0x20u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x800u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x2000u;
      v8 = *((_QWORD *)this + 1);
      if ( *(_DWORD *)(v8 + 24) == 1 )
      {
        *(_DWORD *)(v8 + 4) |= 0x10u;
        *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 8u;
      }
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 4u;
    }
    v9 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v9 + 24) < 0xDu )
    {
      if ( !*(_DWORD *)(v9 + 24) )
      {
        *(_DWORD *)(v9 + 4) |= 0x10u;
      }
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 2u;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 1) + 24LL) < 0x12u )
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) = (GetSystemMetrics(86) != 0 ? 8 : 0) | *(_DWORD *)(*((_QWORD *)this + 1)
                                                                                                  + 32LL) & 0xFFFFFFF7;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 0x20u;
    }
    v10 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v10 + 24) < 0x13u )
    {
      *(_DWORD *)(v10 + 32) |= 0x40u;
    }
    v11 = (_DWORD *)*((_QWORD *)this + 1);
    if ( *v11 < 0x24u )
    {
      *v11 = 36;
    }
    v12 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v12 + 24) < 0x13u )
    {
      *(_DWORD *)(v12 + 24) = 19;
    }
    v4 = IsProcessAnExplorer();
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
