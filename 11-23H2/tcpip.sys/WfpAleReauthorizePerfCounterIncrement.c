/*
 * XREFs of WfpAleReauthorizePerfCounterIncrement
 * Callers:
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 * Callees:
 *     __security_check_cookie
 *     InsertEventEntryInLookUpTable
 */

volatile signed __int64 *__fastcall WfpAleReauthorizePerfCounterIncrement(
        char a1,
        __int16 a2,
        int a3,
        int a4,
        __int64 a5)
{
  __int16 v5; // bx
  unsigned __int8 v9; // r9
  char *v10; // rax
  char v11; // cl
  char v14; // cl
  char v15; // r8
  char v16; // dl
  __int64 v17; // rcx
  volatile signed __int64 *v18; // rax
  volatile signed __int64 *v19; // rax
  volatile signed __int64 *result; // rax
  int v21; // r14d
  int v22; // r14d
  int v23; // r14d
  int v24; // r14d
  __int16 v25; // [rsp+30h] [rbp-49h] BYREF
  __int16 v26; // [rsp+34h] [rbp-45h] BYREF
  int v27; // [rsp+38h] [rbp-41h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-29h]
  __int64 v30; // [rsp+58h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-19h] BYREF
  void *v32; // [rsp+70h] [rbp-9h]
  int v33; // [rsp+78h] [rbp-1h]
  int v34; // [rsp+7Ch] [rbp+3h]
  __int64 *v35; // [rsp+80h] [rbp+7h]
  _QWORD v36[7]; // [rsp+88h] [rbp+Fh]

  v5 = a4;
  if ( (unsigned int)dword_1C021B840 >= 6
    && (qword_1C021B850 & 0x400000000000LL) != 0
    && (qword_1C021B858 & 0x400000000000LL) == qword_1C021B858 )
  {
    v30 = 1LL;
    v36[0] = 8LL;
    v35 = &v30;
    v25 = a2;
    v36[1] = &v25;
    v36[2] = 2LL;
    v26 = a1 == 0;
    v36[4] = 2LL;
    v36[3] = &v26;
    v36[5] = &v27;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1C021B848;
    v27 = a4;
    v36[6] = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData.Size = *(unsigned __int16 *)off_1C021B848;
    v32 = &unk_1C01EA44A;
    UserData.Reserved = 2;
    v33 = 86;
    v34 = 1;
    v29 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    if ( (void (__fastcall *)(const struct _GUID *, __int64, char, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_1C021B868 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v9 = 0;
      v10 = (char *)&unk_1C01EA44C;
      do
      {
        v11 = *v10++;
      }
      while ( v11 < 0 );
      while ( *v10++ )
      {
        ;
      }
      if ( v10 < (char *)&unk_1C01EA4A0 )
      {
        while ( 1 )
        {
          while ( *v10++ )
          {
            ;
          }
          if ( *v10 >= 0 )
          {
            break;
          }
          v14 = v10[1];
          v15 = *v10 & 0x7F;
          v10 += 2;
          if ( v14 >= 0 )
          {
            break;
          }
          v16 = *v10;
          if ( *v10 < 0 )
          {
            while ( v16 == (char)0x80 )
            {
              v16 = *++v10;
              if ( v16 >= 0 )
              {
                goto LABEL_15;
              }
            }
            break;
          }
LABEL_15:
          if ( v15 == 9 && (unsigned __int8)(v16 - 113) <= 2u )
          {
            v17 = v9++;
            BYTE5(v36[2 * v17]) = v16;
            if ( v10 < (char *)&unk_1C01EA4A0 )
            {
              continue;
            }
          }
          break;
        }
      }
      if ( v9 )
      {
        InsertEventEntryInLookUpTable(
          (__int64)&dword_1C021B840,
          (__int128 *)&EventDescriptor,
          6u,
          (unsigned __int8 *)&UserData,
          v9);
      }
      else
      {
        EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
      }
    }
  }
  v18 = (volatile signed __int64 *)&unk_1C02240C0;
  if ( !a1 )
  {
    v18 = (volatile signed __int64 *)&unk_1C02240B8;
  }
  _InterlockedIncrement64(v18);
  v19 = (volatile signed __int64 *)&unk_1C02240C8;
  if ( a2 != 2 )
  {
    v19 = (volatile signed __int64 *)&unk_1C02240D0;
  }
  _InterlockedIncrement64(v19);
  if ( a3 == 17 )
  {
    result = (volatile signed __int64 *)&unk_1C0224100;
  }
  else
  {
    v21 = a3 - 1;
    if ( v21 )
    {
      v22 = v21 - 3;
      if ( v22 )
      {
        v23 = v22 - 2;
        if ( v23 )
        {
          v24 = v23 - 35;
          if ( v24 )
          {
            if ( v24 == 17 )
            {
              result = (volatile signed __int64 *)&unk_1C02240F8;
            }
            else
            {
              result = (volatile signed __int64 *)&unk_1C02240D8;
            }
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
  if ( (v5 & 1) != 0 )
  {
    _InterlockedIncrement64(&qword_1C0224110);
  }
  if ( (v5 & 2) != 0 )
  {
    _InterlockedIncrement64(&qword_1C0224118);
  }
  if ( (v5 & 4) != 0 )
  {
    _InterlockedIncrement64(&qword_1C0224120);
  }
  if ( (v5 & 8) != 0 )
  {
    _InterlockedIncrement64(&qword_1C0224128);
  }
  if ( (v5 & 0x10) != 0 )
  {
    _InterlockedIncrement64(&qword_1C0224130);
  }
  if ( (v5 & 0x20) != 0 )
  {
    _InterlockedIncrement64(&qword_1C0224138);
  }
  if ( (v5 & 0x40) != 0 )
  {
    _InterlockedIncrement64(&qword_1C0224140);
  }
  if ( (v5 & 0x80u) != 0 )
  {
    _InterlockedIncrement64(&qword_1C0224148);
  }
  if ( (v5 & 0x100) != 0 )
  {
    _InterlockedIncrement64(&qword_1C0224150);
  }
  if ( (v5 & 0x200) != 0 )
  {
    _InterlockedIncrement64(&qword_1C0224158);
  }
  if ( (v5 & 0x4000) != 0 )
  {
    _InterlockedIncrement64(&qword_1C0224160);
  }
  return result;
}
