/*
 * XREFs of WfpAleReauthorizePerfCounterIncrement @ 0x1C0025490
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C0023CD0 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C00556D8 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0025800 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

volatile signed __int64 *__fastcall WfpAleReauthorizePerfCounterIncrement(char a1, __int16 a2, int a3, int a4)
{
  __int16 v4; // bx
  int v5; // r14d
  unsigned __int8 v8; // r9
  char *v9; // rax
  char v10; // cl
  char v13; // cl
  char v14; // r8
  char v15; // dl
  __int64 v16; // rcx
  volatile signed __int64 *v17; // rax
  volatile signed __int64 *v18; // rax
  volatile signed __int64 *result; // rax
  int v20; // r14d
  int v21; // r14d
  int v22; // r14d
  int v23; // r14d
  __int16 v24; // [rsp+30h] [rbp-49h] BYREF
  __int16 v25; // [rsp+34h] [rbp-45h] BYREF
  int v26; // [rsp+38h] [rbp-41h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-29h]
  __int64 v29; // [rsp+58h] [rbp-21h] BYREF
  void *UserData; // [rsp+60h] [rbp-19h] BYREF
  int v31; // [rsp+68h] [rbp-11h]
  int v32; // [rsp+6Ch] [rbp-Dh]
  void *v33; // [rsp+70h] [rbp-9h]
  int v34; // [rsp+78h] [rbp-1h]
  int v35; // [rsp+7Ch] [rbp+3h]
  __int64 *v36; // [rsp+80h] [rbp+7h]
  _QWORD v37[7]; // [rsp+88h] [rbp+Fh]

  v4 = a4;
  v5 = a3;
  if ( (unsigned int)dword_1C021B840 >= 6
    && (qword_1C021B850 & 0x400000000000LL) != 0
    && (qword_1C021B858 & 0x400000000000LL) == qword_1C021B858 )
  {
    v29 = 1LL;
    v37[0] = 8LL;
    v36 = &v29;
    v24 = a2;
    v37[1] = &v24;
    v37[2] = 2LL;
    v25 = a1 == 0;
    v37[4] = 2LL;
    v37[3] = &v25;
    v37[5] = &v26;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1C021B848;
    v26 = a4;
    v37[6] = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    v31 = *(unsigned __int16 *)off_1C021B848;
    v33 = &unk_1C01EA44A;
    v32 = 2;
    v34 = 86;
    v35 = 1;
    v28 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021B868 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v8 = 0;
      v9 = (char *)&unk_1C01EA44C;
      do
        v10 = *v9++;
      while ( v10 < 0 );
      while ( *v9++ )
        ;
      if ( v9 < (char *)&unk_1C01EA4A0 )
      {
        while ( 1 )
        {
          while ( *v9++ )
            ;
          a3 = (unsigned __int8)*v9;
          if ( (a3 & 0x80u) == 0 )
            break;
          v13 = v9[1];
          v14 = a3 & 0x7F;
          v9 += 2;
          if ( v13 >= 0 )
            break;
          v15 = *v9;
          if ( *v9 < 0 )
          {
            while ( v15 == (char)0x80 )
            {
              v15 = *++v9;
              if ( v15 >= 0 )
                goto LABEL_15;
            }
            break;
          }
LABEL_15:
          if ( v14 == 9 && (unsigned __int8)(v15 - 113) <= 2u )
          {
            v16 = v8++;
            BYTE5(v37[2 * v16]) = v15;
            if ( v9 < (char *)&unk_1C01EA4A0 )
              continue;
          }
          break;
        }
      }
      if ( v8 )
      {
        LOBYTE(a3) = 6;
        InsertEventEntryInLookUpTable(
          (unsigned int)&dword_1C021B840,
          (unsigned int)&EventDescriptor,
          a3,
          (unsigned int)&UserData,
          v8);
      }
      else
      {
        EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  v17 = (volatile signed __int64 *)&unk_1C02240C0;
  if ( !a1 )
    v17 = (volatile signed __int64 *)&unk_1C02240B8;
  _InterlockedIncrement64(v17);
  v18 = (volatile signed __int64 *)&unk_1C02240C8;
  if ( a2 != 2 )
    v18 = (volatile signed __int64 *)&unk_1C02240D0;
  _InterlockedIncrement64(v18);
  if ( v5 == 17 )
  {
    result = (volatile signed __int64 *)&unk_1C0224100;
  }
  else
  {
    v20 = v5 - 1;
    if ( v20 )
    {
      v21 = v20 - 3;
      if ( v21 )
      {
        v22 = v21 - 2;
        if ( v22 )
        {
          v23 = v22 - 35;
          if ( v23 )
          {
            if ( v23 == 17 )
              result = (volatile signed __int64 *)&unk_1C02240F8;
            else
              result = (volatile signed __int64 *)&unk_1C02240D8;
          }
          else
          {
            result = (volatile signed __int64 *)&unk_1C02240E8;
          }
        }
        else
        {
          result = (volatile signed __int64 *)&unk_1C0224108;
        }
      }
      else
      {
        result = (volatile signed __int64 *)&unk_1C02240E0;
      }
    }
    else
    {
      result = (volatile signed __int64 *)&unk_1C02240F0;
    }
  }
  _InterlockedIncrement64(result);
  if ( (v4 & 1) != 0 )
    _InterlockedIncrement64(&qword_1C0224110);
  if ( (v4 & 2) != 0 )
    _InterlockedIncrement64(&qword_1C0224118);
  if ( (v4 & 4) != 0 )
    _InterlockedIncrement64(&qword_1C0224120);
  if ( (v4 & 8) != 0 )
    _InterlockedIncrement64(&qword_1C0224128);
  if ( (v4 & 0x10) != 0 )
    _InterlockedIncrement64(&qword_1C0224130);
  if ( (v4 & 0x20) != 0 )
    _InterlockedIncrement64(&qword_1C0224138);
  if ( (v4 & 0x40) != 0 )
    _InterlockedIncrement64(&qword_1C0224140);
  if ( (v4 & 0x80u) != 0 )
    _InterlockedIncrement64(&qword_1C0224148);
  if ( (v4 & 0x100) != 0 )
    _InterlockedIncrement64(&qword_1C0224150);
  if ( (v4 & 0x200) != 0 )
    _InterlockedIncrement64(&qword_1C0224158);
  if ( (v4 & 0x4000) != 0 )
    _InterlockedIncrement64(&qword_1C0224160);
  return result;
}
