/*
 * XREFs of ?_HandleTipTruncation@@YAXPEAGH@Z @ 0x18010EA4C
 * Callers:
 *     ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x1802DF3FC (-_AppendTipText@@YAXPEAGHPEBG_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _HandleTipTruncation(unsigned __int16 *a1)
{
  if ( (unsigned __int16)(a1[126] + 10240) <= 0x3FFu )
    a1[126] = 0;
}
