/*
 * XREFs of ?TrackSystemEffectBehavior@@YAJPEAUIMMDevice@@W4APO_TYPE@@J_NAEBU_GUID@@M@Z
 * Callers:
 *     ?TrackSystemEffectBehavior@@YAJPEBGW4APO_TYPE@@J_NAEBU_GUID@@M@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _tlgKeywordOn
 *     DoLoadedModulesContainBlockedListAPO
 *     IsSkipAPOFailureCheck
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TrackSystemEffectBehavior(__int64 a1, int a2, int a3, unsigned __int8 a4, __int64 a5, float a6)
{
  int v6; // esi
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 *ThreadLocalStoragePointer; // rax
  __int64 v11; // rbx
  int v12; // edi
  void *v13; // rdx
  __int64 v15; // rdx
  void (__fastcall *v16)(__int64, void **); // rbx
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rax
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // [rsp+50h] [rbp-49h] BYREF
  PROPVARIANT v23; // [rsp+58h] [rbp-41h] BYREF
  void *v24; // [rsp+70h] [rbp-29h] BYREF
  int v25; // [rsp+78h] [rbp-21h] BYREF
  int v26; // [rsp+7Ch] [rbp-1Dh] BYREF
  void *v27; // [rsp+80h] [rbp-19h] BYREF
  __int64 v28; // [rsp+88h] [rbp-11h] BYREF
  __int64 v29; // [rsp+90h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp-1h] BYREF
  int v32; // [rsp+F8h] [rbp+5Fh] BYREF

  v6 = a4;
  v8 = a2;
  v9 = a1;
  v22 = 0LL;
  memset(&v23, 0, sizeof(v23));
  ThreadLocalStoragePointer = (__int64 *)NtCurrentTeb()->ThreadLocalStoragePointer;
  v11 = *ThreadLocalStoragePointer;
  if ( dword_1400C58F4 > *(_DWORD *)(*ThreadLocalStoragePointer + 4) )
  {
    Init_thread_header(&dword_1400C58F4);
    if ( dword_1400C58F4 == -1 )
    {
      xmmword_1400C57B4 = PKEY_Endpoint_LFX_FailCount;
      dword_1400C57C4 = 9;
      xmmword_1400C57C8 = PKEY_Endpoint_GFX_FailCount;
      dword_1400C57D8 = 8;
      xmmword_1400C57DC = PKEY_Endpoint_EFX_FailCount;
      dword_1400C57EC = 31;
      Init_thread_footer(&dword_1400C58F4);
    }
  }
  if ( dword_1400C58F0 > *(_DWORD *)(v11 + 4) )
  {
    Init_thread_header(&dword_1400C58F0);
    if ( dword_1400C58F0 == -1 )
    {
      xmmword_1400C5764 = PKEY_Endpoint_LFX_ExceptionCount;
      dword_1400C5774 = 33;
      xmmword_1400C5778 = PKEY_Endpoint_GFX_ExceptionCount;
      dword_1400C5788 = 34;
      xmmword_1400C578C = PKEY_Endpoint_EFX_ExceptionCount;
      dword_1400C579C = 35;
      Init_thread_footer(&dword_1400C58F0);
    }
  }
  if ( (_DWORD)v8 && !IsSkipAPOFailureCheck() )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, 2LL, &v22);
    if ( v12 < 0 )
    {
      goto LABEL_18;
    }
    v13 = &unk_1400C5750;
    if ( !(_BYTE)v6 )
    {
      v13 = &unk_1400C57A0;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v22 + 40LL))(
            v22,
            (__int64)v13 + 20 * v8,
            &v23);
    if ( a3 < 0 )
    {
      if ( v23.vt != 19 )
      {
        v23.vt = 19;
        v23.lVal = 0;
      }
      if ( (int)DoLoadedModulesContainBlockedListAPO() < 0 )
      {
        v23.lVal += (int)(float)(10.0 / a6);
      }
      else
      {
        v23.lVal += 50;
      }
      if ( (_BYTE)v6 )
      {
        goto LABEL_37;
      }
    }
    else
    {
      if ( v23.vt == 19 && !v23.lVal || !v23.vt )
      {
LABEL_19:
        PropVariantClear(&v23);
        goto LABEL_20;
      }
      v23.vt = 19;
      if ( (_BYTE)v6 )
      {
        memset(&pvar, 0, sizeof(pvar));
        (*(void (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v22 + 40LL))(
          v22,
          &PKEY_Endpoint_AllNonCriticalAPOsDisabled,
          &pvar);
        if ( pvar.vt != 19 || pvar.lVal != 1 || v23.lVal > 1u )
        {
          --v23.lVal;
        }
        PropVariantClear(&pvar);
LABEL_37:
        v15 = 20 * v8 + 808784;
        goto LABEL_30;
      }
      v23.lVal = 0;
    }
    v15 = 20 * v8 + 808864;
LABEL_30:
    v9 = a1;
    v12 = (*(__int64 (__fastcall **)(__int64, char *, PROPVARIANT *))(*(_QWORD *)v22 + 48LL))(
            v22,
            (char *)&_ImageBase + v15,
            &v23);
LABEL_18:
    if ( a3 < 0 )
    {
      v24 = 0LL;
      v16 = *(void (__fastcall **)(__int64, void **))(*(_QWORD *)v9 + 40LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v24,
        0LL);
      v16(v9, &v24);
      v18 = AudioDgTelemetryProvider::Provider(v17);
      if ( *(_DWORD *)v18 > 2u && tlgKeywordOn((__int64)v18, 0x400000000100LL, v19, v18) )
      {
        v27 = v24;
        v28 = a5;
        v32 = v8;
        v25 = a3;
        v26 = v6;
        v29 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
          v21,
          byte_1400B09D2,
          v20,
          v21,
          (__int64)&v29,
          (__int64)&v26,
          (__int64)&v25,
          (__int64)&v32,
          &v28,
          &v27);
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v24);
    }
    goto LABEL_19;
  }
  v12 = 0;
LABEL_20:
  if ( v22 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return (unsigned int)v12;
}
