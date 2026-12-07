/*
 * XREFs of PrepareGammaRampData
 * Callers:
 *     xxxSwitchDesktopWithFade
 * Callees:
 *     <none>
 */

__int64 __fastcall PrepareGammaRampData(unsigned int *a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  HDC DCEx; // rax
  HWND v8; // rdi
  unsigned int DeviceCaps; // eax
  HDC v10; // rdx
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  _DWORD *v13; // rax
  HDC v14; // rdx
  _DWORD *v15; // rsi
  _QWORD *i; // r9
  __int64 DisplayDC; // rax
  __int64 v19; // rax
  int v20; // ecx
  unsigned int v21; // eax

  v6 = 0;
  DCEx = _GetDCEx(*(HWND *)(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 464LL) + 8LL) + 24LL), 0LL, 0x800003u);
  v8 = (HWND)DCEx;
  if ( !DCEx )
  {
    return 3221225495LL;
  }
  DeviceCaps = GreGetDeviceCaps((__int64)DCEx, 116LL);
  *a1 = DeviceCaps;
  if ( DeviceCaps < 0x3C )
  {
    *a1 = 60;
  }
  _ReleaseDC(v8, v10);
  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  v11 = *(_QWORD *)(gpDispInfo + 104LL);
  while ( v11 )
  {
    v19 = *(_QWORD *)(v11 + 40);
    v11 = *(_QWORD *)(v11 + 56);
    v20 = *(_DWORD *)(v19 + 24);
    v21 = v6 + 1;
    if ( (v20 & 1) == 0 )
    {
      v21 = v6;
    }
    v6 = v21;
  }
  v12 = 1544LL * v6;
  if ( v12 > 0xFFFFFFFF || (unsigned int)v12 >= 0xFFFFF9F8 )
  {
    _ReleaseDC(v8, 0LL);
    GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    return 3221225621LL;
  }
  v13 = (_DWORD *)Win32AllocPoolZInit((unsigned int)(v12 + 1544), 1835231559LL);
  v15 = v13;
  if ( !v13 )
  {
    _ReleaseDC(v8, v14);
    GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    return 3221225495LL;
  }
  *v13 = v6;
  if ( !gProtocolType )
  {
    for ( i = *(_QWORD **)(gpDispInfo + 104LL); i; i = (_QWORD *)i[7] )
    {
      if ( (*(_DWORD *)(i[5] + 24LL) & 1) != 0 )
      {
        DisplayDC = GreCreateDisplayDC(i[10], 0LL, 2LL);
        if ( DisplayDC )
        {
          GreDeleteDC(DisplayDC);
        }
        break;
      }
    }
  }
  *a3 = 0;
  *a2 = v15;
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  return 0LL;
}
