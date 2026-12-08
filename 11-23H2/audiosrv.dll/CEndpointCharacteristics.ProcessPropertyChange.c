/*
 * XREFs of ?ProcessPropertyChange@CEndpointCharacteristics@@QEAAXAEBU_tagpropertykey@@PEAH@Z
 * Callers:
 *     ?ProcessPropertyChange@CPolicyConfig@@SAXPEBGU_tagpropertykey@@@Z
 *     ?UpdateRenderingEndpointsSpatialSettings@CPolicyConfig@@SAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DisconnectStreamsOnEndpoint@CEndpointCharacteristics@@AEAAXXZ
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?MarkSystemEffectsForResolution@EffectPack@@QEAAXW4SED_RESOLVECALLBACKOPT@@@Z
 *     ?OnPropertyChange@SpatialPolicy@@SAJPEBU_tlgProvider_t@@PEAUIMMDevice@@AEBU_tagpropertykey@@@Z
 *     ?ProcessPropertyChange@CSpatialProperties@@QEAAXPEAVEffectPack@@AEBU_tagpropertykey@@PEAUSpatialAudioRelatedGlobalSettings@@PEBUtWAVEFORMATEX@@PEAH@Z
 *     ?UpdateAPOEnableStatus@EffectPack@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
 *     GetSpatialSettingsMonitoringPKey
 */

// Hidden C++ exception states: #wind=2
void __fastcall CEndpointCharacteristics::ProcessPropertyChange(
        CEndpointCharacteristics *this,
        const struct _tagpropertykey *a2,
        int *a3,
        __int64 a4)
{
  int *v4; // r15
  unsigned int v7; // edi
  unsigned int v8; // ecx
  DWORD pid; // edx
  __int128 *v10; // rax
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int128 *v16; // rbx
  __int64 v17; // rax
  void *v18; // rcx
  int v19; // eax
  void *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  int updated; // eax
  _BYTE v26[8]; // [rsp+30h] [rbp-99h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-91h] BYREF
  LPVOID *p_pv; // [rsp+40h] [rbp-89h]
  struct tWAVEFORMATEX *v29; // [rsp+48h] [rbp-81h] BYREF
  char v30; // [rsp+50h] [rbp-79h]
  __int128 v31; // [rsp+60h] [rbp-69h] BYREF
  int v32; // [rsp+70h] [rbp-59h]
  __int128 v33; // [rsp+74h] [rbp-55h]
  int v34; // [rsp+84h] [rbp-45h]
  __int128 v35; // [rsp+88h] [rbp-41h]
  int v36; // [rsp+98h] [rbp-31h]
  __int128 v37; // [rsp+9Ch] [rbp-2Dh]
  int v38; // [rsp+ACh] [rbp-1Dh]
  __int128 v39; // [rsp+B0h] [rbp-19h]
  int v40; // [rsp+C0h] [rbp-9h]
  __int128 v41; // [rsp+C4h] [rbp-5h]
  int v42; // [rsp+D4h] [rbp+Bh]
  PROPERTYKEY v43; // [rsp+D8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v4 = a3;
  v7 = 0;
  *a3 = 0;
  v31 = xmmword_1801CEB54;
  v32 = dword_1801CEB64;
  v33 = xmmword_1801CEB68;
  v34 = dword_1801CEB78;
  v35 = xmmword_1801CEB7C;
  v36 = dword_1801CEB8C;
  v37 = xmmword_1801CEBA4;
  v38 = dword_1801CEBB4;
  v39 = xmmword_1801CEBB8;
  v40 = dword_1801CEBC8;
  v41 = xmmword_1801CEBCC;
  v42 = dword_1801CEBDC;
  v43 = PKEY_AudioEndpoint_Disable_SysFx;
  v8 = 0;
  pid = a2->pid;
  v10 = &v31;
  while ( 1 )
  {
    if ( pid == *((_DWORD *)v10 + 4) )
    {
      a3 = (int *)(*(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)v10);
      if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)v10 )
      {
        a3 = (int *)(*(_QWORD *)a2->fmtid.Data4 - *((_QWORD *)v10 + 1));
      }
      if ( !a3 )
      {
        break;
      }
    }
    ++v8;
    v10 = (__int128 *)((char *)v10 + 20);
    if ( v8 >= 7 )
    {
      goto LABEL_4;
    }
  }
  updated = EffectPack::UpdateAPOEnableStatus(*((EffectPack **)this + 44));
  if ( updated < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      7301LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)updated);
  }
