/*
 * XREFs of ?GdiGetSpriteClipRgns@@YAHPEAUHDEV__@@PEAUHRGN__@@@Z
 * Callers:
 *     ?InternalSpritesCollision@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 * Callees:
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bSpGetSpriteClipRgns@@YAHPEAUHDEV__@@AEAVRGNOBJAPI@@@Z
 */

__int64 __fastcall GdiGetSpriteClipRgns(_QWORD *a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int SpriteClipRgns; // edi
  _QWORD v6[9]; // [rsp+20h] [rbp-48h] BYREF

  RGNOBJAPI::RGNOBJAPI((__int64)v6, a2, 0LL, 0LL);
  v3 = 0;
  SpriteClipRgns = 1;
  if ( v6[0] )
  {
    if ( *((_DWORD *)a1 + 35) )
    {
      do
      {
        SpriteClipRgns &= bSpGetSpriteClipRgns(*(_QWORD **)(a1[18] + 8LL * v3++), (struct RGNOBJAPI *)v6);
      }
      while ( v3 < *((_DWORD *)a1 + 35) );
    }
    else
    {
      SpriteClipRgns = bSpGetSpriteClipRgns((_QWORD *)a1[10], (struct RGNOBJAPI *)v6);
    }
  }
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v6);
  return SpriteClipRgns;
}
