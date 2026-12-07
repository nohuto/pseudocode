/*
 * XREFs of ?RuntimeClassInitialize@SpatialAudioDevicePropertyReader@@QEAAJPEBGPEAUIPropertyStore@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VSpatialAudioDevicePropertyReader@@V1@AEAPEBGAEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAVSpatialAudioDevicePropertyReader@@AEAPEBGAEAPEAUIPropertyStore@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Create_SpatialAudioDeviceStateReader
 *     Create_SpatialAudioPositionCalc
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SpatialAudioDevicePropertyReader::RuntimeClassInitialize(
        SpatialAudioDevicePropertyReader *this,
        const unsigned __int16 *a2,
        struct IPropertyStore *a3,
        __int64 a4)
{
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  int SpatialAudioDeviceStateReader; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // ebx
  __int64 v15; // rcx
  int SpatialAudioPositionCalc; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  HRESULT v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  LPVOID v25; // rbx
  __int64 (__fastcall *v26)(LPVOID, const unsigned __int16 *, __int64 *); // rdi
  LPVOID v27; // rbx
  __int64 (__fastcall *v28)(LPVOID, _QWORD, __int64, __int64 *); // rdi
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, _QWORD, char *); // rsi
  int v31; // [rsp+40h] [rbp-49h] BYREF
  int v32; // [rsp+44h] [rbp-45h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-41h] BYREF
  const CHAR *v34; // [rsp+50h] [rbp-39h] BYREF
  __int64 v35; // [rsp+58h] [rbp-31h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-29h] BYREF

  v7 = (_QWORD *)((char *)this + 416);
  v8 = *((_QWORD *)this + 52);
  if ( v8 )
  {
    *v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  SpatialAudioDeviceStateReader = Create_SpatialAudioDeviceStateReader(a2, a3, v7, a4);
  v14 = SpatialAudioDeviceStateReader;
  if ( SpatialAudioDeviceStateReader < 0 )
  {
    if ( (unsigned int)dword_1801CD1E8 > 2 )
    {
      v31 = SpatialAudioDeviceStateReader;
      v32 = 209;
      ppv = "SpatialAudioDevicePropertyReader::RuntimeClassInitialize";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        (unsigned __int8 *)dword_180195414,
        v12,
        v13,
        (const CHAR **)&ppv,
        (__int64)&v32,
        (__int64)&v31);
    }
    return v14;
  }
  if ( !a3 )
  {
    ppv = 0LL;
    v35 = 0LL;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&ppv);
    v21 = CoCreateInstance(&CLSID_MMDeviceEnumerator, 0LL, 0x17u, &GUID_a95664d2_9614_4f35_a746_de8db63617e6, &ppv);
    v14 = v21;
    if ( v21 >= 0 )
    {
      memset_0(sz, 0, 0x4EuLL);
      v21 = StringFromGUID2(&DEVINTERFACE_AUDIO_RENDER, sz, 39);
      v14 = v21;
      if ( v21 < 0 )
      {
        if ( (unsigned int)dword_1801CD1E8 <= 2 )
        {
          goto LABEL_18;
        }
        v31 = 225;
        goto LABEL_17;
      }
      if ( a2 && (unsigned int)_o__wcsicmp((__int64)a2, (__int64)sz) )
      {
        v25 = ppv;
        v26 = *(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64 *))(*(_QWORD *)ppv + 40LL);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v35);
        v21 = v26(v25, a2, &v35);
        v14 = v21;
        if ( v21 < 0 )
        {
          if ( (unsigned int)dword_1801CD1E8 <= 2 )
          {
            goto LABEL_18;
          }
          v31 = 235;
          goto LABEL_17;
        }
      }
      else
      {
        v27 = ppv;
        v28 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64 *))(*(_QWORD *)ppv + 32LL);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v35);
        v21 = v28(v27, 0LL, 1LL, &v35);
        v14 = v21;
        if ( v21 < 0 )
        {
          if ( (unsigned int)dword_1801CD1E8 <= 2 )
          {
            goto LABEL_18;
          }
          v31 = 230;
          goto LABEL_17;
        }
      }
      v29 = v35;
      v30 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v35 + 32LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 51);
      v21 = v30(v29, 0LL, (char *)this + 408);
      v14 = v21;
      if ( v21 >= 0 )
      {
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v35);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&ppv);
        goto LABEL_7;
      }
      if ( (unsigned int)dword_1801CD1E8 > 2 )
      {
        v31 = 239;
        goto LABEL_17;
      }
    }
    else if ( (unsigned int)dword_1801CD1E8 > 2 )
    {
      v31 = 221;
LABEL_17:
      v32 = v21;
      v34 = "SpatialAudioDevicePropertyReader::RuntimeClassInitialize";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v22,
        (unsigned __int8 *)dword_180195414,
        v23,
        v24,
        &v34,
        (__int64)&v31,
        (__int64)&v32);
    }
LABEL_18:
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v35);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&ppv);
    return v14;
  }
  if ( *((struct IPropertyStore **)this + 51) != a3 )
  {
    ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
    ppv = (LPVOID)*((_QWORD *)this + 51);
    *((_QWORD *)this + 51) = a3;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&ppv);
  }
LABEL_7:
  v15 = *((_QWORD *)this + 50);
  if ( v15 )
  {
    *((_QWORD *)this + 50) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  SpatialAudioPositionCalc = Create_SpatialAudioPositionCalc((_QWORD *)this + 50, v10, v12, v13);
  v14 = SpatialAudioPositionCalc;
  if ( SpatialAudioPositionCalc < 0 )
  {
    if ( (unsigned int)dword_1801CD1E8 > 2 )
    {
      v31 = 244;
LABEL_38:
      v32 = SpatialAudioPositionCalc;
      v34 = "SpatialAudioDevicePropertyReader::RuntimeClassInitialize";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v17,
        (unsigned __int8 *)dword_180195414,
        v18,
        v19,
        &v34,
        (__int64)&v31,
        (__int64)&v32);
    }
  }
  else
  {
    SpatialAudioPositionCalc = (*(__int64 (__fastcall **)(SpatialAudioDevicePropertyReader *))(*(_QWORD *)this + 24LL))(this);
    v14 = SpatialAudioPositionCalc;
    if ( SpatialAudioPositionCalc < 0 && (unsigned int)dword_1801CD1E8 > 2 )
    {
      v31 = 248;
      goto LABEL_38;
    }
  }
  return v14;
}
