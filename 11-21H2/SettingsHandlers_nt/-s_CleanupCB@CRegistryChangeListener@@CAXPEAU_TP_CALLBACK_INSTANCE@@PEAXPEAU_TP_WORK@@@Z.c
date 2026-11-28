/*
 * XREFs of ?s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801DACB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     CoCreateInstance_0 @ 0x180010373 (CoCreateInstance_0.c)
 *     CoUninitialize_0 @ 0x180010462 (CoUninitialize_0.c)
 *     CoInitializeEx_0 @ 0x180010492 (CoInitializeEx_0.c)
 *     CloseThreadpoolWait_0 @ 0x180010AB8 (CloseThreadpoolWait_0.c)
 *     WaitForThreadpoolWaitCallbacks_0 @ 0x180010AC4 (WaitForThreadpoolWaitCallbacks_0.c)
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1801DA5B0 (--1CRegistryChangeListener@@AEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CRegistryChangeListener::s_CleanupCB(PTP_CALLBACK_INSTANCE a1, unsigned int *a2, PTP_WORK a3)
{
  LPVOID v4; // rcx
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  WaitForThreadpoolWaitCallbacks_0(*((PTP_WAIT *)a2 + 5), 1);
  CloseThreadpoolWait_0(*((PTP_WAIT *)a2 + 5));
  *((_QWORD *)a2 + 5) = 0LL;
  if ( CoInitializeEx_0(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance_0(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a2[12]);
      v4 = ppv;
      a2[12] = 0;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
    }
    CoUninitialize_0();
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 4, 0xFFFFFFFF) == 1 )
  {
    CRegistryChangeListener::~CRegistryChangeListener((CRegistryChangeListener *)a2);
    operator delete(a2);
  }
}
