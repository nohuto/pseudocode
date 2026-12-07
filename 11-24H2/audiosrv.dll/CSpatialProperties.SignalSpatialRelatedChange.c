/*
 * XREFs of ?SignalSpatialRelatedChange@CSpatialProperties@@SAJPEBU_tlgProvider_t@@PEAUIPropertyStore@@W4SignalingKeySource@@@Z
 * Callers:
 *     ?Initialize@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 *     ?ProcessPropertyChange@CSpatialProperties@@QEAAXPEAVEffectPack@@AEBU_tagpropertykey@@PEAUSpatialAudioRelatedGlobalSettings@@PEBUtWAVEFORMATEX@@PEAH@Z
 *     ?SetSpatialAudioSettings@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@PEAUSpatialAudioRelatedGlobalSettings@@_N@Z
 *     ?UpdateExclusiveViewingMode@CExclusiveModeListener@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSpatialProperties::SignalSpatialRelatedChange(_DWORD *a1, __int64 a2, char a3)
{
  __int64 v4; // rcx
  __int16 v5; // r8
  char v6; // r9
  char v7; // r10
  unsigned int v8; // ebx
  SHORT v10; // [rsp+30h] [rbp-39h] BYREF
  char v11; // [rsp+34h] [rbp-35h] BYREF
  __int16 v12; // [rsp+36h] [rbp-33h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+50h] [rbp-19h] BYREF
  __int16 *v15; // [rsp+70h] [rbp+7h]
  __int64 v16; // [rsp+78h] [rbp+Fh]
  SHORT *v17; // [rsp+80h] [rbp+17h]
  __int64 v18; // [rsp+88h] [rbp+1Fh]
  char *v19; // [rsp+90h] [rbp+27h]
  __int64 v20; // [rsp+98h] [rbp+2Fh]

  LOBYTE(v10) = a3;
  HIBYTE(v10) = byte_1801D5914++;
  memset(&pvar, 0, sizeof(pvar));
  pvar.vt = 2;
  pvar.iVal = v10;
  if ( *a1 > 4u && tlgKeywordOn((__int64)a1, 16LL) )
  {
    v11 = v6;
    LOBYTE(v10) = v7;
    v12 = v5;
    v19 = &v11;
    v20 = 1LL;
    v17 = &v10;
    v18 = 1LL;
    v15 = &v12;
    v16 = 2LL;
    tlgWriteTransfer_EtwEventWriteTransfer(v4, byte_1801AB687, 0LL, 0LL, 5u, &v14);
  }
  v8 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &PKEY_SpatialAudio_Signaling_Key,
         &pvar);
  PropVariantClear(&pvar);
  return v8;
}
