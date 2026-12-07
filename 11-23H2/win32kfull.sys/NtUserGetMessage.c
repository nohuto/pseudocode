/*
 * XREFs of NtUserGetMessage
 * Callers:
 *     <none>
 * Callees:
 *     ClientGetMessageMPH
 *     UserSetLastError
 *     xxxRealInternalGetMessage
 */

__int64 __fastcall NtUserGetMessage(_OWORD *a1, unsigned __int64 a2, unsigned int a3, unsigned int a4)
{
  int v8; // ebx
  int MessageMPH; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int128 v13; // xmm1
  __int128 v14; // xmm2
  ULONG64 v15; // rcx
  unsigned __int64 v17; // [rsp+20h] [rbp-68h]
  __int128 v18; // [rsp+48h] [rbp-40h] BYREF
  __int128 v19; // [rsp+58h] [rbp-30h]
  __int128 v20; // [rsp+68h] [rbp-20h]

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = 0;
  if ( ((a4 | a3) & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
  }
  else
  {
    LODWORD(v17) = 1;
    if ( *(int *)(*(_QWORD *)(gptiCurrent + 456LL) + 28LL) > 0 )
    {
      MessageMPH = ClientGetMessageMPH(&v18, a2, a3, a4, 1, 1);
    }
    else
    {
      MessageMPH = xxxRealInternalGetMessage((__int64)&v18, a2, a3, a4, v17, 1u);
    }
    v8 = MessageMPH;
    HIDWORD(v18) = 0;
    HIDWORD(v20) = 0;
    v13 = v19;
    v14 = v20;
    v15 = MmUserProbeAddress;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (_OWORD *)MmUserProbeAddress;
    }
    *a1 = v18;
    a1[1] = v13;
    a1[2] = v14;
  }
  UserSessionSwitchLeaveCrit(v15, v10, v11, v12);
  return v8;
}
