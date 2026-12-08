/*
 * XREFs of CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 * Callers:
 *     CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71___
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z
 *     ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDeviceFormatEPProperty@CEndpointCharacteristics@@QEAAJ_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()
 *     CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
        CEndpointCharacteristics *this,
        char a2,
        unsigned __int8 a3,
        int a4,
        __int64 a5,
        struct tWAVEFORMATEX **a6,
        __int64 a7)
{
  int v8; // r15d
  int DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda; // edi
  int v11; // ebx
  const PROPERTYKEY *v12; // rax
  int v13; // eax
  int v14; // eax
  __int64 v15; // r8
  const char *v16; // r9
  BYTE *pData; // rbx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int updated; // eax
  struct tWAVEFORMATEX *v21; // rdi
  int v22; // eax
  char *v24; // [rsp+28h] [rbp-91h]
  bool v25; // [rsp+40h] [rbp-79h] BYREF
  struct tWAVEFORMATEX *v26; // [rsp+48h] [rbp-71h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-69h] BYREF
  struct tWAVEFORMATEX **v28; // [rsp+68h] [rbp-51h] BYREF
  struct tWAVEFORMATEX *v29; // [rsp+70h] [rbp-49h] BYREF
  char v30; // [rsp+78h] [rbp-41h]
  int v31[4]; // [rsp+80h] [rbp-39h] BYREF
  __int128 v32; // [rsp+90h] [rbp-29h]
  __int128 v33; // [rsp+A0h] [rbp-19h]
  __int128 v34; // [rsp+B0h] [rbp-9h]
  GUID fmtid; // [rsp+C0h] [rbp+7h] BYREF
  DWORD pid; // [rsp+D0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v8 = a3;
  *a6 = 0LL;
  v26 = 0LL;
  if ( !a2 )
  {
    v12 = (const PROPERTYKEY *)&PKEY_AudioEngine_KeywordDetector_DeviceFormat;
    if ( a4 != 3 )
    {
      v12 = &PKEY_AudioEngine_DeviceFormat;
    }
    fmtid = v12->fmtid;
    pid = v12->pid;
    memset(&pvar, 0, sizeof(pvar));
    v13 = (*(__int64 (__fastcall **)(_QWORD, GUID *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
            *((_QWORD *)this + 9),
            &fmtid,
            &pvar);
    if ( v13 >= 0 )
    {
      if ( pvar.vt )
      {
        if ( pvar.vt == 65 )
        {
          LOBYTE(v14) = IsValidWfxBlob(&pvar);
          if ( v14 )
          {
            pData = pvar.bstrblobVal.pData;
            v25 = 0;
            lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()(
              (CConnectorProcessingModeCharacteristics ***)a5,
              pvar.caui.pElems,
              &v25);
            if ( v25 )
            {
              v28 = &v26;
              v29 = 0LL;
              v30 = 1;
              v11 = CloneWaveFormat((const struct tWAVEFORMATEX *)pData, &v29);
              wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v28);
              if ( v11 < 0 )
              {
                v18 = (unsigned int)v11;
                v19 = 6651LL;
                goto LABEL_17;
              }
            }
          }
          else
          {
            wil::details::in1diag3::Log_Win32(retaddr, 6656LL, v15, v16);
          }
        }
        else
        {
          LODWORD(v24) = pvar.vt;
          wil::details::in1diag3::Log_Win32Msg(
            retaddr,
            6668LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)0xD,
            (unsigned __int64)"Unexpected vartype %d (0x%08x)",
            v24,
            pvar.vt);
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6639LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v13);
    }
    if ( v26 )
    {
      goto LABEL_26;
    }
    v28 = &v26;
    v29 = 0LL;
    v30 = 1;
    *(_OWORD *)v31 = *(_OWORD *)a5;
    v32 = *(_OWORD *)(a5 + 16);
    v33 = *(_OWORD *)(a5 + 32);
    v34 = *(_OWORD *)(a5 + 48);
    DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
                                                               this,
                                                               v8,
                                                               a4,
                                                               (__int64)v31,
                                                               &v29);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v28);
    if ( DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda < 0 )
    {
      v11 = -2004287484;
      if ( DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda != -2004287484 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6675LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda);
        PropVariantClear(&pvar);
        goto LABEL_5;
      }
LABEL_18:
      PropVariantClear(&pvar);
      goto LABEL_30;
    }
    updated = CEndpointCharacteristics::UpdateDeviceFormatEPProperty(this, v8, a4, v26);
    v11 = updated;
    if ( updated >= 0 )
    {
LABEL_26:
      PropVariantClear(&pvar);
LABEL_27:
      v21 = v26;
      v22 = ValidateWaveFormatEx(v26);
      v11 = v22;
      if ( v22 >= 0 )
      {
        v26 = 0LL;
        *a6 = v21;
        v11 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6683LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v22);
      }
      goto LABEL_30;
    }
    v18 = (unsigned int)updated;
    v19 = 6678LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)v18);
    goto LABEL_18;
  }
  *(_OWORD *)&pvar.vt = (unsigned __int64)&v26;
  *((_BYTE *)&pvar.decVal + 16) = 1;
  *(_OWORD *)v31 = *(_OWORD *)a5;
  v32 = *(_OWORD *)(a5 + 16);
  v33 = *(_OWORD *)(a5 + 32);
  v34 = *(_OWORD *)(a5 + 48);
  DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
                                                             this,
                                                             a3,
                                                             a4,
                                                             (__int64)v31,
                                                             (struct tWAVEFORMATEX **)&pvar.hVal.QuadPart);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&pvar);
  if ( DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda >= 0 )
  {
    goto LABEL_27;
  }
  v11 = -2004287484;
  if ( DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda != -2004287484 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6630LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda);
LABEL_5:
    v11 = DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda;
  }
LABEL_30:
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v26,
    0LL);
  return (unsigned int)v11;
}
