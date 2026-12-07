/*
 * XREFs of ?xxxMNDoScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@IH@Z
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNButtonDown
 *     xxxMNDoubleClick
 *     xxxMNSelectItem
 * Callees:
 *     _SetTimer
 *     FindTimer
 *     xxxMNSetTop
 */

__int64 __fastcall xxxMNDoScroll(HDC **a1, unsigned int a2, int a3)
{
  __int64 v4; // rbx
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // r8d

  v4 = a2;
  v6 = *(_DWORD *)(*((_QWORD *)**a1 + 5) + 116LL);
  if ( a2 == -3 )
  {
    v7 = -1;
  }
  else
  {
    if ( a2 != -4 )
    {
      return 0LL;
    }
    v7 = 1;
  }
  if ( (unsigned int)xxxMNSetTop(a1, v6 + v7) )
  {
    v8 = *(_DWORD *)(gpsi + 4976LL);
    if ( !a3 )
    {
      v8 >>= 2;
    }
    SetTimer(*((_QWORD *)**a1 + 2), v4, v8, 0LL, 0);
  }
  else if ( !a3 )
  {
    FindTimer(*((_QWORD *)**a1 + 2), v4, 0, 1, 0LL);
  }
  return 1LL;
}
