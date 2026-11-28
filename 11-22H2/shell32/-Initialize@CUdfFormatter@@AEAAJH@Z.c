/*
 * XREFs of ?Initialize@CUdfFormatter@@AEAAJH@Z @ 0x18053A02C
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x18053A180 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x18053A714 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ @ 0x18053A7C0 (-_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ.c)
 */

__int64 __fastcall CUdfFormatter::Initialize(CUdfFormatter *lParam, unsigned int a2)
{
  int v3; // edi
  HWND v4; // rcx

  if ( a2 > 0x19 )
    return (unsigned int)-2147024809;
  *(_DWORD *)lParam = a2;
  v3 = CUdfFormatter::_OpenMutexForDrive(lParam);
  if ( v3 < 0 )
  {
    v4 = (HWND)CUdfFormatter::s_rghwndCurrentWindowForDrives[*(int *)lParam];
    if ( v4 )
      SetForegroundWindow(v4);
    else
      EnumWindows(CUdfFormatter::s_EnumWindowsBringToForeground, (LPARAM)lParam);
    goto LABEL_8;
  }
  v3 = CUdfFormatter::_InitializeInternal(lParam, 0);
  if ( v3 < 0 )
LABEL_8:
    *(_DWORD *)lParam = -1;
  return (unsigned int)v3;
}
