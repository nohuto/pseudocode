/*
 * XREFs of ?vSpDwmFlushSpriteClipRgnChange@@YAXPEAVSFMLOGICALSURFACE@@@Z
 * Callers:
 *     GreUpdateSpriteClipRgn
 * Callees:
 *     ?bSpDwmNotifyDirty@@YAHPEAUHSPRITE__@@PEAVSFMLOGICALSURFACE@@K_K@Z
 */

void __fastcall vSpDwmFlushSpriteClipRgnChange(struct SFMLOGICALSURFACE *a1)
{
  int v1; // eax
  __int64 v3; // rax
  __int64 v4; // r9

  v1 = *((_DWORD *)a1 + 63);
  if ( (v1 & 0x20) != 0 )
  {
    if ( (v1 & 4) != 0 )
    {
      v3 = *((_QWORD *)a1 + 23);
      v4 = 0LL;
      if ( v3 )
      {
        v4 = *(_QWORD *)(v3 + 8);
      }
      bSpDwmNotifyDirty(*((_QWORD *)a1 + 37), a1, 2LL, v4);
    }
    *((_DWORD *)a1 + 63) &= ~0x20u;
  }
}
