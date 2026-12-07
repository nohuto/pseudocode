/*
 * XREFs of ?ApoLog@CAPOServiceProvider@@UEAAXW4APO_LOG_LEVEL@@PEBGZZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?Provider@AudioProcessingObjectTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _vsnwprintf
 *     memset_0
 */

void CAPOServiceProvider::ApoLog(__int64 a1, unsigned int a2, const wchar_t *a3, ...)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  const struct _tlgProvider_t *v9; // rcx
  __int64 v10; // rax
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  const struct _tlgProvider_t *v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  wchar_t *v26; // [rsp+30h] [rbp-D0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-C8h] BYREF
  GUID v28; // [rsp+48h] [rbp-B8h]
  GUID ActivityId; // [rsp+58h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-98h] BYREF
  void *v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+80h] [rbp-80h]
  int v33; // [rsp+84h] [rbp-7Ch]
  wchar_t *v34; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+90h] [rbp-70h]
  int v36; // [rsp+94h] [rbp-6Ch]
  wchar_t Buffer[1024]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 Args; // [rsp+8E8h] [rbp+7E8h] BYREF
  va_list Argsa; // [rsp+8E8h] [rbp+7E8h]
  va_list va1; // [rsp+8F0h] [rbp+7F0h] BYREF

  va_start(va1, a3);
  va_start(Argsa, a3);
  Args = va_arg(va1, _QWORD);
  if ( a3 && a2 <= 5 )
  {
    v28 = *(GUID *)(a1 + 24);
    ActivityId = v28;
    EtwEventActivityIdControl(4u, &ActivityId);
    memset_0(Buffer, 0, sizeof(Buffer));
    v26 = 0LL;
    if ( (unsigned int)vsnwprintf(Buffer, 0x3FFuLL, a3, Argsa) > 0x3FE )
    {
      Buffer[1023] = 0;
    }
    v26 = 0LL;
    if ( a2 )
    {
      v5 = a2 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              if ( v8 == 1 )
              {
                v11 = AudioProcessingObjectTelemetryProvider::Provider(v4);
                if ( *(_DWORD *)v11 > 5u )
                {
                  v26 = Buffer;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                    (__int64)v11,
                    byte_1400AFBFE,
                    v12,
                    v13,
                    (void **)&v26);
                }
              }
            }
            else
            {
              v9 = AudioProcessingObjectTelemetryProvider::Provider(v4);
              if ( *(_DWORD *)v9 > 4u )
              {
                v10 = -1LL;
                do
                {
                  ++v10;
                }
                while ( Buffer[v10] );
                v36 = 0;
                v35 = 2 * v10 + 2;
                *(_DWORD *)&EventDescriptor.Level = 4;
                UserData.Ptr = *((_QWORD *)v9 + 1);
                v34 = Buffer;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                EventDescriptor.Keyword = 0LL;
                UserData.Size = *(unsigned __int16 *)UserData.Ptr;
                v31 = &unk_1400AFBEB;
                UserData.Reserved = 2;
                v32 = 18;
                v33 = 1;
                LODWORD(v26) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EtwEventWriteTransfer(*((_QWORD *)v9 + 4), &EventDescriptor, 0LL, 0LL, 3u, &UserData);
              }
            }
          }
          else
          {
            v14 = AudioProcessingObjectTelemetryProvider::Provider(v4);
            if ( *(_DWORD *)v14 > 3u )
            {
              v26 = Buffer;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                (__int64)v14,
                byte_1400AFBA4,
                v15,
                v16,
                (void **)&v26);
            }
          }
        }
        else
        {
          v17 = AudioProcessingObjectTelemetryProvider::Provider(v4);
          if ( *(_DWORD *)v17 > 2u )
          {
            v26 = Buffer;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
              (__int64)v17,
              byte_1400AFBC2,
              v18,
              v19,
              (void **)&v26);
          }
        }
      }
      else
      {
        v20 = AudioProcessingObjectTelemetryProvider::Provider(v4);
        if ( *(_DWORD *)v20 > 1u )
        {
          v26 = Buffer;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
            (__int64)v20,
            byte_1400AFC1C,
            v21,
            v22,
            (void **)&v26);
        }
      }
    }
    else
    {
      v23 = AudioProcessingObjectTelemetryProvider::Provider(v4);
      if ( *(_DWORD *)v23 )
      {
        v26 = Buffer;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          (__int64)v23,
          byte_1400AFB86,
          v24,
          v25,
          (void **)&v26);
      }
    }
    EtwEventActivityIdControl(4u, &ActivityId);
  }
}
