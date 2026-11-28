/*
 * XREFs of WfpAleReauthorizePerfCounterIncrement @ 0x1C000EB0C
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C000EE8C (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0063FD4 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C007FAC8 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

volatile signed __int64 *__fastcall WfpAleReauthorizePerfCounterIncrement(char a1, __int16 a2, int a3, int a4)
{
  __int16 v4; // bx
  int v5; // edi
  unsigned __int8 v8; // r9
  char *v9; // rcx
  char v10; // al
  char v13; // r8
  char *v14; // rcx
  volatile signed __int64 *v15; // rax
  volatile signed __int64 *v16; // rax
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  volatile signed __int64 *result; // rax
  char v22; // al
  char v23; // r8
  char v24; // dl
  __int64 v25; // rax
  int v26; // edi
  __int16 v27; // [rsp+38h] [rbp-59h] BYREF
  __int16 v28; // [rsp+3Ch] [rbp-55h] BYREF
  int v29; // [rsp+40h] [rbp-51h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-49h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-39h]
  __int64 v32; // [rsp+60h] [rbp-31h] BYREF
  void *UserData; // [rsp+68h] [rbp-29h] BYREF
  int v34; // [rsp+70h] [rbp-21h]
  int v35; // [rsp+74h] [rbp-1Dh]
  void *v36; // [rsp+78h] [rbp-19h]
  int v37; // [rsp+80h] [rbp-11h]
  int v38; // [rsp+84h] [rbp-Dh]
  __int64 *v39; // [rsp+88h] [rbp-9h]
  int v40; // [rsp+90h] [rbp-1h]
  int v41; // [rsp+94h] [rbp+3h]
  __int16 *v42; // [rsp+98h] [rbp+7h]
  int v43; // [rsp+A0h] [rbp+Fh]
  int v44; // [rsp+A4h] [rbp+13h]
  __int16 *v45; // [rsp+A8h] [rbp+17h]
  int v46; // [rsp+B0h] [rbp+1Fh]
  int v47; // [rsp+B4h] [rbp+23h]
  int *v48; // [rsp+B8h] [rbp+27h]
  int v49; // [rsp+C0h] [rbp+2Fh]
  int v50; // [rsp+C4h] [rbp+33h]

  v4 = a4;
  v5 = a3;
  if ( (unsigned int)dword_1C0211880 >= 6
    && (qword_1C0211890 & 0x400000000000LL) != 0
    && (qword_1C0211898 & 0x400000000000LL) == qword_1C0211898 )
  {
    v41 = 0;
    v44 = 0;
    v39 = &v32;
    v42 = &v27;
    v32 = 1LL;
    v40 = 8;
    v27 = a2;
    v47 = 0;
    v50 = 0;
    v28 = a1 == 0;
    v45 = &v28;
    v48 = &v29;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1C0211888;
    v43 = 2;
    v46 = 2;
    v29 = a4;
    v49 = 4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    v34 = *(unsigned __int16 *)off_1C0211888;
    v36 = &unk_1C01E09D5;
    v35 = 2;
    v37 = 86;
    v38 = 1;
    v31 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C02118A8 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v8 = 0;
      v9 = (char *)&unk_1C01E09D7;
      do
        v10 = *v9++;
      while ( v10 < 0 );
      while ( *v9++ )
        ;
      if ( v9 >= (char *)&unk_1C01E0A2B )
        goto LABEL_58;
      do
      {
        while ( *v9++ )
          ;
        v13 = *v9;
        v14 = v9 + 1;
        if ( v13 >= 0 )
          break;
        v22 = *v14;
        v23 = v13 & 0x7F;
        v9 = v14 + 1;
        if ( v22 >= 0 )
          break;
        while ( 1 )
        {
          v24 = *v9;
          if ( *v9 >= 0 )
            break;
          if ( v24 != (char)0x80 )
            goto LABEL_11;
          ++v9;
        }
        if ( v23 != 9 )
          break;
        if ( (unsigned __int8)(v24 - 113) > 2u )
          break;
        v25 = v8++;
        *((_BYTE *)&v41 + 16 * v25 + 1) = v24;
      }
      while ( v9 < (char *)&unk_1C01E0A2B );
LABEL_11:
      if ( v8 )
      {
        LOBYTE(a3) = 6;
        InsertEventEntryInLookUpTable(
          (unsigned int)&dword_1C0211880,
          (unsigned int)&EventDescriptor,
          a3,
          (unsigned int)&UserData,
          v8);
      }
      else
      {
LABEL_58:
        EtwWriteTransfer(qword_1C02118A0, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  v15 = (volatile signed __int64 *)&unk_1C0219DA0;
  if ( !a1 )
    v15 = (volatile signed __int64 *)&unk_1C0219D98;
  _InterlockedAdd64(v15, 1uLL);
  v16 = (volatile signed __int64 *)&unk_1C0219DA8;
  if ( a2 != 2 )
    v16 = (volatile signed __int64 *)&unk_1C0219DB0;
  _InterlockedAdd64(v16, 1uLL);
  v17 = v5 - 1;
  if ( v17 )
  {
    v18 = v17 - 3;
    if ( v18 )
    {
      v19 = v18 - 2;
      if ( v19 )
      {
        v20 = v19 - 11;
        if ( v20 )
        {
          v26 = v20 - 24;
          if ( v26 )
          {
            if ( v26 == 17 )
              result = (volatile signed __int64 *)&unk_1C0219DD8;
            else
              result = (volatile signed __int64 *)&unk_1C0219DB8;
          }
          else
          {
            result = (volatile signed __int64 *)&unk_1C0219DC8;
          }
        }
        else
        {
          result = (volatile signed __int64 *)&unk_1C0219DE0;
        }
      }
      else
      {
        result = (volatile signed __int64 *)&unk_1C0219DE8;
      }
    }
    else
    {
      result = (volatile signed __int64 *)&unk_1C0219DC0;
    }
  }
  else
  {
    result = (volatile signed __int64 *)&unk_1C0219DD0;
  }
  _InterlockedAdd64(result, 1uLL);
  if ( (v4 & 1) != 0 )
    _InterlockedAdd64(&qword_1C0219DF0, 1uLL);
  if ( (v4 & 2) != 0 )
    _InterlockedAdd64(&qword_1C0219DF8, 1uLL);
  if ( (v4 & 4) != 0 )
    _InterlockedAdd64(&qword_1C0219E00, 1uLL);
  if ( (v4 & 8) != 0 )
    _InterlockedAdd64(&qword_1C0219E08, 1uLL);
  if ( (v4 & 0x10) != 0 )
    _InterlockedAdd64(&qword_1C0219E10, 1uLL);
  if ( (v4 & 0x20) != 0 )
    _InterlockedAdd64(&qword_1C0219E18, 1uLL);
  if ( (v4 & 0x40) != 0 )
    _InterlockedAdd64(&qword_1C0219E20, 1uLL);
  if ( (v4 & 0x80u) != 0 )
    _InterlockedAdd64(&qword_1C0219E28, 1uLL);
  if ( (v4 & 0x100) != 0 )
    _InterlockedAdd64(&qword_1C0219E30, 1uLL);
  if ( (v4 & 0x200) != 0 )
    _InterlockedAdd64(&qword_1C0219E38, 1uLL);
  if ( (v4 & 0x4000) != 0 )
    _InterlockedAdd64(&qword_1C0219E40, 1uLL);
  return result;
}
