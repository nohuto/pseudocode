/*
 * XREFs of ?GetBorderRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 * Callers:
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?GetMarginAdjustedWindowRect@CAcrylicSheet@@CA?AUtagRECT@@PEAVCWindowData@@@Z
 *     ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 */

struct tagRECT *__fastcall CTopLevelWindow::GetBorderRect(
        CTopLevelWindow *this,
        struct tagRECT *__return_ptr retstr,
        __int64 a3,
        int *a4)
{
  char v4; // si
  char IsHighContrastMode; // al
  LONG v8; // r11d
  unsigned int v9; // edx
  LONG v10; // ecx
  int v11; // r10d
  int v12; // r9d
  _DWORD *v13; // rax
  int v14; // ecx
  int v15; // r8d
  struct tagRECT *result; // rax
  _DWORD *v17; // rdx

  v4 = a3;
  if ( (*((_BYTE *)this + 624) & 0x20) != 0 )
  {
    v12 = HIDWORD(*(_OWORD *)((char *)this + 676));
    v8 = *(_QWORD *)((char *)this + 684);
    v11 = HIDWORD(*(_QWORD *)((char *)this + 676));
    v10 = *(_OWORD *)((char *)this + 676);
  }
  else
  {
    IsHighContrastMode = CDesktopManager::IsHighContrastMode((__int64)this, (__int64)retstr, a3, a4);
    v8 = 0;
    if ( IsHighContrastMode )
    {
      v10 = 0;
      v11 = 0;
      v12 = 0;
    }
    else
    {
      v9 = (*(_DWORD *)(*((_QWORD *)this + 94) + 348LL) + 48) / 0x60u;
      v10 = *((_DWORD *)this + 157) - v9;
      if ( v10 < 0 )
      {
        v10 = 0;
      }
      v11 = *((_DWORD *)this + 158) - v9;
      if ( v11 < 0 )
      {
        v11 = 0;
      }
      v12 = *((_DWORD *)this + 160) - v9;
      if ( v12 < 0 )
      {
        v12 = 0;
      }
    }
  }
  if ( v4 )
  {
    v17 = (_DWORD *)*((_QWORD *)this + 94);
    v15 = v17[14];
    retstr->left = v17[12] + v10;
    retstr->top = v8 + v17[13];
    v14 = v17[15];
  }
  else
  {
    v13 = (_DWORD *)*((_QWORD *)this + 94);
    retstr->left = v10;
    retstr->top = v8;
    v14 = v13[15] - v13[13];
    v15 = v13[14] - v13[12];
  }
  result = retstr;
  retstr->right = v15 - v11;
  retstr->bottom = v14 - v12;
  return result;
}
