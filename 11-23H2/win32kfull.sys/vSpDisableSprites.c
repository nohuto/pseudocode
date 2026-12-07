/*
 * XREFs of ?vSpDisableSprites@@YAXPEAUHDEV__@@@Z
 * Callers:
 *     vSpDisableSpritesWrap
 * Callees:
 *     ?vSpDeleteExMirror@@YAXPEAUHDEV__@@@Z
 *     ?vSpDeleteSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpDeleteSurface@@YAXPEAU_SURFOBJ@@@Z
 *     memset_0
 */

void __fastcall vSpDisableSprites(_QWORD *a1)
{
  HDEV v1; // rdi
  __int64 v2; // rcx
  Gre::Base *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v1 = (HDEV)(a1 + 10);
  v2 = a1[150];
  *((_QWORD *)v1 + 140) = 0LL;
  *((_QWORD *)v1 + 139) = 0LL;
  *((_DWORD *)v1 + 271) = 0;
  if ( v2 )
  {
    do
    {
      v6 = *(_QWORD *)(v2 + 24);
      vSpDeleteSprite((struct SPRITE *)v2);
      v2 = v6;
    }
    while ( v6 );
  }
  vSpDeleteExMirror(*(_QWORD **)v1);
  if ( !*((_DWORD *)Gre::Base::Globals(v3) + 798) )
  {
    vSpDeleteSurface(*((struct _SURFOBJ **)v1 + 128));
  }
  v7 = *((_QWORD *)v1 + 87);
  v8 = *((_QWORD *)v1 + 88);
  v9 = *((_QWORD *)v1 + 108);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v7);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v8);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v9);
  GreDeleteObject(*((_QWORD *)v1 + 132));
  v4 = (void *)*((_QWORD *)v1 + 17);
  if ( v4 )
  {
    Win32FreePool(v4);
  }
  v5 = (void *)*((_QWORD *)v1 + 8);
  if ( v5 )
  {
    EngFreeMem(v5);
  }
  if ( *((_QWORD *)v1 + 129) )
  {
    REGION::vDeleteREGION();
  }
  if ( *((_QWORD *)v1 + 130) )
  {
    REGION::vDeleteREGION();
  }
  if ( *((_QWORD *)v1 + 131) )
  {
    REGION::vDeleteREGION();
  }
  if ( *((_QWORD *)v1 + 15) )
  {
    GreDeleteSemaphore();
  }
  if ( *((_QWORD *)v1 + 16) )
  {
    GreDeleteSemaphore();
  }
  memset_0(v1, 0, 0x540uLL);
}
