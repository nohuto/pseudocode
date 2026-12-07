/*
 * XREFs of ?JobManagerInitialize@@YAKXZ
 * Callers:
 *     WinMain
 * Callees:
 *     WPP_SF_
 *     WPP_SF_l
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
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, v0);
    }
    return RtlNtStatusToDosError(v1);
  }
  else
  {
    JobManagerIsStarted = 1;
    qword_1400E3AD0 = (__int64)&JobManagerList;
    JobManagerList.Flink = &JobManagerList;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
    }
    return 0;
  }
}
