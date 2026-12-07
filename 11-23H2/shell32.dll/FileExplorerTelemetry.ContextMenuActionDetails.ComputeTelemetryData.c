/*
 * XREFs of ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::ComputeTelemetryData(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  _DWORD *v1; // rbx
  char *v3; // r14
  __int64 v4; // rsi
  struct IContextMenu *v5; // rcx
  unsigned int v6; // edx
  _WORD *v7; // rcx
  __int16 v8; // ax
  _WORD *v9; // rax

  v1 = (_DWORD *)((char *)this + 8);
  if ( *((_DWORD *)this + 50) )
  {
    if ( GetMenuDefaultItem(*((HMENU *)this + 24), 0, 0) == *((_DWORD *)this + 50) )
    {
      *v1 |= 2u;
    }
    v3 = (char *)this + 12;
    v4 = 80LL;
    if ( *((_WORD *)this + 6) )
    {
      goto LABEL_10;
    }
    v5 = (struct IContextMenu *)*((_QWORD *)this + 26);
    if ( v5 )
    {
      v6 = *((_DWORD *)this + 54);
      if ( v6 != -1 )
      {
        ContextMenu_GetCommandStringVerb(v5, v6, (char *)this + 12, 80);
      }
    }
    if ( *(_WORD *)v3 )
    {
LABEL_10:
      *v1 |= 4u;
    }
    else if ( GetMenuStringW(*((HMENU *)this + 24), *((_DWORD *)this + 50), (LPWSTR)this + 6, 80, 0) )
    {
      v7 = (_WORD *)((char *)this + 12);
      do
      {
        if ( v4 == -2147483566 )
        {
          break;
        }
        v8 = *(_WORD *)((char *)v7 + (char *)L"non-verb context menu item" - v3);
        if ( !v8 )
        {
          break;
        }
        *v7++ = v8;
        --v4;
      }
      while ( v4 );
      v9 = v7 - 1;
      if ( v4 )
      {
        v9 = v7;
      }
      *v9 = 0;
      if ( !v4 )
      {
        *(_WORD *)v3 = 0;
      }
      *v1 |= 8u;
    }
  }
  else
  {
    *v1 |= 1u;
  }
}
