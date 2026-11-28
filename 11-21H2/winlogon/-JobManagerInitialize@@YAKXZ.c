/*
 * XREFs of ?JobManagerInitialize@@YAKXZ @ 0x140038A14
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 */

ULONG JobManagerInitialize(void)
{
  NTSTATUS v0; // eax
  NTSTATUS v1; // ebx

  v0 = RtlInitializeCriticalSection(&JobManagerLock);
  v1 = v0;
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10LL,
        &WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
        (unsigned int)v0);
    }
    return RtlNtStatusToDosError(v1);
  }
  else
  {
    JobManagerIsStarted = 1;
    qword_1400CBAC0 = (__int64)&JobManagerList;
    JobManagerList.Flink = &JobManagerList;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
    }
    return 0;
  }
}
