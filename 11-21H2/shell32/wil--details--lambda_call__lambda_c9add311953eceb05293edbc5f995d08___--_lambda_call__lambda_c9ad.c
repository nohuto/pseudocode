/*
 * XREFs of wil::details::lambda_call__lambda_c9add311953eceb05293edbc5f995d08___::_lambda_call__lambda_c9add311953eceb05293edbc5f995d08___ @ 0x1805468B4
 * Callers:
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$3 @ 0x180150E7B (_CNewMenu--_InitMenuPopup_--_1_--dtor$3.c)
 *     _CNewMenu::_GetNewInfoOnInvoke_::_1_::dtor$1 @ 0x180549C42 (_CNewMenu--_GetNewInfoOnInvoke_--_1_--dtor$1.c)
 * Callees:
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1800E32D4 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 */

void __fastcall wil::details::lambda_call__lambda_c9add311953eceb05293edbc5f995d08___::_lambda_call__lambda_c9add311953eceb05293edbc5f995d08___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    FreeNewMenuEntries(*(_QWORD **)a1);
  }
}
