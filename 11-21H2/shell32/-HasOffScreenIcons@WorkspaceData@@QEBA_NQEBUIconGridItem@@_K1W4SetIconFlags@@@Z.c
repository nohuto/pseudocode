/*
 * XREFs of ?HasOffScreenIcons@WorkspaceData@@QEBA_NQEBUIconGridItem@@_K1W4SetIconFlags@@@Z @ 0x18005D334
 * Callers:
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x18005D1A4 (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ.c)
 * Callees:
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180097B60 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 */

char __fastcall WorkspaceData::HasOffScreenIcons(__int64 a1, __int64 *a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r11
  __int64 *v5; // r10
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  v5 = a2;
  if ( !a3 )
    return 0;
  while ( 1 )
  {
    if ( *((_DWORD *)v5 + 2) == a4 )
    {
      v6 = *((_DWORD *)v5 + 2);
      v8 = *v5;
      v9 = v6;
      if ( !(unsigned __int8)WorkspaceData::IconIsOnScreen(a1, &v8) )
        break;
    }
    ++v4;
    v5 += 4;
    if ( v4 >= a3 )
      return 0;
  }
  return 1;
}
