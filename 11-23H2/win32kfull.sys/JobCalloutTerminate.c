/*
 * XREFs of ?JobCalloutTerminate@@YAHPEAUtagW32JOB@@@Z
 * Callers:
 *     UserJobCallout
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall JobCalloutTerminate(struct tagW32JOB *a1)
{
  char v2; // dl
  void *v3; // rcx
  struct tagW32JOB *v4; // rdx
  struct tagW32JOB *v5; // rcx

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v2,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      24,
      4u,
      8u,
      0x18u,
      (LPGUID)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
      a1);
  }
  v3 = (void *)*((_QWORD *)a1 + 7);
  if ( v3 )
  {
    Win32FreePool(v3);
    *((_QWORD *)a1 + 7) = 0LL;
    *((_DWORD *)a1 + 12) = 0;
    *((_DWORD *)a1 + 13) = 0;
  }
  v4 = (struct tagW32JOB *)gpJobsList;
  v5 = (struct tagW32JOB *)gpJobsList;
  if ( gpJobsList )
  {
    while ( v5 != a1 )
    {
      v4 = v5;
      v5 = *(struct tagW32JOB **)v5;
      if ( !v5 )
      {
        goto LABEL_14;
      }
    }
    *(_QWORD *)v4 = *(_QWORD *)a1;
  }
LABEL_14:
  RtlDestroyAtomTable(*((PRTL_ATOM_TABLE *)a1 + 2));
  Win32FreePool(a1);
  return 1LL;
}
