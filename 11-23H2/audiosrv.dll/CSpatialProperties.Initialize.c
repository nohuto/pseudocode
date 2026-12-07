/*
 * XREFs of ?Initialize@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJPEBGPEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$01@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$01@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$01@@4@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?ClearSpatialAudioSettings@CSpatialProperties@@QEAAX_N@Z
 *     ?CreateTopologyList@CSpatialAudioTechnologies@@QEAAJPEAUHINSTANCE__@@@Z
 *     ?SetSpatialAudioSettingsInternal@CSpatialProperties@@AEAAXPEAVEffectPack@@_NPEBUtWAVEFORMATEX@@PEAUWAVEFORMATEXTENSIBLE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     Create_SpatialAudioDevicePropertyReader
 *     Create_SpatialAudioDeviceStateReader
 *     Create_SpatialAudioDeviceStateWriter
 *     DoesPlatformSupportSpatialAudio
 *     MigrateSpatialProperties
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSpatialProperties::Initialize(
        CSpatialProperties *this,
        struct EffectPack *a2,
        struct tWAVEFORMATEX *a3)
{
  char *v4; // r12
  struct IUnknown **v5; // r15
  struct IUnknown **v6; // r14
  int TopologyList; // edi
  HMODULE ModuleHandleW; // rax
  CSpatialAudioTechnologies *v9; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r9
  struct IUnknown **v15; // rsi
  __int64 v16; // r9
  __int64 v17; // r9
  struct tWAVEFORMATEX *v19; // rax
  unsigned __int16 v20; // si
  struct EffectPack *v21; // r14
  int v22; // ecx
  int v23; // ecx
  _DWORD *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  char v28; // dl
  _DWORD *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // ecx
  _DWORD *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  _DWORD *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  _DWORD *v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int16 v46; // [rsp+40h] [rbp-39h] BYREF
  _WORD v47[3]; // [rsp+42h] [rbp-37h] BYREF
  struct EffectPack *v48; // [rsp+48h] [rbp-31h] BYREF
  struct tWAVEFORMATEX *v49; // [rsp+50h] [rbp-29h]
  __int64 v50; // [rsp+58h] [rbp-21h] BYREF
  int v51; // [rsp+60h] [rbp-19h] BYREF
  int v52; // [rsp+64h] [rbp-15h] BYREF
  WAVEFORMATEXTENSIBLE v53; // [rsp+68h] [rbp-11h] BYREF

  v49 = a3;
  v48 = a2;
  v4 = *(char **)(*((_QWORD *)this + 5) + 48LL);
  v5 = (struct IUnknown **)((char *)this + 64);
  if ( *((_QWORD *)this + 8) )
  {
    v15 = (struct IUnknown **)((char *)this + 72);
    goto LABEL_59;
  }
  v6 = (struct IUnknown **)((char *)this + 72);
  if ( *((_QWORD *)this + 9) )
  {
    v15 = (struct IUnknown **)((char *)this + 72);
    goto LABEL_59;
  }
  TopologyList = 0;
  if ( *((_BYTE *)this + 97)
    || (ModuleHandleW = GetModuleHandleW(L"AudioSrv.dll"),
        TopologyList = CSpatialAudioTechnologies::CreateTopologyList(v9, ModuleHandleW),
        TopologyList < 0) )
  {
    v15 = v6;
    if ( TopologyList < 0 )
    {
      goto LABEL_60;
    }
  }
  else
  {
    *((_BYTE *)this + 97) = 1;
  }
  LOBYTE(v47[0]) = MigrateSpatialProperties(*((_DWORD **)this + 6), *((struct IPropertyStore **)this + 7), v4) == 0;
  v10 = (_DWORD *)*((_QWORD *)this + 6);
  if ( *v10 > 4u && tlgKeywordOn((__int64)v10, 16LL) )
  {
    v51 = *((unsigned __int8 *)this + 7706);
    v52 = (unsigned __int8)v13;
    v46 = *((_WORD *)this + 3862);
    v50 = (__int64)v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v11,
      (unsigned __int8 *)dword_1801986DF,
      v12,
      v13,
      (const WCHAR **)&v50,
      (__int64)&v46,
      (__int64)&v52,
      (__int64)&v51);
  }
  TopologyList = Create_SpatialAudioConfigureDevice((__int64)v4, *((_QWORD *)this + 7), (__int64)v5);
  v15 = v6;
  if ( TopologyList < 0 )
  {
    goto LABEL_60;
  }
  if ( !*v5 )
  {
    goto LABEL_59;
  }
  TopologyList = Create_SpatialAudioDevicePropertyReader(
                   (const unsigned __int16 *)v4,
                   *((struct IPropertyStore **)this + 7),
                   v6,
                   v14);
  if ( TopologyList < 0 )
  {
    goto LABEL_60;
  }
  if ( !*v6 )
  {
    goto LABEL_59;
  }
  TopologyList = Create_SpatialAudioDeviceStateReader(
                   (const unsigned __int16 *)v4,
                   *((struct IPropertyStore **)this + 7),
                   (_QWORD *)this + 10,
                   v16);
  if ( TopologyList < 0 )
  {
    goto LABEL_60;
  }
  if ( !*((_QWORD *)this + 10) )
  {
LABEL_59:
    TopologyList = -2147418113;
    goto LABEL_60;
  }
  TopologyList = Create_SpatialAudioDeviceStateWriter(
                   (const unsigned __int16 *)v4,
                   *((struct IPropertyStore **)this + 7),
                   (_QWORD *)this + 11,
                   v17);
  if ( TopologyList >= 0 )
  {
    if ( *((_QWORD *)this + 11) )
    {
      if ( DoesPlatformSupportSpatialAudio() )
      {
        if ( LOBYTE(v47[0]) )
        {
          ((void (__fastcall *)(struct IUnknown *))(*v5)->lpVtbl[1].AddRef)(*v5);
          return (unsigned int)TopologyList;
        }
        v19 = v49;
        if ( v49 )
        {
          *((_DWORD *)this + 1931) = 1;
          v20 = 0;
          v50 = (__int64)this;
          v21 = v48;
          while ( 1 )
          {
            memset(&v53, 0, sizeof(v53));
            if ( v20 == 3 )
            {
              v29 = (_DWORD *)*((_QWORD *)this + 6);
              if ( *v29 > 2u )
              {
                if ( tlgKeywordOn((__int64)v29, 16LL) )
                {
                  v46 = *((_WORD *)this + 3862);
                  v48 = (struct EffectPack *)v4;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>>(
                    v30,
                    (unsigned __int8 *)dword_18019868A,
                    v31,
                    v32,
                    (const WCHAR **)&v48,
                    (__int64)&v46);
                }
                v19 = v49;
              }
            }
            CSpatialProperties::SetSpatialAudioSettingsInternal(this, v21, 0, v19, &v53);
            EnterCriticalSection((LPCRITICAL_SECTION)this);
            v22 = *((_DWORD *)this + 1931);
            if ( !v22 )
            {
              goto LABEL_44;
            }
            v23 = v22 - 1;
            if ( !v23 )
            {
              goto LABEL_26;
            }
            v33 = v23 - 1;
            if ( v33 )
            {
              if ( v33 != 1 )
              {
                ((void (__fastcall *)(struct IUnknown *))(*v5)->lpVtbl[1].AddRef)(*v5);
LABEL_44:
                v34 = (_DWORD *)*((_QWORD *)this + 6);
                if ( *v34 > 2u && tlgKeywordOn((__int64)v34, 16LL) )
                {
                  v46 = *((_WORD *)this + 3862);
                  v47[0] = v20;
                  v48 = (struct EffectPack *)v4;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
                    v35,
                    (unsigned __int8 *)dword_1801985A5,
                    v36,
                    v37,
                    (const WCHAR **)&v48,
                    (__int64)v47,
                    (__int64)&v46);
                }
LABEL_26:
                *((_DWORD *)this + 1931) = 0;
                goto LABEL_27;
              }
              v38 = (_DWORD *)*((_QWORD *)this + 6);
              if ( *v38 > 4u && tlgKeywordOn((__int64)v38, 16LL) )
              {
                v46 = *((_WORD *)this + 3862);
                v47[0] = v20;
                v48 = (struct EffectPack *)v4;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
                  v39,
                  (unsigned __int8 *)dword_1801985FE,
                  v40,
                  v41,
                  (const WCHAR **)&v48,
                  (__int64)v47,
                  (__int64)&v46);
              }
              *((_DWORD *)this + 1931) = 1;
            }
            else
            {
              v42 = (_DWORD *)*((_QWORD *)this + 6);
              if ( *v42 > 4u && tlgKeywordOn((__int64)v42, 16LL) )
              {
                v46 = *((_WORD *)this + 3862);
                v47[0] = v20;
                v48 = (struct EffectPack *)v4;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
                  v43,
                  (unsigned __int8 *)dword_1801985FE,
                  v44,
                  v45,
                  (const WCHAR **)&v48,
                  (__int64)v47,
                  (__int64)&v46);
              }
              *((_DWORD *)this + 1931) = 0;
              ((void (__fastcall *)(struct IUnknown *))(*v5)->lpVtbl[1].AddRef)(*v5);
            }
LABEL_27:
            if ( !*((_DWORD *)this + 1931) )
            {
              LeaveCriticalSection((LPCRITICAL_SECTION)this);
              return (unsigned int)TopologyList;
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)this);
            ++v20;
            v19 = v49;
            if ( v20 >= 5u )
            {
              return (unsigned int)TopologyList;
            }
          }
        }
        v28 = 0;
      }
      else
      {
        v24 = (_DWORD *)*((_QWORD *)this + 6);
        if ( *v24 > 4u && tlgKeywordOn((__int64)v24, 16LL) )
        {
          v50 = (__int64)v4;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
            v25,
            (unsigned __int8 *)dword_180198651,
            v26,
            v27,
            (const WCHAR **)&v50);
        }
        v28 = 1;
      }
      CSpatialProperties::ClearSpatialAudioSettings(this, v28);
      return (unsigned int)TopologyList;
    }
    goto LABEL_59;
  }
LABEL_60:
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  if ( *v5 )
  {
    ATL::AtlComPtrAssign(v5, 0LL);
  }
  if ( *v15 )
  {
    ATL::AtlComPtrAssign(v15, 0LL);
  }
  if ( *((_QWORD *)this + 10) )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)this + 10, 0LL);
  }
  if ( *((_QWORD *)this + 11) )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)this + 11, 0LL);
  }
  return (unsigned int)TopologyList;
}
