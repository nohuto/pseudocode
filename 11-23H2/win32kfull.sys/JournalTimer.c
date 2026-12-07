/*
 * XREFs of ?JournalTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 */

void __fastcall JournalTimer(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a4 + 104);
  if ( v4 )
  {
    WakeSomeone(*(_QWORD *)(v4 + 440), 0LL, *(_DWORD *)(*(_QWORD *)(v4 + 440) + 404LL), 0LL);
  }
}
