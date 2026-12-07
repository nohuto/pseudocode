/*
 * XREFs of ?GdiCreateSprite@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@@Z
 * Callers:
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHPEBG@Z
 *     GreTransferDwmStateToSpriteState
 * Callees:
 *     ?pSpCreateSprite@@YAPEAVSPRITE@@PEAUHDEV__@@PEAU_RECTL@@PEAUHWND__@@PEAU_POINTL@@@Z
 *     ?vSpDeleteSprite@@YAXPEAVSPRITE@@@Z
 */

struct SPRITE *__fastcall GdiCreateSprite(Gre::Base *a1, HWND a2, struct _POINTL *a3)
{
  struct SPRITE *v6; // rbx
  Gre::Base *v7; // rbp
  int v8; // eax
  unsigned int v10; // eax
  _QWORD *v11; // rdi
  unsigned int v12; // esi
  __int64 v13; // rcx
  struct _POINTL *v14; // r9
  HDEV v15; // rcx
  struct SPRITE *Sprite; // rax
  int v17; // eax
  _BYTE v18[56]; // [rsp+20h] [rbp-38h] BYREF
  struct _POINTL v19; // [rsp+60h] [rbp+8h] BYREF
  Gre::Base *v20; // [rsp+78h] [rbp+20h] BYREF

  v20 = a1;
  v6 = 0LL;
  Gre::Base::Globals(a1);
  SPRITELOCK::SPRITELOCK((__int64)v18, (__int64)&v20);
  v7 = v20;
  v8 = *((_DWORD *)v20 + 35);
  if ( v8 )
  {
    v10 = 8 * v8 + 32;
    if ( v10 )
    {
      v11 = (_QWORD *)Win32AllocPool(v10, 1836086087LL);
      if ( v11 )
      {
        v12 = 0;
        if ( *((_DWORD *)v7 + 35) )
        {
          while ( 1 )
          {
            v13 = *((_QWORD *)v7 + 18);
            v14 = 0LL;
            v19 = 0LL;
            v15 = *(HDEV *)(v13 + 8LL * v12);
            if ( a3 )
            {
              v14 = &v19;
              v19.x = a3->x - *((_DWORD *)v15 + 640);
              v19.y = a3->y - *((_DWORD *)v15 + 641);
            }
            Sprite = pSpCreateSprite(v15, a3, a2, v14);
            if ( !Sprite )
            {
              break;
            }
            v11[v12++ + 3] = Sprite;
            *((_QWORD *)Sprite + 1) = v11;
            if ( v12 >= *((_DWORD *)v7 + 35) )
            {
              goto LABEL_11;
            }
          }
          while ( v12 )
          {
            vSpDeleteSprite((struct SPRITE *)v11[--v12 + 3]);
          }
          Win32FreePool(v11);
        }
        else
        {
LABEL_11:
          *v11 = a2;
          v17 = *((_DWORD *)v7 + 35);
          *((_DWORD *)v11 + 4) = 0;
          v6 = (struct SPRITE *)v11;
          *((_DWORD *)v11 + 5) = v17;
          v11[1] = *((_QWORD *)v7 + 19);
          *((_QWORD *)v7 + 19) = v11;
        }
      }
    }
  }
  else
  {
    v6 = pSpCreateSprite((HDEV)a1, a3, a2, 0LL);
  }
  SPRITELOCK::~SPRITELOCK((__int64)v18);
  return v6;
}
