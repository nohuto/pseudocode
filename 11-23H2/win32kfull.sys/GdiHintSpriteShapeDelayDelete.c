/*
 * XREFs of ?GdiHintSpriteShapeDelayDelete@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@H@Z
 * Callers:
 *     GreHintSpriteShapeDelayDelete
 * Callees:
 *     ?pSpGetMetaSprite@@YAPEAU_METASPRITE@@PEBU_SPRITESTATE@@PEAUHWND__@@PEAX_N@Z
 *     ?pSpGetSpriteDelayDelete@@YAPEAVSPRITE@@PEAU_SPRITESTATE@@PEAUHWND__@@PEAX@Z
 *     ?pSpHintSpriteShape@@YAHPEAVSPRITE@@PEAUHBITMAP__@@H@Z
 */

__int64 __fastcall GdiHintSpriteShapeDelayDelete(HDEV a1, HWND a2, HBITMAP a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // r15d
  HDEV v7; // r13
  int v8; // r14d
  const struct _SPRITESTATE *v9; // rcx
  struct _METASPRITE *MetaSprite; // rsi
  int v11; // r10d
  __int64 v12; // rdi
  struct SPRITE *v13; // rcx
  int v14; // r12d
  unsigned int v15; // ecx
  __int64 v16; // rax
  struct SPRITE *v18; // rdi
  int v19; // ebx
  _BYTE v20[72]; // [rsp+20h] [rbp-48h] BYREF
  HDEV v21; // [rsp+70h] [rbp+8h] BYREF
  HBITMAP hsurf; // [rsp+80h] [rbp+18h]

  hsurf = a3;
  v21 = a1;
  v4 = 0;
  v5 = 0;
  SPRITELOCK::SPRITELOCK((__int64)v20, (__int64)&v21);
  v7 = v21;
  v8 = 0;
  v9 = (const struct _SPRITESTATE *)(v21 + 20);
  if ( *((_DWORD *)v21 + 35) )
  {
    MetaSprite = pSpGetMetaSprite(v9, a2, 0LL, 1);
    if ( MetaSprite )
    {
      LODWORD(v12) = 0;
      if ( v11 )
      {
        do
        {
          v13 = (struct SPRITE *)*((_QWORD *)MetaSprite + (unsigned int)v12 + 3);
          v14 = *(_DWORD *)v13 & 0x200;
          v5 = pSpHintSpriteShape(v13, (HSURF)hsurf, 0);
          if ( !v5 )
          {
            while ( (_DWORD)v12 )
            {
              v12 = (unsigned int)(v12 - 1);
              pSpHintSpriteShape(*((struct SPRITE **)MetaSprite + v12 + 3), 0LL, 0);
            }
            goto LABEL_15;
          }
          if ( !v14 && (**((_DWORD **)MetaSprite + (unsigned int)v12 + 3) & 0x200) != 0 )
          {
            v8 = 1;
          }
          LODWORD(v12) = v12 + 1;
        }
        while ( (unsigned int)v12 < *((_DWORD *)v7 + 35) );
        v15 = *((_DWORD *)MetaSprite + 4) | 0x40;
        if ( !hsurf )
        {
          v15 = *((_DWORD *)MetaSprite + 4) & 0xFFFFFFBF;
        }
        *((_DWORD *)MetaSprite + 4) = v15;
      }
    }
  }
  else
  {
    v18 = pSpGetSpriteDelayDelete(v9, a2, 0LL);
    v19 = *(_DWORD *)v18;
    v5 = pSpHintSpriteShape(v18, (HSURF)a3, 0);
    if ( (v19 & 0x200) == 0 && _bittest((const signed __int32 *)v18, 9u) )
    {
      v16 = SGDGetSessionState();
      goto LABEL_13;
    }
  }
  v16 = SGDGetSessionState();
  if ( v8 == 1 )
  {
LABEL_13:
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v16 + 32) + 23656LL), 1u);
  }
  v4 = v5;
LABEL_15:
  SPRITELOCK::~SPRITELOCK((__int64)v20);
  return v4;
}
