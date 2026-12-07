/*
 * XREFs of ?ValidateDesktopRecalcSetting@DesktopRecalcSettings@@YA_NIK@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_Ds
 */

bool __fastcall DesktopRecalcSettings::ValidateDesktopRecalcSetting(DesktopRecalcSettings *this, unsigned int a2)
{
  int v3; // ecx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // dl
  char v7; // r8
  const char *v8; // rax
  __int64 v9; // r9
  int v10; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+38h] [rbp-20h]

  v3 = (_DWORD)this - 8235;
  if ( !v3 )
  {
    v5 = WPP_GLOBAL_Control;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v6 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return a2 < 2;
    }
    if ( a2 )
    {
      v8 = "migrate";
      if ( a2 != 1 )
      {
        v8 = "unknown";
      }
    }
    else
    {
      v8 = "minimize";
    }
    v9 = 86LL;
    goto LABEL_28;
  }
  if ( v3 != 4 )
  {
    return 0;
  }
  v5 = WPP_GLOBAL_Control;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( a2 )
    {
      v8 = "disable";
      if ( a2 != 1 )
      {
        v8 = "unknown";
      }
    }
    else
    {
      v8 = "enable";
    }
    v9 = 87LL;
LABEL_28:
    WPP_RECORDER_AND_TRACE_SF_Ds(v5->Logger, v6, v7, v9, v10, v11, v9, v12, a2, v8);
  }
  return a2 < 2;
}
