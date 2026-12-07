/*
 * XREFs of ?IsTokenManagerReady@@YAHXZ
 * Callers:
 *     ?DxgkCancelSwapChainBinding@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?DxgkQuerySwapChainBindingStatus@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?NotifyPendingFlipManagerPresent@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     _guard_dispatch_icall_nop
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 IsTokenManagerReady(void)
{
  unsigned int v0; // ebx
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  v0 = 0;
  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry1(1LL, 2407LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v5, v4, v6, 0LL, 2, -1, L"m_pGlobal != NULL", 103, 0, 0, 0, 0);
      }
    }
  }
  SessionData = DXGGLOBAL::GetSessionData(*(DXGGLOBAL **)&DXGGLOBAL::m_pGlobal);
  if ( SessionData )
  {
    v2 = *((_QWORD *)SessionData + 2343);
    if ( v2 )
    {
      (**(void (__fastcall ***)(_QWORD))v2)(*((_QWORD *)SessionData + 2343));
      v0 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 184LL))(v2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  return v0;
}
