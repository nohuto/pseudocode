/*
 * XREFs of ?_HandleTipTruncation@@YAXPEAGH@Z
 * Callers:
 *     ?_AppendTipText@@YAXPEAGHPEBG_N@Z
 * Callees:
 *     <none>
 */

void __fastcall _HandleTipTruncation(unsigned __int16 *a1)
{
  if ( (unsigned __int16)(a1[126] + 10240) <= 0x3FFu )
  {
    a1[126] = 0;
  }
}
