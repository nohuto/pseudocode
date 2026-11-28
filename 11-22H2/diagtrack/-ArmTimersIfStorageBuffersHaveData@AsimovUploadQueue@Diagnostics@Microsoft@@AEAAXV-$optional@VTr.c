/*
 * XREFs of ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x180054E60
 * Callers:
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18005383C (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011A34C (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801838D0 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002E04 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x180021CBC (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18004AA08 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x180115888 (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 */

void *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int8 v4; // di
  unsigned __int8 *v5; // rsi
  __int16 v6; // bp
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  void *result; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __m128i v14[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  __int16 v16; // [rsp+70h] [rbp+18h]
  int v17; // [rsp+78h] [rbp+20h] BYREF

  v15 = a1;
  v4 = a2;
  v5 = (unsigned __int8 *)&unk_180392CC0;
  v6 = BYTE1(a2);
  do
  {
    v7 = *v5;
    if ( !(_BYTE)v6 || (_BYTE)v7 == v4 )
    {
      LOBYTE(a2) = *v5;
      if ( !Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty(a1, a2, a3, a4)
        || (v16 = 0,
            LOBYTE(v9) = v7,
            (unsigned __int8)Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData(v8, 0LL, v9)) )
      {
        if ( (_BYTE)v6 )
          v11 = v4;
        else
          v11 = 0xFFFFFFFFLL;
        if ( (unsigned int)dword_18044F228 > 4 )
        {
          if ( (unsigned __int8)tlgKeywordOn(&dword_18044F228, 4096LL) )
          {
            v17 = v11;
            LOBYTE(v15) = v7;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
              v12,
              (int)&unk_1803E3AC2,
              v11,
              (__int64)a4,
              (__int64)&v15,
              (__int64)&v17);
          }
        }
        SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               a2,
                               v11,
                               a4);
        v14[0] = *(__m128i *)&(&off_180371D58)[2 * v7];
        Microsoft::Diagnostics::SystemStateManager::SetTimer(SystemStateManager, v14, 0);
      }
    }
    ++v5;
    result = &unk_180392CC3;
  }
  while ( v5 != (unsigned __int8 *)&unk_180392CC3 );
  return result;
}
