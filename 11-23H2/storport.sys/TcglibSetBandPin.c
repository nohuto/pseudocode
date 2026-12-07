/*
 * XREFs of TcglibSetBandPin
 * Callers:
 *     RaidSetTcgLockingObjectAuthKey
 * Callees:
 *     __security_check_cookie
 *     TcglibpAuthenticateSession
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpSetPin
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall TcglibSetBandPin(int **a1, volatile __int32 *a2, __int64 a3, __int64 a4, int *a5)
{
  __int64 v7; // rdx
  int v8; // ebx
  __int64 *v9; // r10
  __int64 v10; // r11
  __int64 *v11; // r9
  __int64 v12; // r14
  int *v13; // r9
  __int64 v15; // [rsp+20h] [rbp-48h] BYREF

  v15 = 0LL;
  v8 = TcglibpCheckContext((__int64)a1, (__int64)a2);
  if ( v8 >= 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 28), 1, 0) == 1 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x26u, (__int64)&WPP_e3b86e0063b23b92134308a1ea97245c_Traceguids);
      }
      return (unsigned int)-2147483631;
    }
    else
    {
      v11 = &v15;
      if ( v9 )
      {
        v11 = v9;
      }
      v12 = v10;
      v8 = TcglibpAuthenticateSession(a1, v7, v10 + 0x900030001LL, v11);
      if ( v8 < 0 )
      {
        goto LABEL_16;
      }
      v13 = (int *)&v15;
      if ( a5 )
      {
        v13 = a5;
      }
      v8 = TcglibpSetPin(a1, (__int64)a2, v12 + 0xB00030001LL, v13);
      if ( v8 < 0 )
      {
LABEL_16:
        v8 = TcglibpCheckError(a1, a2, v8);
      }
      _InterlockedExchange(a2 + 7, 0);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x25u, (__int64)&WPP_e3b86e0063b23b92134308a1ea97245c_Traceguids, v8);
  }
  return (unsigned int)v8;
}
