/*
 * XREFs of ?_AddTimeSample@CDragDropHelper@@AEAAHPEBUtagPOINT@@K@Z @ 0x1801A73EC
 * Callers:
 *     ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z @ 0x1801A77A8 (-_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragDropHelper::_AddTimeSample(CDragDropHelper *this, const struct tagPOINT *a2, int a3)
{
  _DWORD *v3; // r9
  int v4; // eax
  unsigned __int64 v5; // kr00_8
  __int64 result; // rax

  *(struct tagPOINT *)((char *)this + 8 * *((int *)this + 316) + 1276) = *a2;
  v3 = (_DWORD *)((char *)this + 1272);
  *((_DWORD *)this + *((int *)this + 316) + 325) = a3;
  v4 = *((_DWORD *)this + 316) + 1;
  if ( *((_DWORD *)this + 316) == 2 )
    *v3 = 1;
  v5 = v4;
  result = (unsigned int)*v3;
  *((_DWORD *)this + 316) = v5 % 3;
  return result;
}
