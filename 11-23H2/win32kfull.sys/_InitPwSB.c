/*
 * XREFs of _InitPwSB
 * Callers:
 *     ?xxxEnableWndSBArrows@@YAHPEAUtagWND@@II@Z
 *     CalcSBStuff
 *     xxxRealDefWindowProc
 *     xxxSetScrollBar
 *     xxxShowScrollBar
 * Callees:
 *     ??4?$SharedPointerFieldpSBInfo@UtagSBINFO@@@tagWND@@QEAAPEAUtagSBINFO@@PEAU2@@Z
 *     DesktopAlloc
 */

__int64 __fastcall InitPwSB(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax
  PVOID v3; // rax

  v1 = (_QWORD *)(a1 + 152);
  result = *(_QWORD *)(a1 + 152);
  if ( !result )
  {
    v3 = DesktopAlloc(*(_QWORD *)(a1 + 24), 0x24u, 6LL);
    tagWND::SharedPointerFieldpSBInfo<tagSBINFO>::operator=(v1, (__int64)v3);
    if ( *v1 )
    {
      *(_DWORD *)(*v1 + 24LL) = 100;
      *(_DWORD *)(*v1 + 8LL) = 100;
    }
    return *v1;
  }
  return result;
}
