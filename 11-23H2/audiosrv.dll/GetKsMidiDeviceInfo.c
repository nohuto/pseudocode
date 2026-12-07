/*
 * XREFs of ?GetKsMidiDeviceInfo@@YAJPEBGPEAPEAGPEAI@Z
 * Callers:
 *     s_midiOpenPort
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetKsMidiDeviceInfo(const unsigned __int16 *a1, unsigned __int16 **a2, unsigned int *a3)
{
  char *v5; // rdi
  int ObjectProperties; // ebx
  __int64 Property; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const unsigned __int16 *v14; // r8
  unsigned __int64 v15; // r9
  __int64 v16; // rax
  unsigned int v17; // ecx
  unsigned __int16 *v18; // rax
  __int64 v20; // [rsp+20h] [rbp-79h]
  unsigned int v21; // [rsp+40h] [rbp-59h] BYREF
  __int64 v22; // [rsp+48h] [rbp-51h] BYREF
  char *v23; // [rsp+50h] [rbp-49h] BYREF
  DEVPROPKEY v24; // [rsp+60h] [rbp-39h] BYREF
  int v25; // [rsp+74h] [rbp-25h]
  __int64 v26; // [rsp+78h] [rbp-21h]
  __int128 v27; // [rsp+80h] [rbp-19h]
  int v28; // [rsp+90h] [rbp-9h]
  int v29; // [rsp+94h] [rbp-5h]
  __int64 v30; // [rsp+98h] [rbp-1h]
  __int128 v31; // [rsp+A0h] [rbp+7h]
  int v32; // [rsp+B0h] [rbp+17h]
  int v33; // [rsp+B4h] [rbp+1Bh]
  __int64 v34; // [rsp+B8h] [rbp+1Fh]

  v24 = DEVPKEY_DeviceInterface_ClassGuid;
  v28 = 1;
  v32 = 2;
  v21 = 0;
  v5 = 0LL;
  v27 = DEVPKEY_KsMidiPort_KsFilterInterfaceId;
  v22 = 0LL;
  v31 = DEVPKEY_KsMidiPort_KsPinId;
  v23 = 0LL;
  v25 = 0;
  v26 = 0LL;
  v29 = 0;
  v30 = 0LL;
  v33 = 0;
  v34 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, (__int64)a1, 0LL, 3LL, (__int64)&v24, (__int64)&v21, (__int64)&v22);
  if ( ObjectProperties >= 0 )
  {
    Property = DevFindProperty((__int64)&DEVPKEY_DeviceInterface_ClassGuid, 0LL, 0LL, v21, v22);
    if ( !Property || *(_DWORD *)(Property + 32) != 13 )
    {
      goto LABEL_20;
    }
    v8 = *(_QWORD **)(Property + 40);
    v9 = *v8 - DEVINTERFACE_MIDI_OUTPUT;
    if ( *v8 == DEVINTERFACE_MIDI_OUTPUT )
    {
      v9 = v8[1] - 0x1428BFEBB3BBD480LL;
    }
    if ( v9 )
    {
      v10 = *v8 - DEVINTERFACE_MIDI_INPUT;
      if ( *v8 == DEVINTERFACE_MIDI_INPUT )
      {
        v10 = v8[1] - 0x2BE247378B6F3FB7LL;
      }
      if ( v10 )
      {
        ObjectProperties = -2147024809;
        goto LABEL_21;
      }
    }
    v11 = DevFindProperty((__int64)&DEVPKEY_KsMidiPort_KsFilterInterfaceId, 0LL, 0LL, v21, v22);
    if ( !v11 || *(_DWORD *)(v11 + 32) != 18 )
    {
LABEL_20:
      ObjectProperties = -2147023728;
      goto LABEL_21;
    }
    v14 = *(const unsigned __int16 **)(v11 + 40);
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( v14[v15] );
    ObjectProperties = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v15, v20, &v23);
    if ( ObjectProperties >= 0 )
    {
      v16 = DevFindProperty((__int64)&DEVPKEY_KsMidiPort_KsPinId, 0LL, 0LL, v21, v22);
      if ( v16 && *(_DWORD *)(v16 + 32) == 7 )
      {
        ObjectProperties = 0;
        v17 = **(_DWORD **)(v16 + 40);
        v18 = (unsigned __int16 *)v23;
        *a3 = v17;
        *a2 = v18;
        goto LABEL_21;
      }
      v5 = v23;
      goto LABEL_20;
    }
    v5 = v23;
  }
LABEL_21:
  CoTaskMemFree(v5);
  DevFreeObjectProperties(v21, v22);
  if ( ObjectProperties < 0 )
  {
    AudSrvTraceLoggingErrorHelper("GetKsMidiDeviceInfo", 92, ObjectProperties);
  }
  return (unsigned int)ObjectProperties;
}
