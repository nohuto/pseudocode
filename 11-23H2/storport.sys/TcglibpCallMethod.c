/*
 * XREFs of TcglibpCallMethod
 * Callers:
 *     TcglibpActivateLockingSp
 *     TcglibpAssignNamespaceLocking
 *     TcglibpAuthenticateSession
 *     TcglibpDeassignNamespaceLocking
 *     TcglibpEraseBand
 *     TcglibpGetBandMetadata
 *     TcglibpGetLockingObjectInfo
 *     TcglibpGetSecretProtection
 *     TcglibpGetTableColumns
 *     TcglibpGetTPerProperties
 *     TcglibpOpenSession
 *     TcglibpRevertLockingSp
 *     TcglibpSetACEBooleanExpr
 *     TcglibpSetBandMetadata
 *     TcglibpSetMaxPacketSizes
 *     TcglibpSetTableColumns
 * Callees:
 *     _guard_dispatch_icall_nop
 *     GenCallMethodBegin
 *     GenCallMethodEnd
 *     GenTCGHeaders
 *     InitTcgParser
 *     ParseTcgMethodData
 *     ParseTcgReceivedPayload
 *     TcglibEalGetCommandPayload
 *     TcglibpExecuteCommand
 *     TcglibpReinitRequestResources
 *     TcglibReverseUInt32
 */

__int64 __fastcall TcglibpCallMethod(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 (__fastcall *a5)(__int64, __int64, __int64 *, __int64),
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 (__fastcall *a9)(__int64, __int64, __int64, __int64),
        __int64 a10)
{
  __int64 v10; // rax
  _DWORD *v12; // r15
  unsigned __int64 v13; // r12
  __int64 v16; // r13
  __int64 v17; // r11
  int v18; // edi
  int v19; // eax
  int v20; // ecx
  __int64 v21; // r13
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v25; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+38h] [rbp-18h] BYREF
  int v27; // [rsp+40h] [rbp-10h]
  unsigned int v28; // [rsp+44h] [rbp-Ch]
  unsigned int v29; // [rsp+90h] [rbp+40h] BYREF
  __int64 v30; // [rsp+98h] [rbp+48h] BYREF
  __int64 v31; // [rsp+A0h] [rbp+50h]

  v31 = a3;
  v10 = *(_QWORD *)(a2 + 40);
  v12 = *(_DWORD **)a1;
  v13 = *(_QWORD *)(a2 + 48);
  v25 = 0LL;
  v29 = 0;
  v30 = v10;
  TcglibEalGetCommandPayload(v12, v10, &v25, &v29);
  v16 = v25;
  v28 = 0;
  v26 = v25 + 56;
  v27 = v29 - 56;
  v18 = GenCallMethodBegin((__int64)&v26, a3, v17);
  if ( v18 < 0 )
  {
    goto LABEL_16;
  }
  if ( a5 )
  {
    v18 = a5(a1, a2, &v26, a6);
    if ( v18 < 0 )
    {
      goto LABEL_16;
    }
  }
  v18 = GenCallMethodEnd((__int64)&v26);
  if ( v18 < 0 )
  {
    goto LABEL_16;
  }
  v19 = 0;
  v20 = 0;
  if ( v31 != 255 )
  {
    v19 = *(_DWORD *)(a2 + 8);
    v20 = *(_DWORD *)(a2 + 4);
  }
  v18 = GenTCGHeaders(v16, v29, a2, v28, v19, v20);
  if ( v18 < 0 )
  {
LABEL_16:
    v21 = v30;
  }
  else
  {
    TcglibReverseUInt32(*(_DWORD *)(v16 + 16));
    v21 = v30;
    v18 = TcglibpExecuteCommand(v12, v30, v22, 0);
    if ( v18 >= 0 )
    {
      v18 = TcglibpExecuteCommand(v12, v13, v23, 1);
      if ( v18 >= 0 )
      {
        TcglibEalGetCommandPayload(v12, v13, &v25, &v29);
        if ( !(unsigned int)InitTcgParser(a1, v25, v29) )
        {
          v30 = 0LL;
          v18 = ParseTcgReceivedPayload(a1);
          if ( v18 >= 0 )
          {
            v18 = ParseTcgMethodData(a1, a7, a8, &v30);
            if ( v18 >= 0 )
            {
              if ( a9 )
              {
                v18 = a9(a1, a2, v30, a10);
              }
            }
          }
        }
        _InterlockedExchange((volatile __int32 *)(a1 + 52), 0);
      }
    }
  }
  TcglibpReinitRequestResources(v12, v21, v13);
  return (unsigned int)v18;
}
