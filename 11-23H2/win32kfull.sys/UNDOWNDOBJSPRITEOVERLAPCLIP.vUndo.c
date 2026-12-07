/*
 * XREFs of ?vUndo@UNDOWNDOBJSPRITEOVERLAPCLIP@@QEAAXXZ
 * Callers:
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 * Callees:
 *     ??0UNDODESKTOPCOORD@@QEAA@PEAVEWNDOBJ@@PEAU_SPRITESTATE@@@Z
 *     ??1UNDODESKTOPCOORD@@QEAA@XZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 */

void __fastcall UNDOWNDOBJSPRITEOVERLAPCLIP::vUndo(UNDOWNDOBJSPRITEOVERLAPCLIP *this)
{
  __int64 v2; // rbp
  __int64 i; // rdi
  __int64 j; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // esi
  _BYTE v8[56]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)this + 16LL);
  v11 = *((_QWORD *)Gre::Base::Globals(this) + 7);
  GreAcquireSemaphore(v11);
  for ( i = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 32) + 23664LL); i; i = *(_QWORD *)(i + 8) )
  {
    for ( j = *(_QWORD *)(i + 24); j; j = *(_QWORD *)(j + 160) )
    {
      UNDODESKTOPCOORD::UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v8, (struct EWNDOBJ *)j, (struct _SPRITESTATE *)v2);
      if ( (*(_DWORD *)(j + 184) & 0x200) != 0 )
      {
        v5 = *(_QWORD *)(j + 192);
        v6 = *(_QWORD *)(v2 + 704);
        v9 = v6;
        v10 = v5;
        if ( v5 )
        {
          if ( v6 )
          {
            v7 = 0;
            if ( *((_DWORD *)this + 2) )
            {
              while ( (unsigned int)RGNOBJ::bInside((__int64)&v10, *((_QWORD *)this + 2) + 16LL * v7) != 2 )
              {
                if ( ++v7 >= *((_DWORD *)this + 2) )
                {
                  goto LABEL_11;
                }
              }
              RGNOBJ::vSet((__int64)&v9);
              vUpdateClientRgnOnSpriteOverlap((struct EWNDOBJ *)j, (struct RGNOBJ *)&v9);
              *(_QWORD *)(v2 + 704) = v9;
              *(_DWORD *)(j + 184) |= 0x800000u;
            }
          }
        }
      }
LABEL_11:
      UNDODESKTOPCOORD::~UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v8);
    }
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v11);
}
