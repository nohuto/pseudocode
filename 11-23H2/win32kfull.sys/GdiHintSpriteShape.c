/*
 * XREFs of ?GdiHintSpriteShape@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@HH@Z
 * Callers:
 *     GreHintSpriteShape
 *     GreTransferDwmStateToSpriteState
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?pSpGetMetaSprite@@YAPEAU_METASPRITE@@PEBU_SPRITESTATE@@PEAUHWND__@@PEAX_N@Z
 *     ?pSpGetSprite@@YAPEAVSPRITE@@PEAU_SPRITESTATE@@PEAUHWND__@@PEAX@Z
 *     ?pSpHintSpriteShape@@YAHPEAVSPRITE@@PEAUHBITMAP__@@H@Z
 *     ?vSpAddAndCompactDirtyRect@@YAXPEAVSPRITE@@VERECTL@@@Z
 */

__int64 __fastcall GdiHintSpriteShape(HDEV a1, HWND a2, HSURF a3, int a4, int a5)
{
  unsigned int v6; // edi
  unsigned int v7; // r15d
  HDEV v10; // r13
  int v11; // esi
  const struct _SPRITESTATE *v12; // rcx
  struct SPRITE *Sprite; // rax
  signed __int32 *v14; // r14
  int v15; // ebx
  __int64 v16; // rax
  int v18; // r10d
  struct _METASPRITE *MetaSprite; // r14
  __int64 v20; // rbx
  __int64 v21; // r15
  int v22; // r12d
  __int128 *v23; // rcx
  unsigned int v24; // ecx
  __int128 *v25; // rcx
  HDEV v26; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v27[8]; // [rsp+28h] [rbp-60h] BYREF
  __int128 v28; // [rsp+30h] [rbp-58h]
  _OWORD v29[4]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v30; // [rsp+90h] [rbp+8h]

  v26 = a1;
  v6 = 0;
  v7 = 0;
  SPRITELOCK::SPRITELOCK((__int64)v27, (__int64)&v26);
  v10 = v26;
  v11 = 0;
  v12 = (const struct _SPRITESTATE *)(v26 + 20);
  if ( *((_DWORD *)v26 + 35) )
  {
    MetaSprite = pSpGetMetaSprite(v12, a2, 0LL, 0);
    if ( MetaSprite )
    {
      LODWORD(v20) = 0;
      if ( v18 )
      {
        do
        {
          v21 = *((_QWORD *)MetaSprite + (unsigned int)v20 + 3);
          v22 = *(_DWORD *)v21 & 0x200;
          v30 = pSpHintSpriteShape((struct SPRITE *)v21, a3, a4);
          if ( !v30 )
          {
            while ( (_DWORD)v20 )
            {
              v20 = (unsigned int)(v20 - 1);
              pSpHintSpriteShape(*((struct SPRITE **)MetaSprite + v20 + 3), 0LL, a4);
            }
            goto LABEL_9;
          }
          if ( !v22 && (*(_DWORD *)v21 & 0x200) != 0 )
          {
            v11 = 1;
          }
          if ( a5 && !ERECTL::bEmpty((ERECTL *)(v21 + 80)) )
          {
            v28 = *v23;
            v29[0] = v28;
            vSpAddAndCompactDirtyRect((volatile __int64 *)v21, v29);
          }
          LODWORD(v20) = v20 + 1;
        }
        while ( (unsigned int)v20 < *((_DWORD *)v10 + 35) );
        v7 = v30;
        v24 = *((_DWORD *)MetaSprite + 4) | 0x40;
        if ( !a3 )
        {
          v24 = *((_DWORD *)MetaSprite + 4) & 0xFFFFFFBF;
        }
        *((_DWORD *)MetaSprite + 4) = v24;
      }
    }
  }
  else
  {
    Sprite = pSpGetSprite(v12, a2, 0LL);
    v14 = (signed __int32 *)Sprite;
    if ( Sprite )
    {
      v15 = *(_DWORD *)Sprite;
      v7 = pSpHintSpriteShape(Sprite, a3, a4);
      if ( (v15 & 0x200) == 0 )
      {
        v11 = _bittest(v14, 9u);
      }
      if ( a5 && !ERECTL::bEmpty((ERECTL *)(v14 + 20)) )
      {
        v28 = *v25;
        v29[0] = v28;
        vSpAddAndCompactDirtyRect((volatile __int64 *)v14, v29);
      }
    }
  }
  v16 = SGDGetSessionState();
  if ( v11 == 1 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v16 + 32) + 23656LL), 1u);
  }
  v6 = v7;
LABEL_9:
  SPRITELOCK::~SPRITELOCK((__int64)v27);
  return v6;
}
