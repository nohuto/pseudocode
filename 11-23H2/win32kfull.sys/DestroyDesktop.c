/*
 * XREFs of ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 * Callers:
 *     UnmapDesktop
 * Callees:
 *     ?GetDesktopName@@YAPEBGPEAUtagDESKTOP@@@Z
 *     _PostThreadMessage
 *     UnpackAffectedThreadList
 *     WPP_RECORDER_AND_TRACE_SF_qS
 */

__int64 __fastcall DestroyDesktop(struct tagDESKTOP *a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  char v8; // bl
  char v9; // di
  const char *DesktopName; // rax
  void *v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+38h] [rbp-20h]

  v2 = *((_QWORD *)a1 + 5);
  if ( (*((_DWORD *)a1 + 12) & 8) != 0 )
  {
    return 0LL;
  }
  v3 = (_QWORD *)*((_QWORD *)a1 + 31);
  if ( v3 )
  {
    v12 = (void *)v3[1];
    if ( v12 )
    {
      Win32FreePool(v12);
      v3[1] = 0LL;
    }
    Win32FreePool(v3);
    *((_QWORD *)a1 + 31) = 0LL;
  }
  if ( a1 == (struct tagDESKTOP *)gpdeskRecalcQueueAttach )
  {
    UnpackAffectedThreadList();
  }
  v4 = v2 + 16;
  v5 = *(_QWORD *)(v2 + 16);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v2 + 16);
    do
    {
      v5 = v6;
      if ( (struct tagDESKTOP *)v6 == a1 )
      {
        break;
      }
      v4 = v6 + 32;
      v5 = *(_QWORD *)(v6 + 32);
      v6 = v5;
    }
    while ( v5 );
  }
  if ( v5 )
  {
    LockObjectAssignment(v4, *((_QWORD *)a1 + 4));
    UnlockObjectAssignment((__int64)a1 + 32);
  }
  v7 = *(_QWORD *)(v2 + 56);
  LockObjectAssignment((__int64)a1 + 32, *(_QWORD *)(v7 + 48));
  LockObjectAssignment(v7 + 48, (__int64)a1);
  PostThreadMessage(*(_QWORD *)(v7 + 16), 0x31Cu, 2uLL, 0LL);
  *((_DWORD *)a1 + 12) |= 8u;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    DesktopName = (const char *)GetDesktopName(a1);
    WPP_RECORDER_AND_TRACE_SF_qS(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      gFullLog,
      v13,
      v14,
      v15,
      v16,
      (char)a1,
      DesktopName);
  }
  return 1LL;
}
