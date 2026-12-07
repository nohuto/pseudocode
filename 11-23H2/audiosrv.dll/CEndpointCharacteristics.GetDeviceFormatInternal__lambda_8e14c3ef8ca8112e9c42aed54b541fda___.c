/*
 * XREFs of CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 * Callers:
 *     CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71___
 * Callees:
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z
 *     ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDeviceFormatEPProperty@CEndpointCharacteristics@@QEAAJ_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()
 *     CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
        CEndpointCharacteristics *this,
        char a2,
        unsigned __int8 a3,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a4,
        CConnectorProcessingModeCharacteristics ***a5,
        struct tWAVEFORMATEX **a6)
{
  int v7; // r12d
  int DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda; // ebx
  void *v10; // rcx
  struct tWAVEFORMATEX *v11; // rbx
  int v12; // eax
  int v13; // edi
  const PROPERTYKEY *v15; // rax
  int v16; // eax
  struct tWAVEFORMATEX *v17; // rcx
  int updated; // eax
  int v19; // eax
  __int64 v20; // r8
  const char *v21; // r9
  BYTE *pData; // rdi
  struct tWAVEFORMATEX *v23; // rcx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  char *v26; // [rsp+28h] [rbp-A1h]
  bool v27; // [rsp+40h] [rbp-89h] BYREF
  struct tWAVEFORMATEX *v28; // [rsp+48h] [rbp-81h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-79h] BYREF
  struct tWAVEFORMATEX **v30; // [rsp+68h] [rbp-61h]
  struct tWAVEFORMATEX *v31; // [rsp+70h] [rbp-59h] BYREF
  char v32; // [rsp+78h] [rbp-51h]
  __int128 v33; // [rsp+80h] [rbp-49h] BYREF
  __int128 v34; // [rsp+90h] [rbp-39h]
  __int128 v35; // [rsp+A0h] [rbp-29h]
  __int128 v36; // [rsp+B0h] [rbp-19h]
  GUID fmtid; // [rsp+C0h] [rbp-9h] BYREF
  DWORD pid; // [rsp+D0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  v7 = a3;
  *a6 = 0LL;
  v28 = 0LL;
  if ( a2 )
  {
    *(_QWORD *)&pvar.vt = &v28;
    pvar.hVal.QuadPart = 0LL;
    *((_BYTE *)&pvar.decVal + 16) = 1;
    v33 = *(_OWORD *)a5;
    v34 = *((_OWORD *)a5 + 1);
    v35 = *((_OWORD *)a5 + 2);
    v36 = *((_OWORD *)a5 + 3);
    DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
                                                               this,
                                                               a3,
                                                               a4,
                                                               (__int64)&v33,
                                                               (struct tWAVEFORMATEX **)&pvar.hVal.QuadPart);
    if ( *((_BYTE *)&pvar.decVal + 16) )
    {
      v10 = **(void ***)&pvar.vt;
      **(_QWORD **)&pvar.vt = pvar.hVal.QuadPart;
      if ( v10 )
      {
        CoTaskMemFree(v10);
      }
    }
    if ( DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda >= 0 )
    {
      goto LABEL_6;
    }
    v13 = -2004287484;
    if ( DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda == -2004287484 )
    {
      goto LABEL_21;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6325LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda);
LABEL_25:
    v13 = DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda;
    goto LABEL_21;
  }
  v15 = (const PROPERTYKEY *)&PKEY_AudioEngine_KeywordDetector_DeviceFormat;
  if ( a4 != eKeywordDetectorConnector )
  {
    v15 = &PKEY_AudioEngine_DeviceFormat;
  }
  fmtid = v15->fmtid;
  pid = v15->pid;
  memset(&pvar, 0, sizeof(pvar));
  v16 = (*(__int64 (__fastcall **)(_QWORD, GUID *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
          *((_QWORD *)this + 9),
          &fmtid,
          &pvar);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      6334LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v16);
  }
  else if ( pvar.vt )
  {
    if ( pvar.vt == 65 )
    {
      LOBYTE(v19) = IsValidWfxBlob(&pvar);
      if ( v19 )
      {
        pData = pvar.bstrblobVal.pData;
        v27 = 0;
        lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()(a5, (struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, &v27);
        if ( v27 )
        {
          v30 = &v28;
          v31 = 0LL;
          v32 = 1;
          v13 = CloneWaveFormat((const struct tWAVEFORMATEX *)pData, &v31);
          if ( v32 )
          {
            v23 = *v30;
            *v30 = v31;
            if ( v23 )
            {
              CoTaskMemFree(v23);
            }
          }
          if ( v13 < 0 )
          {
            v24 = (unsigned int)v13;
            v25 = 6346LL;
            goto LABEL_37;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Log_Win32(retaddr, 6351LL, v20, v21);
      }
    }
    else
    {
      LODWORD(v26) = pvar.vt;
      wil::details::in1diag3::Log_Win32Msg(
        retaddr,
        6363LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)0xD,
        (unsigned __int64)"Unexpected vartype %d (0x%08x)",
        v26,
        pvar.vt);
    }
  }
  if ( !v28 )
  {
    v30 = &v28;
    v31 = 0LL;
    v32 = 1;
    v33 = *(_OWORD *)a5;
    v34 = *((_OWORD *)a5 + 1);
    v35 = *((_OWORD *)a5 + 2);
    v36 = *((_OWORD *)a5 + 3);
    DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
                                                               this,
                                                               v7,
                                                               a4,
                                                               (__int64)&v33,
                                                               &v31);
    if ( v32 )
    {
      v17 = *v30;
      *v30 = v31;
      if ( v17 )
      {
        CoTaskMemFree(v17);
      }
    }
    if ( DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda < 0 )
    {
      v13 = -2004287484;
      if ( DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda != -2004287484 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6370LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda);
        PropVariantClear(&pvar);
        goto LABEL_25;
      }
LABEL_20:
      PropVariantClear(&pvar);
      goto LABEL_21;
    }
    updated = CEndpointCharacteristics::UpdateDeviceFormatEPProperty(this, v7, a4, v28);
    v13 = updated;
    if ( updated >= 0 )
    {
      goto LABEL_18;
    }
    v24 = (unsigned int)updated;
    v25 = 6373LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)v24);
    goto LABEL_20;
  }
LABEL_18:
  PropVariantClear(&pvar);
LABEL_6:
  v11 = v28;
  v12 = ValidateWaveFormatEx(v28);
  v13 = v12;
  if ( v12 >= 0 )
  {
    *a6 = v11;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    6378LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v12);
LABEL_21:
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v28);
  return (unsigned int)v13;
}
