/*
 * XREFs of ?InitAdapterInformation@EndpointDevice@@AEAAJXZ
 * Callers:
 *     ?Initialize@EndpointDevice@@AEAAJPEAUIMMDevice@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?IsPlugin@EndpointDevice@@AEAAJPEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall EndpointDevice::InitAdapterInformation(void **this)
{
  int IsPlugin; // eax
  unsigned int v3; // edi
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rax
  int v12; // edi
  int v13; // eax
  unsigned int v14; // edi
  const GUID *v15; // rdi
  int v16; // eax
  unsigned int v17; // esi
  int i; // ecx
  __int64 v19; // rax
  _WORD *v20; // rdx
  unsigned __int64 v21; // r8
  __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // edi
  int v26; // eax
  unsigned int v27; // edi
  unsigned __int64 v28; // r8
  __int64 v29; // [rsp+30h] [rbp-D8h] BYREF
  int v30[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 *v31; // [rsp+40h] [rbp-C8h] BYREF
  PROPVARIANT *p_pvar; // [rsp+48h] [rbp-C0h] BYREF
  char v33; // [rsp+50h] [rbp-B8h]
  PROPVARIANT pvar; // [rsp+58h] [rbp-B0h] BYREF
  OLECHAR sz[64]; // [rsp+70h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  IsPlugin = EndpointDevice::IsPlugin((EndpointDevice *)this, v30);
  v3 = IsPlugin;
  if ( IsPlugin < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      114LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\telephonycontrol\\device\\endpointdevice.cpp",
      (const char *)(unsigned int)IsPlugin);
    return v3;
  }
  v4 = (__int64 *)this[3];
  if ( v30[0] )
  {
    v29 = 0LL;
    v23 = *v4;
    v29 = 0LL;
    v24 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v23 + 32))(v4, 2LL, &v29);
    v25 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        150LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\telephonycontrol\\device\\endpointdevice.cpp",
        (const char *)(unsigned int)v24);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v29);
      return v25;
    }
    memset(&pvar, 0, sizeof(pvar));
    p_pvar = &pvar;
    v33 = 1;
    v26 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v29 + 40LL))(
            v29,
            &PKEY_AudioEndpoint_JackSubType,
            &pvar);
    v27 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        156LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\telephonycontrol\\device\\endpointdevice.cpp",
        (const char *)(unsigned int)v26);
      PropVariantClear(&pvar);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v29);
      return v27;
    }
    if ( pvar.vt != 31 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        157LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\telephonycontrol\\device\\endpointdevice.cpp",
        (const char *)0x80070057LL);
      PropVariantClear(&pvar);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v29);
      return 2147942487LL;
    }
    v15 = (const GUID *)(this + 12);
    IIDFromString(pvar.bstrVal, (LPIID)this + 6);
    PropVariantClear(&pvar);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v29);
  }
  else
  {
    *(_QWORD *)v30 = 0LL;
    v5 = *v4;
    *(_QWORD *)v30 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64, _QWORD, int *))(v5 + 24))(
           v4,
           &GUID_2a07407e_6497_4a18_9787_32f79bd0d98f,
           23LL,
           0LL,
           v30);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        124LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\telephonycontrol\\device\\endpointdevice.cpp",
        (const char *)(unsigned int)v6);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v30);
      return v7;
    }
    v31 = 0LL;
    v8 = **(_QWORD **)v30;
    v31 = 0LL;
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 **))(v8 + 32))(*(_QWORD *)v30, 0LL, &v31);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        129LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\telephonycontrol\\device\\endpointdevice.cpp",
        (const char *)(unsigned int)v9);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v31);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v30);
      return v10;
    }
    v29 = 0LL;
    v11 = *v31;
    v29 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v11 + 64))(v31, &v29);
    if ( v12 < 0 )
    {
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v29);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v31);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v30);
      return (unsigned int)v12;
    }
    p_pvar = 0LL;
    v13 = (**(__int64 (__fastcall ***)(__int64, GUID *, PROPVARIANT **))v29)(
            v29,
            &GUID_ae2de0e4_5bca_4f2d_aa46_5d13f8fdb3a9,
            &p_pvar);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        142LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\telephonycontrol\\device\\endpointdevice.cpp",
        (const char *)(unsigned int)v13);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&p_pvar);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v29);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v31);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v30);
      return v14;
    }
    v15 = (const GUID *)(this + 12);
    v16 = (*(__int64 (__fastcall **)(PROPVARIANT *, char *))(*(_QWORD *)&p_pvar->vt + 56LL))(p_pvar, (char *)this + 96);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        143LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\telephonycontrol\\device\\endpointdevice.cpp",
        (const char *)(unsigned int)v16);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&p_pvar);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v29);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v31);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v30);
      return v17;
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&p_pvar);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v29);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v31);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v30);
  }
  for ( i = 0; (unsigned __int64)i < 0xB; ++i )
  {
    v19 = *(_QWORD *)&v15->Data1 - *((_QWORD *)&unk_18016D170 + 3 * i);
    if ( !v19 )
    {
      v19 = *(_QWORD *)v15->Data4 - *((_QWORD *)&unk_18016D170 + 3 * i + 1);
    }
    if ( !v19 )
    {
      v20 = (_WORD *)*((_QWORD *)&unk_18016D170 + 3 * i + 2);
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( v20[v21] );
      std::wstring::assign(this + 8, v20, v21);
      return 0LL;
    }
  }
  StringFromGUID2(v15, sz, 64);
  v28 = -1LL;
  do
  {
    ++v28;
  }
  while ( sz[v28] );
  std::wstring::assign(this + 8, sz, v28);
  return 0LL;
}
