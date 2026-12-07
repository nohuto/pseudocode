/*
 * XREFs of ?ClearStaleEntries@@YAXPEAUtagINPUTTRANSFORMLIST@@_K@Z
 * Callers:
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_i
 */

void __fastcall ClearStaleEntries(struct tagINPUTTRANSFORMLIST *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rdi
  char *v6; // rbx
  unsigned __int64 v7; // r8
  char *i; // rcx
  char *j; // rsi
  char v10; // dl
  __int64 v11; // rcx
  char **v12; // rax
  char v13; // bp
  int v14; // [rsp+20h] [rbp-48h]
  ULONG MessageFlags; // [rsp+28h] [rbp-40h]
  int v16; // [rsp+30h] [rbp-38h]
  int MessageGuid; // [rsp+38h] [rbp-30h]

  v4 = (char *)a1 + 8;
  v6 = (char *)*((_QWORD *)a1 + 1);
  if ( v6 != (char *)a1 + 8 && v6 != *((char **)a1 + 2) )
  {
    v7 = gqpcAgeLimit;
    if ( gqpcAgeLimit || (v7 = 5LL * gliQpcFreq, (gqpcAgeLimit = 5LL * gliQpcFreq) != 0) )
    {
      for ( i = *(char **)v6; i != v4 && a2 - *((_QWORD *)v6 + 2) <= v7; i = *(char **)i )
      {
        v6 = i;
      }
      for ( j = *(char **)v6; *(char **)v6 != v4; j = *(char **)v6 )
      {
        v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_i(
            WPP_GLOBAL_Control->Logger,
            v10,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            a4,
            v14,
            MessageFlags,
            v16,
            MessageGuid);
        }
        EtwTraceTransformAgeDecay((__int64)a1, *((_QWORD *)j + 2));
        v11 = *(_QWORD *)j;
        if ( *(char **)(*(_QWORD *)j + 8LL) != j || (v12 = (char **)*((_QWORD *)j + 1), *v12 != j) )
        {
          __fastfail(3u);
        }
        *v12 = (char *)v11;
        *(_QWORD *)(v11 + 8) = v12;
        Win32FreePool(j);
        *((_DWORD *)a1 + 22) |= 2u;
      }
    }
    else
    {
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v13,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          a4,
          4u,
          0x14u,
          0xBu,
          (LPGUID)&WPP_b0547e54f0a835780768a0ab694adaf1_Traceguids);
      }
    }
  }
}
