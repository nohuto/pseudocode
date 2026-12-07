/*
 * XREFs of ?ClearSpatialAudioSettings@CSpatialProperties@@QEAAX_N@Z
 * Callers:
 *     ?Initialize@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 *     ?SetSpatialAudioSettings@CEndpointCharacteristics@@QEAAJPEAVEffectPack@@PEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@_N@Z
 *     ?SetSpatialAudioSettingsInternal@CSpatialProperties@@AEAAXPEAVEffectPack@@_NPEBUtWAVEFORMATEX@@PEAUWAVEFORMATEXTENSIBLE@@@Z
 *     ?UpdateDeviceFormatEPProperty@CEndpointCharacteristics@@QEAAJ_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     BlockSpatialAudioRegistryGates
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSpatialProperties::ClearSpatialAudioSettings(CSpatialProperties *this, char a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+20h] BYREF
  __int64 v10; // [rsp+80h] [rbp+30h] BYREF
  __int64 v11; // [rsp+88h] [rbp+38h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)this);
  v8[1] = (__int64)this;
  if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 8) )
  {
    v4 = (_DWORD *)*((_QWORD *)this + 6);
    if ( *v4 > 4u && tlgKeywordOn((__int64)v4, 16LL) )
    {
      LOBYTE(v9) = *((_BYTE *)this + 7706);
      LOBYTE(v10) = a2;
      v11 = *((_QWORD *)this + 8);
      v8[0] = *(_QWORD *)(v7 + 48);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v5,
        (unsigned __int8 *)dword_180198536,
        v6,
        v7,
        (const WCHAR **)v8,
        (__int64)&v11,
        (__int64)&v10,
        (__int64)&v9);
    }
    if ( a2
      || !*((_BYTE *)this + 7706)
      || (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9)) < 0
      || (LODWORD(v11) = 0,
          LODWORD(v10) = 0,
          LODWORD(v9) = 0,
          (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 9) + 112LL))(*((_QWORD *)this + 9), &v9) < 0)
      || (_DWORD)v9
      || (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 9) + 128LL))(*((_QWORD *)this + 9), &v10) < 0
      || (_DWORD)v10
      || (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 9) + 184LL))(*((_QWORD *)this + 9), &v11) < 0
      || (_DWORD)v11 )
    {
      *((_DWORD *)this + 25) = 0;
      if ( a2 )
      {
        memset_0((char *)this + 124, 0, 0x48uLL);
      }
      *((_DWORD *)this + 31) = 0;
      *((_DWORD *)this + 48) = 0;
      *((_DWORD *)this + 47) = BlockSpatialAudioRegistryGates();
      *((_DWORD *)this + 49) = 0;
      memset_0((char *)this + 200, 0, 0x1D52uLL);
      (*(void (__fastcall **)(_QWORD, char *, _QWORD, _QWORD))(**((_QWORD **)this + 8) + 48LL))(
        *((_QWORD *)this + 8),
        (char *)this + 124,
        0LL,
        0LL);
      *((_BYTE *)this + 7706) = 1;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)this);
}
