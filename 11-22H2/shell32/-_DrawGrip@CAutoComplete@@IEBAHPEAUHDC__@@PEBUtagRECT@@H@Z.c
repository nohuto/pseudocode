/*
 * XREFs of ?_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1804A152C
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1801C9090 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::_DrawGrip(CAutoComplete *this, HDC a2, const struct tagRECT *a3, int a4)
{
  LONG top; // r11d
  int v7; // ecx
  int v9; // ebp
  int v10; // r12d
  HBRUSH SysColorBrush; // r14
  HGDIOBJ v12; // rbx
  COLORREF v13; // eax
  HPEN Pen; // rax
  HPEN v15; // r15
  HGDIOBJ v16; // r13
  int v17; // r14d
  int i; // ebx
  HPEN v19; // rax
  HPEN v20; // r14
  HGDIOBJ v21; // rax
  LONG v22; // r15d
  void *v23; // r13
  LONG j; // ebx
  HPEN v25; // rax
  HPEN v26; // r14
  HGDIOBJ v27; // r15
  int v28; // ebx
  int v29; // esi
  int v30; // ebx
  int v31; // esi
  DWORD SysColor; // [rsp+70h] [rbp+8h]
  DWORD color; // [rsp+88h] [rbp+20h]

  top = a3->top;
  v7 = a3->right - a3->left;
  if ( v7 >= a3->bottom - top )
    v7 = a3->bottom - top;
  v9 = v7 + a3->left;
  v10 = v7 + top;
  SysColorBrush = GetSysColorBrush(15);
  color = GetSysColor(20);
  SysColor = GetSysColor(16);
  if ( a4 )
  {
    v12 = SelectObject(a2, SysColorBrush);
    PatBlt(a2, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, 0xF00021u);
    SelectObject(a2, v12);
  }
  else
  {
    v13 = GetSysColor(15);
    Pen = CreatePen(0, 1, v13);
    v15 = Pen;
    if ( !Pen )
      return 0LL;
    v16 = SelectObject(a2, Pen);
    v17 = a3->top + 3;
    for ( i = a3->left + 3; i < v9; i += 4 )
    {
      MoveToEx(a2, i, v10, 0LL);
      LineTo(a2, v9, v17);
      v17 += 4;
    }
    SelectObject(a2, v16);
    DeleteObject(v15);
  }
  v19 = CreatePen(0, 1, color);
  v20 = v19;
  if ( !v19 )
    return 0LL;
  v21 = SelectObject(a2, v19);
  v22 = a3->top;
  v23 = v21;
  for ( j = a3->left; j < v9; j += 4 )
  {
    MoveToEx(a2, j, v10, 0LL);
    LineTo(a2, v9, v22);
    v22 += 4;
  }
  SelectObject(a2, v23);
  DeleteObject(v20);
  v25 = CreatePen(0, 1, SysColor);
  v26 = v25;
  if ( !v25 )
    return 0LL;
  v27 = SelectObject(a2, v25);
  v28 = a3->left + 1;
  v29 = a3->top + 1;
  while ( v28 < v9 )
  {
    MoveToEx(a2, v28, v10, 0LL);
    LineTo(a2, v9, v29);
    v30 = v28 + 1;
    v31 = v29 + 1;
    MoveToEx(a2, v30, v10, 0LL);
    LineTo(a2, v9, v31);
    v28 = v30 + 3;
    v29 = v31 + 3;
  }
  SelectObject(a2, v27);
  DeleteObject(v26);
  return 1LL;
}
