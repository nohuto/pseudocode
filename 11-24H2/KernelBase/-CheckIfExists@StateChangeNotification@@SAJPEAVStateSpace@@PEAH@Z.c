/*
 * XREFs of ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x1801108A4
 * Callers:
 *     _lambda_8ae9d767e1623b9a2407e46cbe3860e5_::operator() @ 0x18013D97C (_lambda_8ae9d767e1623b9a2407e46cbe3860e5_--operator().c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5CC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x1800A8AA0 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800A91C4 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::CheckIfExists(struct StateSpace *a1, int *a2)
{
  int v4; // ebx
  int v5; // eax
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

  v4 = 0;
  StateName = 0LL;
  v5 = StateChangeNotification::ReadStateName(a1, &StateName);
  if ( v5 < 0 )
  {
    if ( v5 == -2147024894 )
      goto LABEL_5;
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(v5, a1);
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
    ChangeStamp = 0;
    v13 = 0;
    v6 = NtQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &v13);
    if ( v6 == -1073741772 )
    {
LABEL_5:
      *a2 = v4;
      return 0LL;
    }
    if ( v6 >= 0 )
    {
      v4 = 1;
      goto LABEL_5;
    }
    v11 = StateName.Data[1];
    LODWORD(BufferSizea) = StateName.Data[0];
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x45,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)(unsigned int)v6,
             (unsigned __int64)"NtQueryWnfStateData %lu:%lu",
             BufferSizea,
             v11);
  }
}
