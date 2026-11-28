/*
 * XREFs of ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ @ 0x180222F10
 * Callers:
 *     <none>
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180223028 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::ComputeTelemetryData(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  char *v2; // rsi
  __int64 v3; // rdi
  struct IContextMenu *v4; // rcx
  unsigned int v5; // edx
  _WORD *v6; // rcx
  __int16 v7; // ax
  _WORD *v8; // rax

  if ( *((_DWORD *)this + 50) )
  {
    if ( GetMenuDefaultItem(*((HMENU *)this + 24), 0, 0) == *((_DWORD *)this + 50) )
      *((_DWORD *)this + 2) |= 2u;
    v2 = (char *)this + 12;
    v3 = 80LL;
    if ( *((_WORD *)this + 6)
      || (v4 = (struct IContextMenu *)*((_QWORD *)this + 26)) != 0LL
      && (v5 = *((_DWORD *)this + 54), v5 != -1)
      && (ContextMenu_GetCommandStringVerb(v4, v5, (unsigned __int16 *)this + 6, 80), *(_WORD *)v2) )
    {
      *((_DWORD *)this + 2) |= 4u;
    }
    else if ( GetMenuStringW(*((HMENU *)this + 24), *((_DWORD *)this + 50), (LPWSTR)this + 6, 80, 0) )
    {
      v6 = (_WORD *)((char *)this + 12);
      do
      {
        if ( v3 == -2147483566 )
          break;
        v7 = *(_WORD *)((char *)v6 + (char *)L"non-verb context menu item" - v2);
        if ( !v7 )
          break;
        *v6++ = v7;
        --v3;
      }
      while ( v3 );
      v8 = v6 - 1;
      if ( v3 )
        v8 = v6;
      *v8 = 0;
      if ( !v3 )
        *(_WORD *)v2 = 0;
      *((_DWORD *)this + 2) |= 8u;
    }
  }
  else
  {
    *((_DWORD *)this + 2) |= 1u;
  }
}
