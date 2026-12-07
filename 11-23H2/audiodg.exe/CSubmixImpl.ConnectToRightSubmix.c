/*
 * XREFs of ?ConnectToRightSubmix@CSubmixImpl@@UEAAJPEAUISubmix@@W4SUBMIX_CONNECT_OPTIONS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UKSDATAFORMAT_WAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??4?$com_ptr_t@UISubmix@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUISubmix@@@Z
 *     ?CompareWaveFormat@@YAHPEBUtWAVEFORMATEX@@0@Z
 *     ?CreateFormatConverterPipe@CSubmixImpl@@IEAAJPEAUtWAVEFORMATEX@@_J@Z
 *     ?DeleteExistingFormatConverter@CSubmixImpl@@IEAAJXZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::lambda_call__lambda_12db3be491a36a458f9deaf3d8455698___::_lambda_call__lambda_12db3be491a36a458f9deaf3d8455698___
 *     wil::details::lambda_call__lambda_f8e0dc90e450afbc537cf9c41aa01569___::_lambda_call__lambda_f8e0dc90e450afbc537cf9c41aa01569___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSubmixImpl::ConnectToRightSubmix(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        char a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  int v7; // eax
  int FormatConverterPipe; // esi
  __int64 *v9; // r14
  __int64 v10; // rax
  void *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  void *v15; // rcx
  __int64 v17; // rdx
  unsigned int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rax
  const WAVEFORMATEX *v21; // rax
  int v22; // eax
  __int128 p_pv; // [rsp+20h] [rbp-30h] BYREF
  char v24; // [rsp+30h] [rbp-20h]
  __int128 v25; // [rsp+38h] [rbp-18h] BYREF
  char v26; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 *v28; // [rsp+80h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+48h] BYREF

  if ( *(_BYTE *)(a1 + 313) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      752LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 176));
  v28 = 0LL;
  v7 = (**a2)(a2, &GUID_764792a0_18e2_400b_9cb9_2dc44605fce0, (__int64 *)&v28);
  FormatConverterPipe = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      756LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v7);
LABEL_24:
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v28);
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    return (unsigned int)FormatConverterPipe;
  }
  v9 = (__int64 *)(a1 + 304);
  if ( *(_QWORD *)(a1 + 304) )
  {
    v18 = -2005139410;
    v19 = 761LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)v18);
LABEL_30:
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v28);
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    return v18;
  }
  if ( (a3 & 1) == 0 && *(_QWORD *)(a1 + 232) < (*(__int64 (__fastcall **)(__int64 *))(*v28 + 56))(v28) )
  {
    v18 = -2005139386;
    v19 = 766LL;
    goto LABEL_29;
  }
  pv = 0LL;
  v10 = *v28;
  p_pv = (unsigned __int64)&pv;
  v24 = 1;
  FormatConverterPipe = (*(__int64 (__fastcall **)(__int64 *, char *))(v10 + 72))(v28, (char *)&p_pv + 8);
  if ( v24 )
  {
    v11 = *(void **)p_pv;
    *(_QWORD *)p_pv = *((_QWORD *)&p_pv + 1);
    if ( v11 )
    {
      CoTaskMemFree(v11);
    }
  }
  if ( FormatConverterPipe < 0 )
  {
    v17 = 770LL;
    goto LABEL_22;
  }
  if ( (unsigned int)CompareWaveFormat(*(const struct tWAVEFORMATEX **)(a1 + 216), (const struct tWAVEFORMATEX *)pv) )
  {
    FormatConverterPipe = CSubmixImpl::DeleteExistingFormatConverter((CSubmixImpl *)a1);
    if ( FormatConverterPipe >= 0 )
    {
      goto LABEL_12;
    }
    v17 = 785LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)FormatConverterPipe);
LABEL_23:
    wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    goto LABEL_24;
  }
  v20 = (*(__int64 (__fastcall **)(__int64 *))(*v28 + 56))(v28);
  if ( !*(_QWORD *)(a1 + 272)
    || *(_QWORD *)(a1 + 288) != v20
    || !(unsigned int)CompareWaveFormat(*(const struct tWAVEFORMATEX **)(a1 + 280), (const struct tWAVEFORMATEX *)pv) )
  {
    FormatConverterPipe = CSubmixImpl::DeleteExistingFormatConverter((CSubmixImpl *)a1);
    if ( FormatConverterPipe < 0 )
    {
      v17 = 778LL;
      goto LABEL_22;
    }
    v21 = (const WAVEFORMATEX *)(*(__int64 (__fastcall **)(__int64 *))(*v28 + 56))(v28);
    FormatConverterPipe = CSubmixImpl::CreateFormatConverterPipe((CSubmixImpl *)a1, (struct tWAVEFORMATEX *)pv, v21);
    if ( FormatConverterPipe < 0 )
    {
      v17 = 780LL;
      goto LABEL_22;
    }
  }
LABEL_12:
  *(_QWORD *)&p_pv = a1;
  *((_QWORD *)&p_pv + 1) = &v28;
  v25 = p_pv;
  v26 = 1;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)a1 + 144LL))(a1, v28, 0LL);
  FormatConverterPipe = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      795LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v12);
    wil::details::lambda_call__lambda_f8e0dc90e450afbc537cf9c41aa01569___::_lambda_call__lambda_f8e0dc90e450afbc537cf9c41aa01569___(&v25);
    goto LABEL_23;
  }
  (*(void (__fastcall **)(__int64 *, __int64))(*v28 + 80))(v28, a1);
  *(_QWORD *)&p_pv = &v28;
  *((_QWORD *)&p_pv + 1) = a1;
  v24 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 136LL))(a1) )
  {
    v22 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v28 + 96))(v28, a1);
    v18 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        810LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
        (const char *)(unsigned int)v22);
      wil::details::lambda_call__lambda_12db3be491a36a458f9deaf3d8455698___::_lambda_call__lambda_12db3be491a36a458f9deaf3d8455698___((_QWORD **)&p_pv);
      wil::details::lambda_call__lambda_f8e0dc90e450afbc537cf9c41aa01569___::_lambda_call__lambda_f8e0dc90e450afbc537cf9c41aa01569___(&v25);
      wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
      goto LABEL_30;
    }
  }
  wil::com_ptr_t<ISubmix,wil::err_returncode_policy>::operator=(v9, (__int64)a2);
  PublishDeviceGraphWnfState(v14, v13);
  v15 = pv;
  pv = 0LL;
  if ( v15 )
  {
    CoTaskMemFree(v15);
  }
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v28);
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return 0LL;
}
