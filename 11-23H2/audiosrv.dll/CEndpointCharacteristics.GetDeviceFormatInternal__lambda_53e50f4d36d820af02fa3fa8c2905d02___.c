/*
 * XREFs of CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 * Callers:
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@HPEAPEAUtWAVEFORMATEX@@PEAPEAUSpatialAudioSettings@@PEAIPEAPEAUSpatialAudioEncoderDescriptor@@@Z
 * Callees:
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??A?$span@VCAudioSignalProcessingModeMap@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeMap@@_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompareWaveFormat@@YAHPEBUtWAVEFORMATEX@@0@Z
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z
 *     ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ
 *     ?Lookup@CAudioSignalProcessingModeMap@@QEAA?AU_GUID@@U2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDeviceFormatEPProperty@CEndpointCharacteristics@@QEAAJ_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
        CEndpointCharacteristics *this,
        char a2,
        unsigned __int8 a3,
        int a4,
        _OWORD *a5,
        _QWORD *a6)
{
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v6; // r15d
  unsigned __int8 v7; // r12
  CEndpointCharacteristics *v8; // rdi
  _QWORD *v9; // r13
  const PROPERTYKEY *v10; // rax
  int v11; // eax
  __int64 v12; // r8
  const char *v13; // r9
  const struct tWAVEFORMATEX *pData; // r13
  __int64 v15; // rcx
  int *v16; // r9
  struct _GUID v17; // xmm0
  __int64 v18; // rbx
  __int64 v19; // rbx
  int v20; // ecx
  struct _GUID *v21; // rax
  _QWORD *v22; // rdi
  _QWORD *v23; // r12
  _QWORD *v24; // rcx
  __int64 v25; // rax
  const struct tWAVEFORMATEX ***v26; // rbx
  const struct tWAVEFORMATEX ***v27; // r15
  __int64 cbSize; // rbx
  void *v29; // rax
  void *v30; // r15
  int v31; // edi
  LPVOID v32; // rbx
  int v33; // eax
  _QWORD *v35; // rdx
  __int64 v36; // rax
  int DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02; // ebx
  void *v38; // rcx
  void *v39; // rcx
  unsigned __int64 v40; // r9
  __int64 v41; // rdx
  int updated; // eax
  char *v43; // [rsp+28h] [rbp-B1h]
  LPVOID pv; // [rsp+48h] [rbp-91h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-89h] BYREF
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v47; // [rsp+68h] [rbp-71h]
  CEndpointCharacteristics *v48; // [rsp+70h] [rbp-69h]
  _QWORD *v49; // [rsp+78h] [rbp-61h]
  struct _GUID v50; // [rsp+80h] [rbp-59h] BYREF
  __int128 v51; // [rsp+90h] [rbp-49h]
  struct _GUID v52; // [rsp+A0h] [rbp-39h] BYREF
  char v53; // [rsp+B0h] [rbp-29h]
  GUID fmtid; // [rsp+C0h] [rbp-19h] BYREF
  __int128 v55; // [rsp+D0h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+4Fh]

  v6 = a4;
  v47 = a4;
  v7 = a3;
  v8 = this;
  v48 = this;
  v9 = a6;
  v49 = a6;
  *a6 = 0LL;
  pv = 0LL;
  if ( a2 )
  {
    *(_OWORD *)&pvar.vt = (unsigned __int64)&pv;
    *((_BYTE *)&pvar.decVal + 16) = 1;
    fmtid = (GUID)*a5;
    v55 = a5[1];
    DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 = CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
                                                               this,
                                                               a3,
                                                               a4,
                                                               &fmtid,
                                                               (struct tWAVEFORMATEX **)&pvar.hVal.QuadPart);
    if ( *((_BYTE *)&pvar.decVal + 16) )
    {
      v39 = **(void ***)&pvar.vt;
      **(_QWORD **)&pvar.vt = pvar.hVal.QuadPart;
      if ( v39 )
      {
        CoTaskMemFree(v39);
      }
    }
    if ( DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 >= 0 )
    {
      goto LABEL_31;
    }
    v31 = -2004287484;
    if ( DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 == -2004287484 )
    {
      goto LABEL_44;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6325LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02);
    goto LABEL_52;
  }
  v10 = (const PROPERTYKEY *)&PKEY_AudioEngine_KeywordDetector_DeviceFormat;
  if ( a4 != 3 )
  {
    v10 = &PKEY_AudioEngine_DeviceFormat;
  }
  fmtid = v10->fmtid;
  LODWORD(v55) = v10->pid;
  memset(&pvar, 0, sizeof(pvar));
  v11 = (*(__int64 (__fastcall **)(_QWORD, GUID *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
          *((_QWORD *)this + 9),
          &fmtid,
          &pvar);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      6334LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_29;
  }
  if ( !pvar.vt )
  {
    goto LABEL_29;
  }
  if ( pvar.vt != 65 )
  {
    LODWORD(v43) = pvar.vt;
    wil::details::in1diag3::Log_Win32Msg(
      retaddr,
      6363LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)0xD,
      (unsigned __int64)"Unexpected vartype %d (0x%08x)",
      v43,
      pvar.vt);
    goto LABEL_29;
  }
  if ( pvar.vt != 65 )
  {
    goto LABEL_65;
  }
  if ( pvar.lVal < 0x12u )
  {
    goto LABEL_65;
  }
  pData = (const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData;
  v15 = *((unsigned __int16 *)pvar.bstrblobVal.pData + 8) + 18LL;
  if ( pvar.ulVal != v15 )
  {
    goto LABEL_65;
  }
  v8 = *(CEndpointCharacteristics **)a5;
  if ( *((_DWORD *)a5 + 2) != 3 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a5 + 1536LL) )
    {
      v16 = *(int **)(*(_QWORD *)a5 + 1544LL);
      goto LABEL_13;
    }
    _o_terminate(v15);
    __debugbreak();
LABEL_65:
    wil::details::in1diag3::Log_Win32(retaddr, 6351LL, v12, v13);
    goto LABEL_29;
  }
  v16 = (int *)gsl::span<CAudioSignalProcessingModeMap,-1>::operator[](
                 (unsigned __int64 *)(*(_QWORD *)a5 + 1536LL),
                 3uLL);
LABEL_13:
  v17 = *(struct _GUID *)((char *)a5 + 12);
  v50 = v17;
  v18 = 264LL;
  if ( *((_DWORD *)a5 + 2) != 3 )
  {
    v18 = 240LL;
  }
  v19 = *((_QWORD *)v8 + 161) + v18;
  v20 = 0;
  if ( v16[4] <= 0 )
  {
    goto LABEL_16;
  }
  while ( 1 )
  {
    v35 = (_QWORD *)(*(_QWORD *)v16 + 16LL * v20);
    v36 = *v35 - *(_QWORD *)&v50.Data1;
    if ( *v35 == *(_QWORD *)&v50.Data1 )
    {
      v36 = v35[1] - *(_QWORD *)v50.Data4;
    }
    if ( !v36 )
    {
      break;
    }
    if ( ++v20 >= v16[4] )
    {
      goto LABEL_16;
    }
  }
  if ( v20 == -1 )
  {
LABEL_16:
    v50 = v17;
    v21 = &v50;
  }
  else
  {
    v50 = v17;
    v21 = CAudioSignalProcessingModeMap::Lookup((CAudioSignalProcessingModeMap *)v16, &v52, &v50);
  }
  v50 = *v21;
  v22 = *(_QWORD **)v19;
  v23 = *(_QWORD **)(v19 + 8);
  if ( *(_QWORD **)v19 != v23 )
  {
    do
    {
      v24 = (_QWORD *)*v22;
      v25 = *(_QWORD *)*v22 - *(_QWORD *)&v50.Data1;
      if ( !v25 )
      {
        v25 = v24[1] - *(_QWORD *)v50.Data4;
      }
      if ( !v25 )
      {
        v26 = (const struct tWAVEFORMATEX ***)v24[2];
        v27 = (const struct tWAVEFORMATEX ***)v24[3];
        while ( v26 != v27 )
        {
          if ( (unsigned int)CompareWaveFormat(pData, **v26) )
          {
            cbSize = pData->cbSize;
            v29 = CoTaskMemAlloc(cbSize + 18);
            v30 = v29;
            if ( v29 )
            {
              memcpy_0(v29, pData, cbSize + 18);
              v31 = 0;
            }
            else
            {
              v31 = -2147024882;
            }
            pv = v30;
            if ( v31 < 0 )
            {
              v40 = (unsigned int)v31;
              v41 = 6346LL;
              goto LABEL_63;
            }
            goto LABEL_27;
          }
          ++v26;
        }
      }
      ++v22;
    }
    while ( v22 != v23 );
LABEL_27:
    v6 = v47;
  }
  v8 = v48;
  v7 = a3;
LABEL_29:
  if ( !pv )
  {
    *(_QWORD *)&v52.Data1 = &pv;
    *(_QWORD *)v52.Data4 = 0LL;
    v53 = 1;
    v50 = (struct _GUID)*a5;
    v51 = a5[1];
    DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 = CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
                                                               v8,
                                                               v7,
                                                               v6,
                                                               &v50,
                                                               (struct tWAVEFORMATEX **)v52.Data4);
    if ( v53 )
    {
      v38 = **(void ***)&v52.Data1;
      **(_QWORD **)&v52.Data1 = *(_QWORD *)v52.Data4;
      if ( v38 )
      {
        CoTaskMemFree(v38);
      }
    }
    if ( DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 >= 0 )
    {
      updated = CEndpointCharacteristics::UpdateDeviceFormatEPProperty(v8, v7, v6, (struct tWAVEFORMATEX *)pv);
      v31 = updated;
      if ( updated >= 0 )
      {
        goto LABEL_30;
      }
      v40 = (unsigned int)updated;
      v41 = 6373LL;
LABEL_63:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v41,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)v40);
LABEL_43:
      PropVariantClear(&pvar);
      goto LABEL_44;
    }
    v31 = -2004287484;
    if ( DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 == -2004287484 )
    {
      goto LABEL_43;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6370LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02);
    PropVariantClear(&pvar);
LABEL_52:
    v31 = DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02;
    goto LABEL_44;
  }
LABEL_30:
  PropVariantClear(&pvar);
  v9 = v49;
LABEL_31:
  v32 = pv;
  v33 = ValidateWaveFormatEx((const struct tWAVEFORMATEX *)pv);
  v31 = v33;
  if ( v33 >= 0 )
  {
    *v9 = v32;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    6378LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v33);
LABEL_44:
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
  return (unsigned int)v31;
}
