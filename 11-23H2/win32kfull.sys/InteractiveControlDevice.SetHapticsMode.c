/*
 * XREFs of ?SetHapticsMode@InteractiveControlDevice@@QEAAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 * Callers:
 *     ?SetDeviceHapticsMode@InteractiveControlManager@@QEAAJKW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SetAutoTriggerWaveform@SimpleHapticsController@@QEAAJG@Z
 */

__int64 __fastcall InteractiveControlDevice::SetHapticsMode(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // esi
  unsigned __int16 v6; // bp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  PHIDP_PREPARSED_DATA *v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  v4 = a2;
  v6 = 2;
  if ( !(_DWORD)a2
    && !*(_DWORD *)(a1 + 64)
    && !*((_DWORD *)InteractiveControlManager::Instance(a1, a2, a3) + 21)
    && *((_DWORD *)InteractiveControlManager::Instance(v8, v7, v9) + 25) )
  {
    v6 = 3;
  }
  v10 = *(PHIDP_PREPARSED_DATA **)(a1 + 384);
  if ( v10 )
  {
    v11 = SimpleHapticsController::SetAutoTriggerWaveform(v10, v6);
    v3 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)(a1 + 60) = v4;
    }
    else if ( (unsigned int)dword_1C035A0E0 > 2 )
    {
      LODWORD(v16) = v11;
      v15 = (__int64)"Function failed.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C035A0E0,
        byte_1C0322F8E,
        v12,
        v13,
        (void **)&v15,
        (__int64)&v16);
    }
  }
  return v3;
}
