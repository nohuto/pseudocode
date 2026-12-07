/*
 * XREFs of FseProcessPortReserveRequest
 * Callers:
 *     PtClientReservePortRange
 * Callees:
 *     __security_check_cookie
 *     FseCreatePortReserveRequestMessage
 *     FseProcessRequestMessageCommon
 *     WPP_SF_d
 *     WPP_SF_DDDDi
 */

__int64 __fastcall FseProcessPortReserveRequest(unsigned __int16 *a1, __int64 a2, _QWORD *a3, _WORD *a4)
{
  __int64 v5; // r8
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // r8
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-49h]
  __int64 v14; // [rsp+28h] [rbp-41h]
  __int64 v15; // [rsp+30h] [rbp-39h]
  int v16; // [rsp+48h] [rbp-21h]
  unsigned int v17; // [rsp+60h] [rbp-9h] BYREF
  void *v18; // [rsp+68h] [rbp-1h] BYREF
  __int128 v19; // [rsp+70h] [rbp+7h] BYREF
  int v20; // [rsp+80h] [rbp+17h]

  v18 = 0LL;
  v17 = 0;
  v5 = *(_QWORD *)(a2 + 168);
  v20 = 0;
  v19 = 0LL;
  v9 = _InterlockedIncrement64((volatile signed __int64 *)(v5 + 48));
  v10 = FseCreatePortReserveRequestMessage(
          (__int64)a1,
          v9,
          (__int128 *)(v5 + 24),
          *a1,
          a1[1],
          *((_DWORD *)a1 + 1),
          *((_DWORD *)a1 + 2),
          &v18,
          &v17);
  if ( v10 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      LODWORD(v15) = *((_DWORD *)a1 + 2);
      LODWORD(v14) = a1[1];
      LODWORD(v13) = *a1;
      WPP_SF_DDDDi(WPP_GLOBAL_Control->Logger, a1[1], *a1, *((unsigned int *)a1 + 1), v13, v14, v15, v9);
    }
    FseProcessRequestMessageCommon(a2, v9, v11, 0x2000, v18, v17, 1, 0, 0, v16, (__int64)&v19);
    result = (unsigned int)v19;
    *a3 = *((_QWORD *)&v19 + 1);
    if ( a4 )
    {
      *a4 = v20;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Fu, (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids, v10);
    }
    return 3221225495LL;
  }
  return result;
}
