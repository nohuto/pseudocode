/*
 * XREFs of EtwTraceUserDestroyHandle
 * Callers:
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 *     HMRemoveHandleForObject
 * Callees:
 *     McTemplateK0pqqq_EtwWriteTransfer
 */

void __fastcall EtwTraceUserDestroyHandle(__int64 a1, int a2, int a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // [rsp+20h] [rbp-28h]
  int v8; // [rsp+28h] [rbp-20h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
  {
    v8 = *(_DWORD *)SGDGetUserSessionState(a1);
    v7 = a2;
    McTemplateK0pqqq_EtwWriteTransfer(v5, &UserDestroyHandle, v6, a1, v7, v8, a3);
  }
}
