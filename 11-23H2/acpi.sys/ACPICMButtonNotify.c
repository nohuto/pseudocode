/*
 * XREFs of ACPICMButtonNotify
 * Callers:
 *     ACPICMButtonNotifyByDeviceExtension
 *     ACPICMButtonNotifyByDeviceObject
 * Callees:
 *     ACPIButtonEvent
 *     ACPICMExperienceButtonHandleEvent
 *     ACPISetDeviceWorker
 *     WPP_RECORDER_SF_dqss
 */

void __fastcall ACPICMButtonNotify(ULONG_PTR a1, __int64 a2, int a3)
{
  char v4; // r10
  int v5; // edx
  __int64 v6; // r9
  int v7; // r8d
  const char *v8; // rcx
  const char *v9; // rdx
  unsigned int v10; // edx

  v4 = a3;
  v5 = *(_DWORD *)(a2 + 200);
  v6 = *(_QWORD *)(a2 + 8);
  if ( (v6 & 0x2000) != 0 )
  {
    ACPICMExperienceButtonHandleEvent((_QWORD *)a2, a3);
    return;
  }
  v7 = a3 - 2;
  if ( !v7 )
  {
    if ( !a1 )
    {
      return;
    }
    v10 = 0x80000000;
    goto LABEL_16;
  }
  if ( v7 != 126 )
  {
    v8 = (const char *)&qword_1C00622D0;
    v9 = (const char *)&qword_1C00622D0;
    if ( (v6 & 0x200000000000LL) != 0 )
    {
      v8 = *(const char **)(a2 + 608);
      if ( (v6 & 0x400000000000LL) != 0 )
      {
        v9 = *(const char **)(a2 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0xAu,
        (LPGUID)&WPP_54316db9c10838dc0a95ce458be70024_Traceguids,
        v4,
        a2,
        v8,
        v9);
    }
    return;
  }
  if ( (v5 & 4) != 0 )
  {
    ACPISetDeviceWorker(a2, 0);
    return;
  }
  if ( a1 )
  {
    v10 = v5 & 0x7FFFFFFF;
LABEL_16:
    ACPIButtonEvent(a1, v10);
  }
}
