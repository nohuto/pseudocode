/*
 * XREFs of ?PersistVolumeState@CVolumeSoftware@@AEAAXXZ
 * Callers:
 *     ?ProviderFinalRelease@CVolumeSoftware@@UEAAXXZ
 *     std::_Func_impl_no_alloc__lambda_ae578691215ccdc9894b78260bb740f3__void_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U_tlgWrapperPtrSize@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU_tlgWrapperPtrSize@@4@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UIntToUShort@@YAJIPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=4
void __fastcall CVolumeSoftware::PersistVolumeState(CVolumeSoftware *this)
{
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rbx
  int v3; // eax
  __int64 v4; // rax
  int v5; // eax
  unsigned int i; // esi
  float *v7; // rax
  _DWORD *v8; // rcx
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  BYTE *pData; // [rsp+40h] [rbp-19h] BYREF
  LONG lVal; // [rsp+48h] [rbp-11h]
  unsigned __int16 *v15; // [rsp+50h] [rbp-9h] BYREF
  int v16; // [rsp+58h] [rbp-1h]
  PROPVARIANT pvar; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  unsigned __int16 v19; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 *v21; // [rsp+D0h] [rbp+77h] BYREF
  const WCHAR *v22; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( _InterlockedExchange((volatile __int32 *)this + 76, 0) )
  {
    v21 = 0LL;
    GetDevice = g_DeviceEnumerator->lpVtbl->GetDevice;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v21);
    v3 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD, __int64 **))GetDevice)(
           g_DeviceEnumerator,
           *((_QWORD *)this + 7),
           &v21);
    if ( v3 >= 0 )
    {
      v20 = 0LL;
      v4 = *v21;
      v20 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v4 + 32))(v21, 1LL, &v20);
      if ( v5 >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        pvar.vt = 65;
        pvar.lVal = 4 * *((_DWORD *)this + 29);
        pvar.bstrblobVal.pData = (BYTE *)CoTaskMemAlloc(pvar.ulVal);
        if ( pvar.bstrblobVal.pData )
        {
          for ( i = 0; i < *((_DWORD *)this + 29); ++i )
          {
            v7 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                            (_QWORD *)this + 10,
                            i);
            *(float *)&pvar.bstrblobVal.pData[4 * i] = fmaxf(v7[2], fminf(v7[3], v7[1]));
          }
          (*(void (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v20 + 48LL))(
            v20,
            &PKEY_APO_MasterVolumeLevel,
            &pvar);
          v19 = 0;
          if ( (int)UIntToUShort(*((_DWORD *)this + 29), &v19) >= 0 )
          {
            v8 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
            if ( *v8 > 4u && tlgKeywordOn((__int64)v8, 2LL) )
            {
              pData = pvar.bstrblobVal.pData;
              lVal = pvar.lVal;
              v15 = &v19;
              v16 = v9;
              v22 = (const WCHAR *)*((_QWORD *)this + 7);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
                v10,
                byte_1801A7201,
                v11,
                v12,
                &v22,
                (__int64 *)&v15,
                (__int64 *)&pData);
            }
          }
        }
        PropVariantClear(&pvar);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1740LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
          (const char *)(unsigned int)v5);
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v20);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1737LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
        (const char *)(unsigned int)v3);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v21);
  }
}
