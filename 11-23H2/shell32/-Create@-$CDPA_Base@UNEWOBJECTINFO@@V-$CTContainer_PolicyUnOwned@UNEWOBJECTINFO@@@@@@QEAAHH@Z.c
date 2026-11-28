/*
 * XREFs of ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z @ 0x1804C0CFC
 * Callers:
 *     ??0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z @ 0x1804C09D8 (--0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z.c)
 *     ??0CFolderMenu@@QEAA@XZ @ 0x1804C0AB4 (--0CFolderMenu@@QEAA@XZ.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1805E31C8 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805E9A34 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800832F8 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_Create(4);
  *a1 = v2;
  return v2 != 0LL;
}