LABEL_4:
  if ( a2->pid == 5 )
  {
    v21 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_AudioEndpoint_Disable_SysFx.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_AudioEndpoint_Disable_SysFx.fmtid.Data1 )
    {
      v21 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_AudioEndpoint_Disable_SysFx.fmtid.Data4;
    }
    if ( !v21 )
    {
      CEndpointCharacteristics::DisconnectStreamsOnEndpoint(this);
    }
  }
  if ( !*((_DWORD *)this + 53) )
  {
    v11 = SpatialPolicy::OnPropertyChange(
            *((const struct _tlgProvider_t **)this + 1036),
            *((struct IMMDevice **)this + 5),
            a2,
            a4);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        7314LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v11);
    }
    if ( !*((_DWORD *)this + 53) )
    {
      v12 = *(_QWORD *)&a2->fmtid.Data1 - *((_QWORD *)this + 65);
      if ( *(_QWORD *)&a2->fmtid.Data1 == *((_QWORD *)this + 65) )
      {
        v12 = *(_QWORD *)a2->fmtid.Data4 - *((_QWORD *)this + 66);
      }
      if ( !v12 && a2->pid == *((_DWORD *)this + 134) )
      {
        goto LABEL_34;
      }
      v13 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_AudioEngine_DeviceFormat.fmtid.Data1;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_AudioEngine_DeviceFormat.fmtid.Data1 )
      {
        v13 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_AudioEngine_DeviceFormat.fmtid.Data4;
      }
      if ( !v13 && !a2->pid )
      {
LABEL_34:
        pv = 0LL;
        p_pv = &pv;
        v29 = 0LL;
        v30 = 1;
        EffectPack::GetDeviceFormat(*((CEndpointCharacteristics ***)this + 44), 0, 0, 0, &v29);
        if ( v30 )
        {
          v18 = *p_pv;
          *p_pv = v29;
          if ( v18 )
          {
            CoTaskMemFree(v18);
          }
        }
        v26[0] = 0;
        v19 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)g_policyConfigInternal + 48LL))(
                g_policyConfigInternal,
                v26);
        if ( v19 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            7324LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v19);
        }
        CSpatialProperties::ProcessPropertyChange(
          (CEndpointCharacteristics *)((char *)this + 416),
          *((struct EffectPack **)this + 44),
          a2,
          (struct SpatialAudioRelatedGlobalSettings *)v26,
          (struct WAVEFORMATEXTENSIBLE *)pv,
          v4);
        v20 = pv;
        pv = 0LL;
        if ( v20 )
        {
          CoTaskMemFree(v20);
        }
      }
    }
  }
  v14 = 4LL;
  if ( dword_1801CFF70 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1801CFF70);
    if ( dword_1801CFF70 == -1 )
    {
      xmmword_1801CF910 = (__int128)GUID_00000000_0000_0000_0000_000000000000;
      dword_1801CF920 = 0;
      dword_1801CF924 = 8;
      xmmword_1801CF928 = (__int128)GUID_00000000_0000_0000_0000_000000000000;
      dword_1801CF938 = 0;
      dword_1801CF93C = 4;
      *(PROPERTYKEY *)byte_1801CF940 = PKEY_AudioEngine_DeviceFormat;
      dword_1801CF954 = 2;
      *(struct _tagpropertykey *)byte_1801CF958 = PKEY_Endpoint_AllowOffloading;
      dword_1801CF96C = 16;
      Init_thread_footer(&dword_1801CFF70);
    }
  }
  v15 = xmmword_1801CF910 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
  if ( (_QWORD)xmmword_1801CF910 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
  {
    v15 = *((_QWORD *)&xmmword_1801CF910 + 1) - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
  }
  v16 = &xmmword_1801CF910;
  if ( !v15 )
  {
    GetSpatialSettingsMonitoringPKey((struct _tagpropertykey *)&xmmword_1801CF910, v14, (__int64)a3, a4);
    GetSpatialSettingsMonitoringPKey((struct _tagpropertykey *)&xmmword_1801CF928, v22, v23, v24);
  }
  do
  {
    if ( a2->pid == *((_DWORD *)v16 + 4) )
    {
      v17 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)v16;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)v16 )
      {
        v17 = *(_QWORD *)a2->fmtid.Data4 - *((_QWORD *)v16 + 1);
      }
      if ( !v17 )
      {
        EffectPack::MarkSystemEffectsForResolution(*((_QWORD **)this + 44), *((_DWORD *)v16 + 5));
      }
    }
    ++v7;
    v16 = (__int128 *)((char *)v16 + 24);
  }
  while ( v7 < 4 );
}
