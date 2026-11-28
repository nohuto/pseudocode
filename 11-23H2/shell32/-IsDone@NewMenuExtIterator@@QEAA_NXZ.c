/*
 * XREFs of ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1805E57C8
 * Callers:
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1805E31C8 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1805E3F5C (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x1805E4350 (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805E9A34 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsCentDone@NewMenuExtIterator@@AEAA_NXZ @ 0x1805E57A8 (-IsCentDone@NewMenuExtIterator@@AEAA_NXZ.c)
 *     ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ @ 0x1805E581C (-IsRegDone@NewMenuExtIterator@@AEAA_NXZ.c)
 */

char __fastcall NewMenuExtIterator::IsDone(NewMenuExtIterator *this)
{
  char IsCentDone; // al
  NewMenuExtIterator *v2; // r8
  char v3; // dl

  IsCentDone = NewMenuExtIterator::IsCentDone(this);
  v3 = 0;
  if ( IsCentDone )
    return NewMenuExtIterator::IsRegDone(v2);
  return v3;
}
