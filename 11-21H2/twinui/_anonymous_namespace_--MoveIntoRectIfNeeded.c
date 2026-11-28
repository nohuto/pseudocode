/*
 * XREFs of _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1802CE8D8
 * Callers:
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x1802CD2CC (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802E7154 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x1802D0298 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

char __fastcall anonymous_namespace_::MoveIntoRectIfNeeded(int *a1, int *a2, int *a3, int *a4)
{
  int v4; // r14d
  int v7; // esi
  int v11; // eax
  int v12; // r9d
  int v13; // r11d
  int v14; // r10d
  int v15; // ecx
  int v16; // r8d
  int v17; // r8d
  int v18; // ebp
  int v19; // edx
  int v20; // r9d
  int v21; // ecx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *a3;
  v7 = a3[1];
  if ( *a3 >= *a1 && v4 + *a2 <= a1[2] && v7 >= a1[1] && v7 + a2[1] <= a1[3] )
    return 0;
  v11 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(10);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x289,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v11);
  v12 = a3[1];
  v13 = 10;
  v14 = 10;
  v15 = a2[1];
  v16 = *a3 + *a2;
  *a4 = *a3;
  a4[1] = v12;
  a4[2] = v16;
  a4[3] = v12 + v15;
  v17 = *a2;
  v18 = a2[1];
  v19 = a1[2] - *a1;
  v20 = a1[3] - a1[1];
  if ( *a2 >= v19 - 20 )
    v17 = a1[2] - *a1 - 20;
  v21 = a2[1];
  if ( v18 >= v20 - 20 )
    v21 = v20 - 20;
  if ( v17 < 0 )
  {
    v17 = *a2;
    if ( *a2 >= v19 )
      v17 = a1[2] - *a1;
    if ( v17 >= v19 )
      v13 = 0;
    else
      v13 = (v19 - v17) / 2;
  }
  if ( v21 < 0 )
  {
    v21 = a2[1];
    if ( v18 >= v20 )
      v21 = a1[3] - a1[1];
    if ( v21 >= v20 )
      v14 = 0;
    else
      v14 = (v20 - v21) / 2;
  }
  if ( v4 <= *a1 )
  {
    *a4 = v13;
    a4[2] = v17 + v13;
  }
  v22 = a1[2];
  if ( v4 >= v22 || a4[2] >= v22 )
  {
    v23 = v22 - v17 - v13;
    *a4 = v23;
    a4[2] = v17 + v23;
  }
  if ( v7 <= a1[1] )
  {
    a4[1] = v14;
    a4[3] = v21 + v14;
  }
  v24 = a1[3];
  if ( v7 >= v24 || a4[3] >= v24 )
  {
    v25 = v24 - v21 - v14;
    a4[1] = v25;
    a4[3] = v21 + v25;
  }
  return 1;
}
