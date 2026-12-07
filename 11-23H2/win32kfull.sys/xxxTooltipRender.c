/*
 * XREFs of ?xxxTooltipRender@@YAXPEAUtagTOOLTIPWND@@PEAUHDC__@@@Z
 * Callers:
 *     xxxTooltipWndProc
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     CALL_LPK
 *     FillRect
 *     GetDPIMETRICSForDpi
 *     GreExtTextOutW
 *     GreSelectFontInternal
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetTextColor
 *     xxxClientExtTextOutW
 */

void __fastcall xxxTooltipRender(WCHAR **a1, Gre::Base *a2)
{
  struct HOBJ__ **DPIMETRICSForDpi; // rax
  unsigned int v5; // edi
  _DWORD *v6; // r9
  int v7; // r8d
  int v8; // ecx
  int v9; // edi
  struct tagTHREADINFO *v10; // rax
  int v11; // eax
  WCHAR *SourceString; // r10
  __int64 v13; // rcx
  RECT v14; // [rsp+40h] [rbp-38h] BYREF

  if ( a1[6] )
  {
    DPIMETRICSForDpi = GetDPIMETRICSForDpi(*(unsigned __int16 *)(*((_QWORD *)*a1 + 5) + 284LL));
    GreSelectFontInternal((__int64)a2, (__int64)DPIMETRICSForDpi[7], 1);
    GreSetTextColor((__int64)a2, *(_DWORD *)(gpsi + 4660LL));
    v5 = *(_DWORD *)(gpsi + 4664LL);
    v6 = (_DWORD *)*((_QWORD *)*a1 + 5);
    v7 = v6[27];
    v8 = v6[26];
    v14.left = 0;
    v14.right = v6[28] - v8;
    v14.top = v6[27] - v7;
    v14.bottom = v6[29] - v7;
    if ( v5 == (unsigned int)GreGetNearestColor((__int64)a2, v5) )
    {
      GreSetBkColor((__int64)a2, v5);
      v9 = 2;
    }
    else
    {
      FillRect((HDC)a2, &v14, *(HBRUSH *)(gpsi + 4888LL));
      GreSetBkMode((__int64)a2, 1);
      v9 = 4;
    }
    v10 = PtiCurrentShared();
    v11 = CALL_LPK((__int64)v10);
    SourceString = a1[6];
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( SourceString[v13] );
    if ( v11 )
    {
      xxxClientExtTextOutW(a2, 2, 1, v9, &v14, SourceString, v13);
    }
    else
    {
      GreExtTextOutW((__int64)a2, 2, 1, v9, &v14, SourceString, v13);
    }
  }
}
