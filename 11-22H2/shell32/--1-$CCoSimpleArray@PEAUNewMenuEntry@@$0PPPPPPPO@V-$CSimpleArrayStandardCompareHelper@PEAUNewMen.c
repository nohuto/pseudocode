/*
 * XREFs of ??1?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@QEAA@XZ @ 0x1805DDB38
 * Callers:
 *     _CNewMenu::_GetNewInfoOnInvoke_::_1_::dtor$0 @ 0x1805E9CFC (_CNewMenu--_GetNewInfoOnInvoke_--_1_--dtor$0.c)
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$2 @ 0x1805EA94B (_CNewMenu--_InitMenuPopup_--_1_--dtor$2.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180062D5C (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 */

void __fastcall CCoSimpleArray<NewMenuEntry *,4294967294,CSimpleArrayStandardCompareHelper<NewMenuEntry *>>::~CCoSimpleArray<NewMenuEntry *,4294967294,CSimpleArrayStandardCompareHelper<NewMenuEntry *>>(
        __int64 a1)
{
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll(a1);
}
