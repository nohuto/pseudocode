/*
 * XREFs of RemoveProcessFromJob
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall RemoveProcessFromJob(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // di
  char v4; // dl
  unsigned int v5; // eax
  __int64 v6; // rdx
  char v8; // dl

  v1 = *(_QWORD *)(a1 + 768);
  v3 = 1;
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
      0x12u,
      (GUID *)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
      a1,
      v1);
  }
  if ( !v1 )
  {
    return 0LL;
  }
  v5 = *(_DWORD *)(v1 + 28);
  v6 = 0LL;
  if ( !v5 )
  {
LABEL_23:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v3 = 0;
    }
    if ( v3 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v3,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        8u,
        0x14u,
        (GUID *)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
        a1,
        v1);
    }
    return 0LL;
  }
  while ( a1 != *(_QWORD *)(*(_QWORD *)(v1 + 40) + 8 * v6) )
  {
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= v5 )
    {
      goto LABEL_23;
    }
  }
  *(_QWORD *)(a1 + 768) = 0LL;
  memmove(
    (void *)(*(_QWORD *)(v1 + 40) + 8 * v6),
    (const void *)(*(_QWORD *)(v1 + 40) + 8 * v6 + 8),
    8LL * (unsigned int)(*(_DWORD *)(v1 + 28) - v6 - 1));
  if ( (*(_DWORD *)(v1 + 28))-- == 1 )
  {
    Win32FreePool(*(void **)(v1 + 40));
    *(_QWORD *)(v1 + 40) = 0LL;
    *(_DWORD *)(v1 + 32) = 0;
  }
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      8u,
      0x13u,
      (GUID *)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
      a1,
      v1);
  }
  return 1LL;
}
