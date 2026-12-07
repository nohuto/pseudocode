/*
 * XREFs of GreSetLayout
 * Callers:
 *     _GetDCEx
 *     GreCreateCompatibleDC
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?dwSetLayout@DC@@QEAAKJK@Z
 */

__int64 __fastcall GreSetLayout(struct HOBJ__ *a1, int a2, int a3)
{
  unsigned int v5; // ebx
  DC *v7[9]; // [rsp+20h] [rbp-48h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v7, a1);
  if ( v7[0] )
  {
    v5 = DC::dwSetLayout(v7[0], a2, a3);
  }
  else
  {
    v5 = -1;
  }
  DCOBJ::~DCOBJ((DCOBJ *)v7);
  return v5;
}
