/*
 * XREFs of NtUserRealInternalGetMessage
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     xxxRealInternalGetMessage
 */

__int64 __fastcall NtUserRealInternalGetMessage(
        _OWORD *a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned int a6)
{
  int Message; // ebx
  __int128 v11; // xmm1
  __int128 v12; // xmm2
  unsigned __int64 v14; // [rsp+20h] [rbp-68h]
  __int128 v15; // [rsp+48h] [rbp-40h] BYREF
  __int128 v16; // [rsp+58h] [rbp-30h]
  __int128 v17; // [rsp+68h] [rbp-20h]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( (a5 & 0xE300FFFC) != 0 )
  {
    UserSetLastError(1004);
    Message = 0;
  }
  else
  {
    LODWORD(v14) = a5;
    Message = xxxRealInternalGetMessage((__int64)&v15, a2, a3, a4, v14, a6);
    HIDWORD(v15) = 0;
    HIDWORD(v17) = 0;
    v11 = v16;
    v12 = v17;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (_OWORD *)MmUserProbeAddress;
    }
    *a1 = v15;
    a1[1] = v11;
    a1[2] = v12;
  }
  UserSessionSwitchLeaveCrit();
  return Message;
}
