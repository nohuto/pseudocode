/*
 * XREFs of EditionUnloadCursorsAndIcons
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void EditionUnloadCursorsAndIcons()
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rcx
  char v1; // dl
  __int64 *v2; // rbx
  __int64 v3; // rsi
  char *v4; // rdi
  __int64 v5; // rbp
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rbp
  __int64 v11; // rax

  v0 = WPP_GLOBAL_Control;
  v1 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v1 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      10LL,
      4u,
      3u,
      0xAu,
      (LPGUID)&WPP_4059c49c508a3d04c39d7a034145ba4e_Traceguids);
  }
  v2 = (__int64 *)&unk_1C035F268;
  v3 = 7LL;
  v4 = (char *)&unk_1C035F268;
  do
  {
    v5 = *v2;
    if ( *v2 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v0);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      *(_QWORD *)(v5 + 24) = CurrentProcessWin32Process;
      HMAssignmentUnlock((__int64)v4);
    }
    v4 += 552;
    v2 += 69;
    --v3;
  }
  while ( v3 );
  v7 = 0LL;
  v8 = 0LL;
  v9 = 19LL;
  do
  {
    v10 = *(_QWORD *)(v7 + gasyscur[0] + 8);
    if ( v10 )
    {
      v11 = PsGetCurrentProcessWin32Process(v0);
      if ( v11 )
      {
        v11 &= -(__int64)(*(_QWORD *)v11 != 0LL);
      }
      *(_QWORD *)(v10 + 24) = v11;
      HMAssignmentUnlock((__int64)&gasyscur[v8 + 1]);
    }
    v8 += 69LL;
    v7 += 552LL;
    --v9;
  }
  while ( v9 );
  if ( gpCursorSizes )
  {
    Win32FreePool(gpCursorSizes);
  }
  gpCursorSizes = 0LL;
}
