/*
 * XREFs of TcglibpGetCapabilities
 * Callers:
 *     TcglibDiscoverDevice
 * Callees:
 *     __security_check_cookie
 *     TcglibEalAllocateIfRecvCommand
 *     TcglibEalAllocateIfSendCommand
 *     TcglibEalExecuteCommandSync
 *     TcglibEalFreeCommand
 *     TcglibEalGetCommandPayload
 *     TcglibEalLogCommand
 *     TcglibpCloseSession
 *     TcglibpGetLockingInfoTable
 *     TcglibpGetSecretProtection
 *     TcglibpGetTableColumnData
 *     TcglibpGetTPerProperties
 *     TcglibpOpenSessionWithRetry
 *     TcglibpParseLevel0Data
 *     TcglibpValidateSidPin
 *     TcglibStackReset
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall TcglibpGetCapabilities(int **a1, __int64 a2)
{
  int *v2; // r15
  char v4; // r14
  int TPerProperties; // ebx
  __int64 v7; // r8
  __int64 v8; // r12
  __int64 v9; // r8
  int v10; // eax
  int v11; // eax
  _BYTE v13[4]; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-35h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-29h] BYREF
  int *v17; // [rsp+58h] [rbp-21h] BYREF
  _OWORD v18[3]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v19; // [rsp+90h] [rbp+17h]

  v2 = *a1;
  v16 = 0LL;
  v15 = 0LL;
  v19 = 0LL;
  v4 = 1;
  v17 = 0LL;
  v14 = 0;
  memset(v18, 0, sizeof(v18));
  TPerProperties = TcglibEalAllocateIfSendCommand((__int64)v2, 1, 1, 2048, &v15);
  if ( TPerProperties >= 0 )
  {
    TPerProperties = TcglibEalExecuteCommandSync((__int64)v2, v15, v7);
    TcglibEalFreeCommand(*a1, v15);
    if ( TPerProperties >= 0 )
    {
      TPerProperties = TcglibEalAllocateIfRecvCommand((__int64)v2, 1, 1, 2048, &v16);
      if ( TPerProperties >= 0 )
      {
        TcglibEalLogCommand(*a1, "GetCapabilities", 0, 0, 0LL, 0LL);
        v8 = v16;
        TPerProperties = TcglibEalExecuteCommandSync((__int64)v2, v16, v9);
        if ( TPerProperties >= 0 )
        {
          TcglibEalGetCommandPayload(*a1, v8, &v17, &v14);
          TPerProperties = TcglibpParseLevel0Data((__int64)a1, v17, v14, (_DWORD *)a2);
        }
        TcglibEalFreeCommand(v2, v8);
        if ( TPerProperties >= 0 )
        {
          TPerProperties = TcglibpGetTPerProperties(a1, (__int64)v18, a2 + 8);
          if ( TPerProperties != -1073741434 )
          {
LABEL_13:
            if ( TPerProperties < 0 )
            {
              return (unsigned int)TPerProperties;
            }
            TPerProperties = TcglibpOpenSessionWithRetry((__int64)a1, (__int64)v18, 0x20500000001LL);
            if ( TPerProperties < 0 )
            {
              return (unsigned int)TPerProperties;
            }
            TPerProperties = TcglibpGetTableColumnData(a1, (__int64)v18, 0x20500000002LL, 6u, a2 + 68, 4, 0LL);
            if ( TPerProperties < 0 )
            {
              goto LABEL_28;
            }
            *(_BYTE *)(a2 + 64) = 1;
            v13[0] = 0;
            TPerProperties = TcglibpGetTableColumnData(a1, (__int64)v18, 0x900000006LL, 5u, (__int64)v13, 1, 0LL);
            if ( TPerProperties < 0 || v13[0] )
            {
              if ( *(_BYTE *)(a2 + 148) )
              {
                if ( !*(_BYTE *)(a2 + 149) && *(_BYTE *)(a2 + 150) )
                {
                  v4 = 0;
                }
              }
              else
              {
                v11 = TcglibpValidateSidPin(a1, (__int64)v18);
                if ( v11 != -1073741790 && v11 != -1073741260 )
                {
LABEL_28:
                  TcglibpCloseSession((__int64)a1, (__int64)v18);
                  if ( TPerProperties >= 0 )
                  {
                    if ( *(_BYTE *)(a2 + 64) )
                    {
                      if ( *(_DWORD *)(a2 + 68) == 9 )
                      {
                        TPerProperties = TcglibpOpenSessionWithRetry((__int64)a1, (__int64)v18, 0x20500000002LL);
                        if ( TPerProperties >= 0 )
                        {
                          TPerProperties = TcglibpGetLockingInfoTable((__int64)a1, (__int64)v18, a2);
                          if ( TPerProperties >= 0 )
                          {
                            TPerProperties = TcglibpGetSecretProtection(a1, (__int64)v18, (_QWORD *)(a2 + 80));
                          }
                          TcglibpCloseSession((__int64)a1, (__int64)v18);
                        }
                      }
                    }
                  }
                  return (unsigned int)TPerProperties;
                }
              }
            }
            *(_BYTE *)(a2 + 4) = v4;
            goto LABEL_28;
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 3u )
          {
            WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_0ef325dc9a723379ae6740d6b32d6064_Traceguids);
          }
          v10 = TcglibStackReset(a1, (__int64)v18);
          TPerProperties = v10;
          if ( v10 >= 0 )
          {
            TPerProperties = TcglibpGetTPerProperties(a1, (__int64)v18, a2 + 8);
            goto LABEL_13;
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
          {
            WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_0ef325dc9a723379ae6740d6b32d6064_Traceguids, v10);
          }
        }
      }
    }
  }
  return (unsigned int)TPerProperties;
}
