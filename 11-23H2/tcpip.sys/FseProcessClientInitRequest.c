/*
 * XREFs of FseProcessClientInitRequest
 * Callers:
 *     InitiateClientSideNegotiationsWorkItem
 * Callees:
 *     FseCreateClientInitMessage
 *     FseProcessRequestMessageCommon
 *     WPP_SF_d
 *     WPP_SF_q
 */

__int64 __fastcall FseProcessClientInitRequest(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  int inited; // eax
  __int64 v8; // r8
  __int64 result; // rax
  int v10; // [rsp+48h] [rbp-30h]
  unsigned int v11; // [rsp+80h] [rbp+8h] BYREF
  __int64 v12; // [rsp+90h] [rbp+18h] BYREF
  void *v13; // [rsp+98h] [rbp+20h] BYREF

  v13 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v5 = *(_QWORD *)(a1 + 168);
  v6 = _InterlockedIncrement64((volatile signed __int64 *)(v5 + 48));
  inited = FseCreateClientInitMessage((__int64)&v13, v6, a3, *(_DWORD *)(v5 + 56), &v13, &v11);
  if ( inited >= 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x24u, (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids, v6);
    }
    FseProcessRequestMessageCommon(a1, v6, v8, 4352, v13, v11, 0, 1, 1, v10, (__int64)&v12);
    result = (unsigned int)v12;
    *a2 = HIDWORD(v12);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x23u, (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids, inited);
    }
    return 3221225495LL;
  }
  return result;
}
