/*
 * XREFs of ?HashPath@FileExplorerTelemetryBase@@KAXPEBGEPEAG_K@Z @ 0x180229848
 * Callers:
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x1802298D0 (-HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetryBase::HashPath(char *a1, char a2, char *a3)
{
  char v3; // r11
  unsigned __int64 v4; // r9
  char *v5; // r10
  signed __int64 v6; // rbx
  __int16 v7; // ax
  __int64 v8; // rax

  v3 = 0;
  v4 = 0LL;
  v5 = a3;
  v6 = a1 - a3;
  do
  {
    if ( !*(_WORD *)&v5[v6] )
      break;
    if ( *(_WORD *)&v5[v6] == 92 )
    {
      v3 = 0;
      v7 = 92;
    }
    else
    {
      v3 = (*a1 + v3) & 7;
      v7 = (unsigned __int8)(a2 ^ v3) + 48;
    }
    *(_WORD *)v5 = v7;
    ++v4;
    v5 += 2;
  }
  while ( v4 < 0x104 );
  v8 = 259LL;
  if ( v4 < 0x103 )
    v8 = v4;
  *(_WORD *)&a3[2 * v8] = 0;
}
