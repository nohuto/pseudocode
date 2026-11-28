/*
 * XREFs of sub_18008115C @ 0x18008115C
 * Callers:
 *     sub_180023C94 @ 0x180023C94 (sub_180023C94.c)
 *     sub_180135268 @ 0x180135268 (sub_180135268.c)
 *     sub_1801353FC @ 0x1801353FC (sub_1801353FC.c)
 * Callees:
 *     sub_180081204 @ 0x180081204 (sub_180081204.c)
 *     sub_180081270 @ 0x180081270 (sub_180081270.c)
 */

__int64 __fastcall sub_18008115C(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // rsi
  const wchar_t *v6; // rdx
  const wchar_t *v8; // rdx
  int v9; // eax

  *(_DWORD *)(a3 + 8) = *(_DWORD *)(a3 + 4);
  v5 = sub_180081204(35, a2, a3, 47, 92, 35, 63);
  if ( (*(_DWORD *)(a1 + 24) & 0x8000000) != 0 )
    goto LABEL_6;
  switch ( *(_DWORD *)(a1 + 16) )
  {
    case 1:
      v8 = L":21";
      break;
    case 2:
      v6 = L":80";
      goto LABEL_5;
    case 3:
      v8 = L":70";
      break;
    case 0xB:
      v6 = L":443";
LABEL_5:
      if ( (unsigned int)sub_180081270(a3, v6) )
        goto LABEL_6;
      goto LABEL_15;
    default:
      goto LABEL_6;
  }
  if ( (unsigned int)sub_180081270(a3, v8) )
    goto LABEL_6;
LABEL_15:
  v9 = *(_DWORD *)(a3 + 8);
  if ( !v9 )
    return v5;
  *(_DWORD *)(a3 + 4) = v9;
LABEL_6:
  *(_DWORD *)(a3 + 8) = 0;
  return v5;
}
