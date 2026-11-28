/*
 * XREFs of ??1NewMenuExtIterator@@QEAA@XZ @ 0x18003DED4
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x180014018 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$4 @ 0x180150E8D (_CNewMenu--_InitMenuPopup_--_1_--dtor$4.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x180546CAC (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     _CNewMenu::BuildNewObjectInfoCache_::_1_::dtor$0 @ 0x180546EA4 (_CNewMenu--BuildNewObjectInfoCache_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall NewMenuExtIterator::~NewMenuExtIterator(NewMenuExtIterator *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
    operator delete(v2, 8uLL);
  v3 = *(void **)this;
  *(_QWORD *)this = 0LL;
  if ( v3 )
    operator delete(v3, 0x18uLL);
}
