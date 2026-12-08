/*
 * XREFs of ?AddSessionNotification@CAudioSession@@UEAAJPEAUISessionInternalEvents@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInterface@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@@@QEAAJV?$CComPtr@UISessionInternalEvents@@@ATL@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_q
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSession::AddSessionNotification(CAudioSession *this, struct ISessionInternalEvents *a2)
{
  struct ISessionInternalEvents *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x44u, (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids, a2);
  }
  v5 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct ISessionInternalEvents *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::AddInterface(
    (LPCRITICAL_SECTION)((char *)this + 432),
    (__int64 *)&v5);
  return 0LL;
}
