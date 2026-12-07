/*
 * XREFs of ?GetPacketSizeConstraints@@YAJPEAUIMMDeviceEnumerator@@PEAUIPropertyStore@@PEAPEAUPacketSizeConstraints@@@Z
 * Callers:
 *     ?DiscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 *     ?TryAddFormat@CEndpointCharacteristics@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall GetPacketSizeConstraints(
        struct IMMDeviceEnumerator *a1,
        struct IPropertyStore *a2,
        struct PacketSizeConstraints **a3)
{
  __int128 *v6; // rdi
  int v7; // eax
  void *v8; // rcx
  int v9; // ebx
  VARTYPE vt; // ax
  int v11; // eax
  struct IMMDeviceEnumeratorVtbl *lpVtbl; // rax
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  void *v17; // rcx
  void *v18; // rbx
  __int64 v19; // rax
  char v20; // si
  void *v21; // rcx
  int v22; // edi
  void *v23; // rcx
  void *v24; // rcx
  __int64 v25; // rdx
  void *v26; // rcx
  void *pv; // [rsp+20h] [rbp-69h] BYREF
  __int64 v28; // [rsp+28h] [rbp-61h] BYREF
  __int64 *v29; // [rsp+30h] [rbp-59h] BYREF
  struct PacketSizeConstraints *v30; // [rsp+38h] [rbp-51h] BYREF
  PROPVARIANT v31; // [rsp+40h] [rbp-49h] BYREF
  void **p_pv; // [rsp+58h] [rbp-31h]
  void *v33; // [rsp+60h] [rbp-29h] BYREF
  char v34; // [rsp+68h] [rbp-21h]
  void *v35; // [rsp+70h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-11h] BYREF
  _DWORD v37[6]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *a3 = 0LL;
  if ( dword_1801CFFC0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1801CFFC0);
    if ( dword_1801CFFC0 == -1 )
    {
      xmmword_1801CF988 = DEVPKEY_KsAudio_PacketSize_Constraints2;
      dword_1801CF998 = 2;
      xmmword_1801CF99C = DEVPKEY_KsAudio_PacketSize_Constraints;
      dword_1801CF9AC = 2;
      Init_thread_footer(&dword_1801CFFC0);
    }
  }
  v35 = 0LL;
  v6 = &xmmword_1801CF988;
  while ( 1 )
  {
    memset(&v31, 0, sizeof(v31));
    v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a2->lpVtbl->GetValue)(
           a2,
           v6,
           &v31);
    v9 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        823LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_19;
    }
    vt = v31.vt;
    if ( !v31.vt )
    {
      memset(&pvar, 0, sizeof(pvar));
      v37[0] = 590439624;
      v37[1] = 1283267372;
      v37[2] = 1907779772;
      v37[3] = 1730509416;
      v37[4] = 1;
      v11 = ((__int64 (__fastcall *)(struct IPropertyStore *, _DWORD *, PROPVARIANT *))a2->lpVtbl->GetValue)(
              a2,
              v37,
              &pvar);
      v9 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          831LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
          (const char *)(unsigned int)v11);
      }
      else if ( pvar.vt == 31 )
      {
        lpVtbl = a1->lpVtbl;
        v29 = 0LL;
        v13 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, LARGE_INTEGER, __int64 **))lpVtbl->GetDevice)(
                a1,
                pvar.hVal,
                &v29);
        v9 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            837LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
            (const char *)(unsigned int)v13);
        }
        else
        {
          v28 = 0LL;
          v14 = *v29;
          v28 = 0LL;
          v15 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v14 + 32))(v29, 0LL, &v28);
          v9 = v15;
          if ( v15 < 0 )
          {
            v25 = 840LL;
          }
          else
          {
            v15 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v28 + 40LL))(v28, v6, &v31);
            v9 = v15;
            if ( v15 >= 0 )
            {
              wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v28);
              wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v29);
              PropVariantClear(&pvar);
              vt = v31.vt;
              goto LABEL_11;
            }
            v25 = 842LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v25,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
            (const char *)(unsigned int)v15);
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v28);
        }
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v29);
      }
      else
      {
        v9 = -2147023728;
      }
      PropVariantClear(&pvar);
      goto LABEL_19;
    }
LABEL_11:
    if ( vt == 65 && v31.lVal >= 0x28u )
    {
      break;
    }
LABEL_12:
    PropVariantClear(&v31);
    v6 = (__int128 *)((char *)v6 + 20);
    if ( v6 == (__int128 *)&Microsoft::WRL::Module<1,Windows::Internal::ServiceModule>::isInitialized )
    {
      goto LABEL_13;
    }
  }
  pv = 0LL;
  p_pv = &pv;
  v33 = 0LL;
  v34 = 1;
  v9 = CTCoAllocPolicy::Alloc(v8, 1, v31.ulVal, &v33);
  if ( v34 )
  {
    v17 = *p_pv;
    *p_pv = v33;
    if ( v17 )
    {
      CoTaskMemFree(v17);
    }
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      853LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
      (const char *)(unsigned int)v9);
    v26 = pv;
    pv = 0LL;
    if ( v26 )
    {
      CoTaskMemFree(v26);
    }
LABEL_19:
    PropVariantClear(&v31);
LABEL_14:
    wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v35);
    return (unsigned int)v9;
  }
  memcpy_0(pv, v31.bstrblobVal.pData, v31.ulVal);
  v18 = pv;
  if ( v31.lVal < (unsigned int)(24 * *((_DWORD *)pv + 3) + 16) )
  {
    pv = 0LL;
    if ( v18 )
    {
      CoTaskMemFree(v18);
    }
    goto LABEL_12;
  }
  if ( *((_DWORD *)v6 + 4) != 2 )
  {
    goto LABEL_30;
  }
  v19 = *(_QWORD *)v6 - DEVPKEY_KsAudio_PacketSize_Constraints2;
  if ( *(_QWORD *)v6 == (_QWORD)DEVPKEY_KsAudio_PacketSize_Constraints2 )
  {
    v19 = *((_QWORD *)v6 + 1) - *((_QWORD *)&DEVPKEY_KsAudio_PacketSize_Constraints2 + 1);
  }
  v20 = 1;
  if ( v19 )
  {
LABEL_30:
    v20 = 0;
  }
  v35 = pv;
  pv = 0LL;
  PropVariantClear(&v31);
  if ( !v18 )
  {
LABEL_13:
    v9 = -2147023728;
    goto LABEL_14;
  }
  v30 = 0LL;
  p_pv = (void **)&v30;
  v33 = 0LL;
  v34 = 1;
  v22 = CTCoAllocPolicy::Alloc(v21, 1, 0x10uLL, &v33);
  if ( v34 )
  {
    v23 = *p_pv;
    *p_pv = v33;
    if ( v23 )
    {
      CoTaskMemFree(v23);
    }
  }
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      873LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
      (const char *)(unsigned int)v22);
    wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v30);
    v9 = v22;
    goto LABEL_14;
  }
  *(_BYTE *)v30 = v20;
  v24 = (void *)*((_QWORD *)v30 + 1);
  *((_QWORD *)v30 + 1) = v18;
  if ( v24 )
  {
    CoTaskMemFree(v24);
  }
  *a3 = v30;
  return 0LL;
}
