/*
 * XREFs of ?ValidateAdapterValidAndInRunningState@DXGGLOBAL@@QEAAEPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?RegisterSharedPowerComponent@DXGGLOBAL@@QEAAJPEAXQEAXP6AX0W4_DEVICE_POWER_STATE@@E0@ZP6AX00@ZP6AX0KIE0@ZP6AX00KEIU_GUID@@I@Z@Z
 *     ?SetSharedPowerComponentState@DXGGLOBAL@@QEAAJQEAX0KE@Z
 *     ?UnregisterSharedPowerDriver@DXGGLOBAL@@QEAAJQEAX0@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall DXGGLOBAL::ValidateAdapterValidAndInRunningState(struct _KTHREAD **this, struct DXGADAPTER *a2)
{
  char v2; // bl
  struct DXGADAPTER *i; // rax

  v2 = 0;
  if ( this[87] != KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 6503LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_AdapterListMutex.IsOwner()", 6503LL, 0LL, 0LL, 0LL, 0LL);
  }
  for ( i = this[96]; i != (struct DXGADAPTER *)(this + 96) && i; i = *(struct DXGADAPTER **)i )
  {
    if ( i == a2 )
    {
      return *((_DWORD *)a2 + 50) == 1;
    }
  }
  return v2;
}
