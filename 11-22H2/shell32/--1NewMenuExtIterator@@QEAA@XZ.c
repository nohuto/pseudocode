/*
 * XREFs of ??1NewMenuExtIterator@@QEAA@XZ @ 0x1805E3AAC
 * Callers:
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1805E3BC8 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     _CNewMenu::BuildNewObjectInfoCache_::_1_::dtor$0 @ 0x1805E3DC0 (_CNewMenu--BuildNewObjectInfoCache_--_1_--dtor$0.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805EA434 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$4 @ 0x1805EA963 (_CNewMenu--_InitMenuPopup_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall NewMenuExtIterator::~NewMenuExtIterator(NewMenuExtIterator *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
    operator delete(v2);
  v3 = *(void **)this;
  *(_QWORD *)this = 0LL;
  if ( v3 )
    operator delete(v3);
}
