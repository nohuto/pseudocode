/*
 * XREFs of ?SaveStreamGroupCreationParameters@CAudioStream@@UEAAJPEAUStreamGroupParams@@PEAUMODE_PARAMS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@$0A@@?$unique_ptr@UAUDIO_DEVICE_MODE_DESCRIPTOR@@U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$?4U?$default_delete@UMODE_PARAMS@@@std@@$0A@@?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UAUDIO_NOTIFICATION_BLOCK@@U?$default_delete@UAUDIO_NOTIFICATION_BLOCK@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??1StreamGroupParams@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Clone@StreamGroupParams@@QEBAJPEAPEAU1@@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetProcessingModeParameters@CAudioStream@@QEAAJPEAVCProcessingModeParameters@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioStream::SaveStreamGroupCreationParameters(
        __int64 **this,
        struct StreamGroupParams *a2,
        struct MODE_PARAMS *a3,
        const char *a4)
{
  int v7; // ebx
  __int64 v8; // r8
  const char *v9; // r9
  StreamGroupParams *v10; // rdi
  void **v11; // rax
  void **v12; // rbx
  __int64 v13; // rsi
  void *v14; // r14
  int v15; // edi
  void *v16; // rcx
  _DWORD *v17; // rax
  _DWORD *v18; // rcx
  LPVOID v19; // rax
  unsigned int i; // edx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  __int64 *v24; // rbx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  const unsigned __int16 *v29; // r8
  unsigned __int64 v30; // r9
  int v31; // eax
  void *v32; // rcx
  __int64 v33; // [rsp+20h] [rbp-40h]
  void *v34; // [rsp+30h] [rbp-30h] BYREF
  void *v35; // [rsp+38h] [rbp-28h] BYREF
  LPVOID *p_pv; // [rsp+40h] [rbp-20h]
  struct tWAVEFORMATEX *v37; // [rsp+48h] [rbp-18h] BYREF
  char v38; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  LPVOID pv; // [rsp+A0h] [rbp+40h] BYREF
  void *v41; // [rsp+B8h] [rbp+58h] BYREF

  p_pv = (LPVOID *)(this + 78);
  v37 = 0LL;
  v38 = 1;
  v7 = StreamGroupParams::Clone(a2, (struct StreamGroupParams **)&v37, (__int64)a3, a4);
  if ( v38 )
  {
    v8 = (__int64)p_pv;
    v10 = (StreamGroupParams *)*p_pv;
    *p_pv = v37;
    if ( v10 )
    {
      StreamGroupParams::~StreamGroupParams(v10);
      operator delete(v10);
    }
  }
  if ( v7 < 0 )
  {
    v26 = 2094LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = CAudioStream::SetProcessingModeParameters(
         (CAudioStream *)this,
         (struct StreamGroupParams *)((char *)a2 + 56),
         v8,
         v9);
  if ( v7 < 0 )
  {
    v26 = 2096LL;
    goto LABEL_29;
  }
  if ( !a3 )
  {
    return 0LL;
  }
  v11 = (void **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( !v11 )
  {
    v34 = 0LL;
    v15 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2102LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_44;
  }
  *v11 = 0LL;
  v11[1] = 0LL;
  v34 = v11;
  v13 = *((_QWORD *)a3 + 1);
  if ( !v13 )
  {
LABEL_25:
    std::unique_ptr<MODE_PARAMS>::operator=<std::default_delete<MODE_PARAMS>,0>(this + 79, (__int64 **)&v34);
    v24 = (__int64 *)v34;
    if ( v34 )
    {
      v32 = (void *)*((_QWORD *)v34 + 1);
      if ( v32 )
      {
        operator delete(v32);
      }
      wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>(v24);
      operator delete(v24);
    }
    return 0LL;
  }
  v14 = 0LL;
  v41 = 0LL;
  if ( !*(_QWORD *)(v13 + 24) )
  {
    goto LABEL_10;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v41,
    0LL);
  v29 = *(const unsigned __int16 **)(v13 + 24);
  v30 = -1LL;
  do
  {
    ++v30;
  }
  while ( v29[v30] );
  v31 = _AllocStringWorker<CTCoAllocPolicy>(v28, v27, v29, v30, v33, (char **)&v41);
  v15 = v31;
  if ( v31 >= 0 )
  {
    v14 = v41;
LABEL_10:
    pv = 0LL;
    p_pv = &pv;
    v37 = 0LL;
    v38 = 1;
    v15 = CloneWaveFormat(*(const struct tWAVEFORMATEX **)(v13 + 16), &v37);
    if ( v38 )
    {
      v16 = *p_pv;
      *p_pv = v37;
      if ( v16 )
      {
        CoTaskMemFree(v16);
      }
    }
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2114LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
        (const char *)(unsigned int)v15);
    }
    else
    {
      v17 = operator new[](16 * (*(unsigned int *)(v13 + 60) + 4LL), (const struct std::nothrow_t *)&std::nothrow);
      v18 = v17;
      v35 = v17;
      if ( v17 )
      {
        *v17 = *(_DWORD *)v13;
        v17[1] = *(_DWORD *)(v13 + 4);
        v17[2] = *(_DWORD *)(v13 + 8);
        v19 = pv;
        pv = 0LL;
        *((_QWORD *)v18 + 2) = v19;
        *((_QWORD *)v18 + 3) = v14;
        v18[8] = *(_DWORD *)(v13 + 32);
        *(_OWORD *)(v18 + 9) = *(_OWORD *)(v13 + 36);
        v18[13] = *(_DWORD *)(v13 + 52);
        v18[14] = *(_DWORD *)(v13 + 56);
        v18[15] = *(_DWORD *)(v13 + 60);
        for ( i = 0; i < *(_DWORD *)(v13 + 60); ++i )
        {
          *(_OWORD *)&v18[4 * i + 16] = *(_OWORD *)(v13 + 16 * (i + 4LL));
        }
        std::unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>::operator=<std::default_delete<AUDIO_DEVICE_MODE_DESCRIPTOR>,0>(
          v12 + 1,
          &v35);
        v21 = *v12;
        *v12 = 0LL;
        if ( v21 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
        }
        v22 = *(void **)a3;
        if ( *(_QWORD *)a3 )
        {
          *v12 = v22;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 8LL))(v22);
        }
        else
        {
          *v12 = 0LL;
        }
        if ( v35 )
        {
          operator delete(v35);
        }
        v23 = pv;
        pv = 0LL;
        if ( v23 )
        {
          CoTaskMemFree(v23);
        }
        goto LABEL_25;
      }
      v15 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2118LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<AUDIO_NOTIFICATION_BLOCK>::~unique_ptr<AUDIO_NOTIFICATION_BLOCK>(&v35);
    }
    wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2110LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
    (const char *)(unsigned int)v31);
LABEL_36:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v41);
LABEL_44:
  std::unique_ptr<MODE_PARAMS>::~unique_ptr<MODE_PARAMS>((__int64 **)&v34);
  return (unsigned int)v15;
}
