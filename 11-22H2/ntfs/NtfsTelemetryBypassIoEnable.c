/*
 * XREFs of NtfsTelemetryBypassIoEnable @ 0x1C006144C
 * Callers:
 *     NtfsManageBypassIo @ 0x1C020A4FC (NtfsManageBypassIo.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C00259A0 (InsertEventEntryInLookUpTable.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_char @ 0x1C0025E24 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 */

char __fastcall NtfsTelemetryBypassIoEnable(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  const CHAR *v3; // rsi
  __int64 v4; // rbx
  _BYTE *v6; // rbx
  void (__fastcall *ProcessImageFileName)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // rax
  int v8; // r9d
  __int64 v9; // r10
  __int64 v10; // r9
  unsigned __int8 v11; // di
  int v12; // eax
  int v13; // eax
  unsigned __int8 v14; // r9
  char *v15; // rdx
  char v16; // al
  char v17; // al
  char v18; // al
  char v19; // r8
  char *v20; // rdx
  char v21; // al
  char v22; // r8
  char v23; // cl
  __int64 v24; // rax
  int v26; // [rsp+38h] [rbp-D0h] BYREF
  int v27; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v28; // [rsp+40h] [rbp-C8h] BYREF
  PEPROCESS Process; // [rsp+48h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h]
  __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v34[128]; // [rsp+78h] [rbp-90h] BYREF
  void *UserData; // [rsp+F8h] [rbp-10h] BYREF
  int v36; // [rsp+100h] [rbp-8h]
  int v37; // [rsp+104h] [rbp-4h]
  void *v38; // [rsp+108h] [rbp+0h]
  int v39; // [rsp+110h] [rbp+8h]
  int v40; // [rsp+114h] [rbp+Ch]
  __int64 *v41; // [rsp+118h] [rbp+10h]
  __int64 v42; // [rsp+120h] [rbp+18h]
  _BYTE v43[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v44; // [rsp+138h] [rbp+30h]
  __int64 v45; // [rsp+140h] [rbp+38h]
  int *v46; // [rsp+148h] [rbp+40h]
  __int64 v47; // [rsp+150h] [rbp+48h]
  _DWORD *v48; // [rsp+158h] [rbp+50h]
  __int64 v49; // [rsp+160h] [rbp+58h]
  __int64 v50; // [rsp+168h] [rbp+60h]
  _DWORD v51[2]; // [rsp+170h] [rbp+68h] BYREF
  _DWORD *v52; // [rsp+178h] [rbp+70h]
  __int64 v53; // [rsp+180h] [rbp+78h]
  __int64 v54; // [rsp+188h] [rbp+80h]
  _DWORD v55[2]; // [rsp+190h] [rbp+88h] BYREF
  __int64 *v56; // [rsp+198h] [rbp+90h]
  __int64 v57; // [rsp+1A0h] [rbp+98h]
  _DWORD *v58; // [rsp+1A8h] [rbp+A0h]
  __int64 v59; // [rsp+1B0h] [rbp+A8h]
  __int64 v60; // [rsp+1B8h] [rbp+B0h]
  _DWORD v61[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  _DWORD *v62; // [rsp+1C8h] [rbp+C0h]
  __int64 v63; // [rsp+1D0h] [rbp+C8h]
  __int64 v64; // [rsp+1D8h] [rbp+D0h]
  _DWORD v65[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  _DWORD *v66; // [rsp+1E8h] [rbp+E0h]
  __int64 v67; // [rsp+1F0h] [rbp+E8h]
  __int64 v68; // [rsp+1F8h] [rbp+F0h]
  _DWORD v69[2]; // [rsp+200h] [rbp+F8h] BYREF
  __int64 *v70; // [rsp+208h] [rbp+100h]
  __int64 v71; // [rsp+210h] [rbp+108h]

  v2 = *(_QWORD *)(a2 + 24);
  v3 = byte_1C0075610;
  v4 = *(_QWORD *)(a1 + 96);
  Process = 0LL;
  memset(v34, 0, sizeof(v34));
  if ( v4 )
    v6 = *(_BYTE **)(v4 + 11864);
  else
    v6 = v34;
  LODWORD(ProcessImageFileName) = PsLookupProcessByProcessId(*(HANDLE *)(a1 + 504), &Process);
  if ( (int)ProcessImageFileName >= 0 )
  {
    ProcessImageFileName = (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))PsGetProcessImageFileName(Process);
    v3 = (const CHAR *)ProcessImageFileName;
  }
  if ( (unsigned int)dword_1C00A70B8 > 4 )
  {
    LOBYTE(ProcessImageFileName) = tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL);
    if ( (_BYTE)ProcessImageFileName )
    {
      v42 = 8LL;
      v41 = &v32;
      v32 = (unsigned int)(v8 - 3);
      tlgCreate1Sz_char((__int64)v43, v3);
      v11 = v10 - 2;
      v26 = *(_DWORD *)(v2 + 4);
      v44 = &v26;
      v27 = *(_DWORD *)(v2 + 24);
      v46 = &v27;
      v48 = v51;
      v50 = v2 + 30;
      v12 = 2 * *(unsigned __int16 *)(v2 + 28);
      v45 = v10;
      v51[0] = v12;
      v52 = v55;
      v54 = v2 + 96;
      v13 = 2 * *(unsigned __int16 *)(v2 + 94);
      v47 = v10;
      v55[0] = v13;
      LODWORD(v28) = *((_DWORD *)v6 + 1);
      v56 = &v28;
      v58 = v61;
      v60 = *((_QWORD *)v6 + 9);
      v61[0] = *((unsigned __int16 *)v6 + 32);
      v62 = v65;
      v64 = *((_QWORD *)v6 + 11);
      v65[0] = *((unsigned __int16 *)v6 + 40);
      v66 = v69;
      v68 = *((_QWORD *)v6 + 13);
      v69[0] = *((unsigned __int16 *)v6 + 48);
      v70 = &v33;
      *(_DWORD *)&EventDescriptor.Level = 4;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = off_1C00A70C0;
      v49 = (unsigned int)(v10 - 2);
      v51[1] = 0;
      v53 = v49;
      v55[1] = 0;
      v57 = v10;
      v59 = v49;
      v61[1] = 0;
      v63 = v49;
      v65[1] = 0;
      v67 = v49;
      v69[1] = 0;
      v33 = 0x1000000LL;
      v71 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v36 = *(unsigned __int16 *)off_1C00A70C0;
      v37 = v10 - 2;
      v38 = &unk_1C007CB2C;
      v39 = 204;
      v40 = v9;
      LODWORD(v31) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      ProcessImageFileName = TlgAggregateInternalRegisteredProviderEtwCallback;
      if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C00A70E0 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        v14 = 0;
        v15 = (char *)&unk_1C007CB2E;
        do
        {
          v16 = *v15;
          v15 += v9;
        }
        while ( v16 < 0 );
        do
        {
          v17 = *v15;
          v15 += v9;
        }
        while ( v17 );
        while ( v15 < byte_1C007CBF8 )
        {
          do
          {
            v18 = *v15;
            v15 += v9;
          }
          while ( v18 );
          v19 = *v15;
          v20 = &v15[v9];
          if ( v19 >= 0 )
            break;
          v21 = *v20;
          v22 = v19 & 0x7F;
          v15 = &v20[v9];
          if ( v21 >= 0 )
            break;
          while ( 1 )
          {
            v23 = *v15;
            if ( *v15 >= 0 )
              break;
            if ( v23 != (char)0x80 )
              goto LABEL_24;
            v15 += v9;
          }
          if ( v22 != 9 || (unsigned __int8)(v23 - 113) > v11 )
            break;
          v24 = 2LL * v14;
          v14 += v9;
          v43[8 * v24 - 3] = v23;
        }
LABEL_24:
        if ( v14 )
          LOBYTE(ProcessImageFileName) = InsertEventEntryInLookUpTable(
                                           (__int64)&dword_1C00A70B8,
                                           (__int64)&EventDescriptor,
                                           18,
                                           (__int64)&UserData,
                                           v14);
        else
          LOBYTE(ProcessImageFileName) = EtwWriteTransfer(
                                           RegHandle,
                                           &EventDescriptor,
                                           0LL,
                                           0LL,
                                           0x12u,
                                           (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  if ( Process )
    LOBYTE(ProcessImageFileName) = ObfDereferenceObject(Process);
  return (char)ProcessImageFileName;
}
