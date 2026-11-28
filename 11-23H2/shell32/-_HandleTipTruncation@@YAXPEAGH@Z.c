/*
 * XREFs of ?_HandleTipTruncation@@YAXPEAGH@Z @ 0x180110454
 * Callers:
 *     ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x1802DEC0C (-_AppendTipText@@YAXPEAGHPEBG_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _HandleTipTruncation(unsigned __int16 *a1)
{
  if ( (unsigned __int16)(a1[126] + 10240) <= 0x3FFu )
    a1[126] = 0;
}
