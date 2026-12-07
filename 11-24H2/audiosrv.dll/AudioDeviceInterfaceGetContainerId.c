/*
 * XREFs of ?AudioDeviceInterfaceGetContainerId@@YAJPEBGPEAU_GUID@@@Z
 * Callers:
 *     s_ccCreateHandsfreeHidFileFromAudioId
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall AudioDeviceInterfaceGetContainerId(const unsigned __int16 *a1, struct _GUID *a2)
{
  int ObjectProperties; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rax
  unsigned __int64 v7; // xmm0_8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v12; // [rsp+48h] [rbp-9h] BYREF
  __int64 v13; // [rsp+50h] [rbp-1h] BYREF
  DEVPROPKEY v14; // [rsp+58h] [rbp+7h] BYREF
  int v15; // [rsp+6Ch] [rbp+1Bh]
  __int64 v16; // [rsp+70h] [rbp+1Fh]
  DEVPROPKEY v17; // [rsp+78h] [rbp+27h]
  int v18; // [rsp+8Ch] [rbp+3Bh]
  __int64 v19; // [rsp+90h] [rbp+3Fh]

  v12 = 0;
  v13 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v14 = DEVPKEY_DeviceInterface_ClassGuid;
  v17 = DEVPKEY_Device_ContainerId;
  ObjectProperties = DevGetObjectProperties(1LL, (__int64)a1, 0LL, 2LL, (__int64)&v14, (__int64)&v12, (__int64)&v13);
  v4 = v13;
  v5 = ObjectProperties;
  if ( ObjectProperties >= 0 )
  {
    if ( v12 < 2 || *(_DWORD *)(v13 + 16) != 4 )
    {
      goto LABEL_23;
    }
    v6 = *(_QWORD *)v13 - *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1;
    if ( *(_QWORD *)v13 == *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1 )
    {
      v6 = *(_QWORD *)(v13 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data4;
    }
    if ( v6 || *(_DWORD *)(v13 + 32) != 13 || *(_DWORD *)(v13 + 36) != 16 )
    {
      goto LABEL_23;
    }
    v7 = _mm_srli_si128(*(__m128i *)*(_QWORD *)(v13 + 40), 8).m128i_u64[0];
    v8 = **(_QWORD **)(v13 + 40) - *(_QWORD *)&DEVINTERFACE_AUDIO_CAPTURE.Data1;
    if ( !v8 )
    {
      v8 = v7 - *(_QWORD *)DEVINTERFACE_AUDIO_CAPTURE.Data4;
    }
    if ( !v8 )
    {
      goto LABEL_15;
    }
    v9 = **(_QWORD **)(v13 + 40) - *(_QWORD *)&DEVINTERFACE_AUDIO_RENDER.Data1;
    if ( !v9 )
    {
      v9 = v7 - *(_QWORD *)DEVINTERFACE_AUDIO_RENDER.Data4;
    }
    if ( v9 )
    {
LABEL_23:
      v5 = -2147024894;
    }
    else
    {
LABEL_15:
      if ( *(_DWORD *)(v13 + 64) != 2 )
      {
        goto LABEL_22;
      }
      v10 = *(_QWORD *)(v13 + 48) - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
      if ( !v10 )
      {
        v10 = *(_QWORD *)(v13 + 56) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
      }
      if ( !v10 && *(_DWORD *)(v13 + 80) == 13 && *(_DWORD *)(v13 + 84) == 16 )
      {
        v5 = 0;
        *a2 = *(struct _GUID *)*(_QWORD *)(v13 + 88);
      }
      else
      {
LABEL_22:
        v5 = -2147023728;
      }
    }
  }
  if ( v4 )
  {
    DevFreeObjectProperties(v12, v4);
  }
  return v5;
}
