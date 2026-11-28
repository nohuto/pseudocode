/*
 * XREFs of ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x1800AB2B0
 * Callers:
 *     CheckIfStateChangeNotificationExists @ 0x1800AB270 (CheckIfStateChangeNotificationExists.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18006F708 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18006F734 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateChangeNotification::CheckIfExists(struct StateSpace *a1, int *a2)
{
  int v4; // eax
  int v5; // ebx
  NTSTATUS v6; // eax
  int ErrorIfNeeded; // edi
  const char *BufferSize; // [rsp+28h] [rbp-40h]
  const char *BufferSizea; // [rsp+28h] [rbp-40h]
  ULONG v11; // [rsp+30h] [rbp-38h]
  ULONG v12; // [rsp+30h] [rbp-38h]
  ULONG v13; // [rsp+40h] [rbp-28h] BYREF
  ULONG ChangeStamp; // [rsp+44h] [rbp-24h] BYREF
  WNF_STATE_NAME StateName; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = StateChangeNotification::ReadStateName(a1, &StateName);
  v5 = 0;
  if ( v4 < 0 )
  {
    if ( v4 == -2147024894 )
      goto LABEL_5;
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(v4, a1);
    if ( ErrorIfNeeded >= 0 )
      return 0LL;
    v12 = StateName.Data[1];
    LODWORD(BufferSize) = StateName.Data[0];
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x52,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)ErrorIfNeeded,
      (unsigned __int64)"ReadStateName %lu:%lu",
      BufferSize,
      v12);
    return (unsigned int)ErrorIfNeeded;
  }
  else
  {
    v13 = 0;
    v6 = NtQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &v13);
    if ( v6 == -1073741772 )
    {
LABEL_5:
      *a2 = v5;
      return 0LL;
    }
    if ( v6 >= 0 )
    {
      v5 = 1;
      goto LABEL_5;
    }
    v11 = StateName.Data[1];
    LODWORD(BufferSizea) = StateName.Data[0];
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x45,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)(unsigned int)v6,
             (int)"NtQueryWnfStateData %lu:%lu",
             BufferSizea,
             v11);
  }
}
