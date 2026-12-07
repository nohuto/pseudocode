/*
 * XREFs of TtmNotifySessionDisplayRequiredChange
 * Callers:
 *     PopPowerRequestCallbackDisplayRequired
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PoSessionEngagementUpdate
 *     TtmiLogError
 *     TtmiLogSessionDisplayRequiredDereference
 *     TtmiLogSessionDisplayRequiredReference
 *     TtmpAcquireSessionById
 *     TtmpUpdateDisplayRequiredPowerRequest
 *     ZwUpdateWnfStateData
 */

void __fastcall TtmNotifySessionDisplayRequiredChange(int a1, unsigned int a2, char a3)
{
  unsigned int v4; // r14d
  bool v6; // si
  int v7; // eax
  unsigned int *v8; // rdi
  unsigned int v9; // ebx
  int v10; // r8d
  int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // eax
  char v14; // al
  unsigned int v15; // eax
  SID ExplicitScope; // [rsp+80h] [rbp+40h] BYREF
  char Buffer; // [rsp+90h] [rbp+50h] BYREF
  unsigned int *v18; // [rsp+98h] [rbp+58h] BYREF

  *(_DWORD *)&ExplicitScope.Revision = a1;
  v18 = 0LL;
  v4 = 0;
  Buffer = 0;
  v6 = 0;
  v7 = TtmpAcquireSessionById(&v18, a1);
  v8 = v18;
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = v7;
    v11 = 3849;
LABEL_3:
    TtmiLogError("TtmNotifySessionDisplayRequiredChange", v11, v10, -1);
    goto LABEL_12;
  }
  TtmpUpdateDisplayRequiredPowerRequest(v18, a2, a3);
  v12 = v8[5];
  if ( !a3 )
  {
    if ( !v12 )
    {
      v9 = -1073741811;
      v11 = 3881;
      v10 = -1073741811;
      goto LABEL_3;
    }
    v13 = v12 - 1;
    v8[5] = v13;
    v6 = v13 == 0;
LABEL_8:
    v9 = 0;
    if ( !v6 )
    {
      goto LABEL_12;
    }
    goto LABEL_9;
  }
  if ( v12 == -1 )
  {
    v9 = -1073741675;
    v11 = 3901;
    v10 = -1073741675;
    goto LABEL_3;
  }
  v15 = v12 + 1;
  v8[5] = v15;
  if ( v15 != 1 )
  {
    goto LABEL_8;
  }
  v6 = 1;
  v9 = 0;
LABEL_9:
  v14 = Buffer;
  if ( v8[5] )
  {
    v14 = 1;
  }
  Buffer = v14;
LABEL_12:
  if ( v8 )
  {
    v4 = v8[5];
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  if ( v6 )
  {
    ZwUpdateWnfStateData(&WNF_PO_DISPLAY_REQUEST_ACTIVE, &Buffer, 1u, 0LL, &ExplicitScope, 0, 0);
    PoSessionEngagementUpdate(Buffer);
  }
  if ( a3 )
  {
    TtmiLogSessionDisplayRequiredReference();
  }
  else
  {
    TtmiLogSessionDisplayRequiredDereference(*(unsigned int *)&ExplicitScope.Revision, v4, v9);
  }
}
