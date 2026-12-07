/*
 * XREFs of ?CreateW32Job@@YAPEAUtagW32JOB@@PEAU_EJOB@@@Z
 * Callers:
 *     UserJobCallout
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

// write access to const memory has been detected, the output may be wrong!
struct tagW32JOB *__fastcall CreateW32Job(struct _EJOB *a1, __int64 a2, __int64 a3, int a4)
{
  char v5; // di
  char v6; // dl
  __int64 v7; // rax
  _QWORD *v8; // rbx

  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      a4,
      4u,
      8u,
      0xFu,
      (LPGUID)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
      a1);
  }
  v7 = Win32AllocPoolZInit(64LL, 1651143509LL);
  v8 = (_QWORD *)v7;
  if ( !v7 )
  {
    return 0LL;
  }
  if ( (int)CreateGlobalAtomTable(v7 + 16) < 0 )
  {
    Win32FreePool(v8);
    return 0LL;
  }
  *v8 = gpJobsList;
  gpJobsList = v8;
  v8[1] = a1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v5,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      8u,
      0x10u,
      (GUID *)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
      v8,
      a1);
  }
  return (struct tagW32JOB *)v8;
}
