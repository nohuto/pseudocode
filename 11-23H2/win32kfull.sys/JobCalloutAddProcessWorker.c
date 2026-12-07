/*
 * XREFs of ?JobCalloutAddProcessWorker@@YAHPEAUtagW32JOB@@PEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?JobCalloutAddProcess@@YAHPEAUtagW32JOB@@PEAUtagPROCESSINFO@@@Z
 * Callees:
 *     ?SetProcessFlags@@YAXPEAUtagW32JOB@@PEAUtagPROCESSINFO@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall JobCalloutAddProcessWorker(struct tagW32JOB *a1, struct tagPROCESSINFO *a2)
{
  char v4; // dl
  int v5; // ecx
  __int64 result; // rax

  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      8u,
      0x16u,
      (GUID *)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
      a1,
      a2);
  }
  *((_DWORD *)a2 + 206) |= 0x4000000u;
  *((_QWORD *)a2 + 96) = a1;
  v5 = *((_DWORD *)a1 + 8);
  if ( *((_DWORD *)a1 + 7) != v5 )
  {
    goto LABEL_12;
  }
  if ( v5 )
  {
    result = UserReAllocPool(
               *((_QWORD *)a1 + 5),
               8LL * *((unsigned int *)a1 + 8),
               8LL * (unsigned int)(v5 + 4),
               2020242261LL);
  }
  else
  {
    result = Win32AllocPoolZInit(32LL, 2020242261LL);
  }
  if ( result )
  {
    *((_DWORD *)a1 + 8) += 4;
    *((_QWORD *)a1 + 5) = result;
LABEL_12:
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 8LL * (unsigned int)(*((_DWORD *)a1 + 7))++) = a2;
    SetProcessFlags(a1, (struct tagW32JOB **)a2);
    return 1LL;
  }
  return result;
}
