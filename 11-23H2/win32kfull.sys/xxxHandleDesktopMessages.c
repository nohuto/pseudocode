/*
 * XREFs of ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 * Callers:
 *     xxxDesktopThread
 * Callees:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     xxxCleanupMotherDesktopWindow
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 */

__int64 __fastcall xxxHandleDesktopMessages(struct tagTHREADINFO *a1, struct tagTERMINAL *a2)
{
  char v4; // bl
  __int64 v5; // rdx
  int v7; // eax
  __int128 v8; // [rsp+50h] [rbp-38h] BYREF
  __int128 v9; // [rsp+60h] [rbp-28h]
  __int128 v10; // [rsp+70h] [rbp-18h]

  v8 = 0LL;
  v4 = 1;
  v9 = 0LL;
  v10 = 0LL;
  while ( 1 )
  {
    if ( !(unsigned int)xxxInternalGetMessage(&v8, 0LL, 0, 0, 1, 0) )
    {
      return 1LL;
    }
    if ( a2 == (struct tagTERMINAL *)&gTermNOIO )
    {
      v7 = DWORD2(v8);
      if ( DWORD2(v8) != 18 )
      {
        goto LABEL_6;
      }
      xxxCleanupMotherDesktopWindow((__int64)a2);
    }
    v7 = DWORD2(v8);
    if ( DWORD2(v8) == 18 )
    {
      v5 = *((unsigned int *)a1 + 228);
      if ( (unsigned int)v5 <= 1 )
      {
        break;
      }
    }
LABEL_6:
    if ( v7 == 796 )
    {
      if ( (_QWORD)v9 == 2LL )
      {
        DestroyPendingDesktops(a1, a2);
      }
    }
    else
    {
      xxxDispatchMessage((__int64)&v8, v5);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      8u,
      0x15u,
      (GUID *)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids,
      *((_DWORD *)a1 + 228));
  }
  return 0LL;
}
