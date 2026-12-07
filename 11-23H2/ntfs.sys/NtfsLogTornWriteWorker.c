/*
 * XREFs of NtfsLogTornWriteWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqzr1hzr3xqzr6xqhhh_EtwWriteTransfer
 *     McTemplateK0jqzr1hzr3xqzr6xqhhhxqzr14t_EtwWriteTransfer
 *     NtfsBuildPathNameForEventLog
 *     NtfsFillVcbVolumeGuid
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsLogTornWriteWorker(__int64 a1, char *P)
{
  __int64 v4; // rsi
  LPCGUID ActivityIdThread; // rax
  __int64 v6; // r8
  __int64 v7; // r8
  int v8; // [rsp+20h] [rbp-E8h]
  int v9; // [rsp+20h] [rbp-E8h]
  __int16 v10; // [rsp+A0h] [rbp-68h] BYREF
  char v11; // [rsp+A2h] [rbp-66h] BYREF
  UNICODE_STRING v12; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-50h] BYREF
  UNICODE_STRING v14; // [rsp+C8h] [rbp-40h] BYREF
  char *v15; // [rsp+D8h] [rbp-30h]
  const GUID *v16[3]; // [rsp+E0h] [rbp-28h] BYREF

  v15 = P;
  v4 = *(_QWORD *)(a1 + 96);
  memset(v16, 0, sizeof(v16));
  v12 = 0LL;
  v10 = 0;
  DestinationString = 0LL;
  v14 = 0LL;
  v11 = 0;
  ActivityIdThread = *(LPCGUID *)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
  {
    *(GUID *)&v16[1] = *ActivityIdThread;
    v16[0] = (const GUID *)&v16[1];
  }
  else
  {
    v16[0] = 0LL;
  }
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)&v12, &v10);
  NtfsBuildPathNameForEventLog(a1, *(_QWORD *)(P + 140), v6, 1, v8, &DestinationString, (_BYTE *)&v10 + 1);
  if ( P[172] )
  {
    NtfsBuildPathNameForEventLog(a1, *(_QWORD *)P, v7, 1, v9, &v14, &v11);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
    {
      McTemplateK0jqzr1hzr3xqzr6xqhhhxqzr14t_EtwWriteTransfer(
        *(_QWORD *)P & 0xFFFFFFFFFFFFLL,
        v14.Length >> 1,
        v16[0],
        v4 + 7872,
        v12.Length >> 1,
        (__int64)v12.Buffer,
        *((_WORD *)P + 85),
        (__int64)(P + 12),
        P[140],
        DestinationString.Length >> 1,
        (__int64)DestinationString.Buffer,
        *((_QWORD *)P + 19),
        *((_DWORD *)P + 40),
        *((_WORD *)P + 82),
        *((_WORD *)P + 83),
        *((_WORD *)P + 84),
        *P,
        v14.Length >> 1,
        (__int64)v14.Buffer,
        P[8]);
    }
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
  {
    McTemplateK0jqzr1hzr3xqzr6xqhhh_EtwWriteTransfer(
      (__int64)(P + 12),
      *(_QWORD *)(P + 140) & 0xFFFFFFFFFFFFLL,
      v16[0],
      v4 + 7872,
      v12.Length >> 1,
      (__int64)v12.Buffer,
      *((_WORD *)P + 85),
      (__int64)(P + 12),
      P[140],
      DestinationString.Length >> 1,
      (__int64)DestinationString.Buffer,
      *((_QWORD *)P + 19),
      *((_DWORD *)P + 40),
      *((_WORD *)P + 82),
      *((_WORD *)P + 83),
      *((_WORD *)P + 84));
  }
  if ( (_BYTE)v10 )
  {
    RtlFreeUnicodeString(&v12);
  }
  if ( HIBYTE(v10) )
  {
    RtlFreeUnicodeString(&DestinationString);
  }
  if ( v11 )
  {
    RtlFreeUnicodeString(&v14);
  }
  ExFreePoolWithTag(P, 0);
}
