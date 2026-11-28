/*
 * XREFs of ?ConnectivityChanged@PublicNLMSink@Diagnostics@Microsoft@@UEAAJW4NLM_CONNECTIVITY@@@Z @ 0x18020D720
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x1800035F0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004AC88 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PublicNLMSink::ConnectivityChanged(
        Microsoft::Diagnostics::PublicNLMSink *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // edi
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  int v6; // ebx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // r9
  int v11; // [rsp+48h] [rbp+10h] BYREF
  int v12; // [rsp+50h] [rbp+18h] BYREF

  v4 = a2;
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         a2,
                         a3,
                         a4);
  v6 = 0;
  *((_BYTE *)SystemStateManager + 375) = v4 != 0;
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(SystemStateManager);
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 1024LL) )
  {
    v12 = v4;
    LOBYTE(v6) = v4 != 0;
    v11 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v7,
      (int)&unk_1803EC26E,
      v8,
      v9,
      (__int64)&v12,
      (__int64)&v11);
  }
  return 0LL;
}
