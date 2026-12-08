/*
 * XREFs of _UpgradeDispModeFlags
 * Callers:
 *     ??ROBTAIN_MODES_ON_SOURCE@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI01@Z
 *     ?AddUniqueMode@MODE_UNION_LIST@@QEAAJAEBU_D3DKMT_DISPLAYMODE@@@Z
 *     _CombineModeList
 * Callees:
 *     <none>
 */

__int64 __fastcall UpgradeDispModeFlags(struct _D3DKMT_DISPLAYMODE *a1, __int64 a2)
{
  int Flags; // ecx
  unsigned int v4; // ecx
  __int64 result; // rax

  Flags = (int)a1->Flags;
  if ( ((*(_BYTE *)(a2 + 36) ^ (unsigned __int8)Flags) & 1) != 0 )
  {
    *(_DWORD *)&a1->Flags = Flags | 1;
  }
  v4 = *((_DWORD *)&a1->Flags + 1);
  if ( ((*(_BYTE *)(a2 + 40) ^ *((_BYTE *)&a1->Flags + 4)) & 0x20) != 0 )
  {
    v4 |= 0x20u;
    *((_DWORD *)&a1->Flags + 1) = v4;
  }
  if ( ((*(_BYTE *)(a2 + 40) ^ (unsigned __int8)v4) & 0x40) != 0 )
  {
    v4 |= 0x40u;
    *((_DWORD *)&a1->Flags + 1) = v4;
  }
  if ( ((*(_BYTE *)(a2 + 40) ^ v4) & 0x80u) != 0 )
  {
    v4 |= 0x80u;
    *((_DWORD *)&a1->Flags + 1) = v4;
  }
  result = *(_DWORD *)(a2 + 40) ^ v4;
  if ( ((*(_WORD *)(a2 + 40) ^ (unsigned __int16)v4) & 0x100) != 0 )
  {
    *((_DWORD *)&a1->Flags + 1) = v4 & 0xFFFFFEFF;
  }
  return result;
}
