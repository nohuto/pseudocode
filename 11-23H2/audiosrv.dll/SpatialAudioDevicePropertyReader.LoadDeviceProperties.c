/*
 * XREFs of ?LoadDeviceProperties@SpatialAudioDevicePropertyReader@@AEAAJPEAH@Z
 * Callers:
 *     ?ReloadProperties@SpatialAudioDevicePropertyReader@@UEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Create_SpatialAudioEncoderProperties
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SpatialAudioDevicePropertyReader::LoadDeviceProperties(
        SpatialAudioDevicePropertyReader *this,
        int *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // ebx
  BYTE *pData; // rax
  int v11; // edx
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF
  int v18; // [rsp+90h] [rbp+28h] BYREF
  int v19; // [rsp+98h] [rbp+30h] BYREF
  const CHAR *v20; // [rsp+A0h] [rbp+38h] BYREF
  const CHAR *v21; // [rsp+A8h] [rbp+40h] BYREF

  *a2 = 1;
  memset(&pvar, 0, sizeof(pvar));
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**((_QWORD **)this + 51) + 40LL))(
         *((_QWORD *)this + 51),
         &PKEY_SpatialAudio_Metadata_DeviceProperties,
         &pvar);
  v8 = v4;
  if ( v4 >= 0 )
  {
    if ( pvar.lVal == 146 && pvar.vt == 65 )
    {
      pData = pvar.bstrblobVal.pData;
      *(_OWORD *)((char *)this + 104) = *(_OWORD *)pvar.bstrblobVal.pData;
      *(_OWORD *)((char *)this + 120) = *((_OWORD *)pData + 1);
      *(_OWORD *)((char *)this + 136) = *((_OWORD *)pData + 2);
      *(_OWORD *)((char *)this + 152) = *((_OWORD *)pData + 3);
      *(_OWORD *)((char *)this + 168) = *((_OWORD *)pData + 4);
      *(_OWORD *)((char *)this + 184) = *((_OWORD *)pData + 5);
      *(_OWORD *)((char *)this + 200) = *((_OWORD *)pData + 6);
      *(_OWORD *)((char *)this + 216) = *((_OWORD *)pData + 7);
      *(_OWORD *)((char *)this + 232) = *((_OWORD *)pData + 8);
      *((_WORD *)this + 124) = *((_WORD *)pData + 72);
      if ( *((_DWORD *)this + 26) == 1509949441 )
      {
        *a2 = 0;
        v8 = 0;
      }
    }
    if ( *a2 )
    {
      goto LABEL_4;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v20);
    v13 = Create_SpatialAudioEncoderProperties((__int64)this + 108, v11, &v20, v12);
    v8 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(const CHAR *, char *))(*(_QWORD *)v20 + 32LL))(v20, (char *)this + 250);
      v8 = v13;
      if ( v13 >= 0 || (unsigned int)dword_1801CD1E8 <= 2 )
      {
        goto LABEL_18;
      }
      v19 = 348;
    }
    else
    {
      if ( (unsigned int)dword_1801CD1E8 <= 2 )
      {
LABEL_18:
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v20);
        goto LABEL_4;
      }
      v19 = 345;
    }
    v18 = v13;
    v21 = "SpatialAudioDevicePropertyReader::LoadDeviceProperties";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v14,
      (unsigned __int8 *)dword_180195414,
      v15,
      v16,
      &v21,
      (__int64)&v19,
      (__int64)&v18);
    goto LABEL_18;
  }
  if ( (unsigned int)dword_1801CD1E8 > 2 )
  {
    v18 = v4;
    v19 = 326;
    v20 = "SpatialAudioDevicePropertyReader::LoadDeviceProperties";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v5,
      (unsigned __int8 *)dword_180195414,
      v6,
      v7,
      &v20,
      (__int64)&v19,
      (__int64)&v18);
  }
LABEL_4:
  PropVariantClear(&pvar);
  return v8;
}
