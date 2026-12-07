/*
 * XREFs of ?ProcessGdiSysmemTokens@CTokenManager@@IEAAJXZ
 * Callers:
 *     ?ProcessTokens@CTokenManager@@IEAAJPEAX0PEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?EnsureCurrentLegacyTokenBuffer@CTokenManager@@IEAAJXZ
 *     ?GetCurrentBufferPointer@CLegacyTokenBuffer@@QEAAJPEAPEAEPEAII@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CTokenManager::ProcessGdiSysmemTokens(CTokenManager *this)
{
  int CurrentBufferPointer; // ebx
  CLegacyTokenBuffer *v3; // rcx
  struct DXGGLOBAL *Global; // rax
  int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // edx
  int v9; // [rsp+40h] [rbp+20h] BYREF
  LONG PreviousState; // [rsp+48h] [rbp+28h] BYREF
  unsigned __int8 *v11; // [rsp+50h] [rbp+30h] BYREF

  CTokenManager::AcquireTokenManagerLock(this);
  CurrentBufferPointer = CTokenManager::EnsureCurrentLegacyTokenBuffer(this);
  if ( CurrentBufferPointer >= 0 )
  {
    v3 = (CLegacyTokenBuffer *)*((_QWORD *)this + 24);
    v11 = 0LL;
    PreviousState = 0;
    CurrentBufferPointer = CLegacyTokenBuffer::GetCurrentBufferPointer(v3, &v11, (unsigned int *)&PreviousState, 0x280u);
    if ( CurrentBufferPointer >= 0 )
    {
      v9 = 0;
      Global = DXGGLOBAL::GetGlobal();
      v5 = (*(__int64 (__fastcall **)(_QWORD, int *, unsigned __int8 *))(*((_QWORD *)Global + 38069) + 424LL))(
             (unsigned int)PreviousState,
             &v9,
             v11);
      v6 = *((_QWORD *)this + 24);
      CurrentBufferPointer = v5;
      v7 = 40 * v9;
      *(_DWORD *)(*(_QWORD *)(v6 + 2088) + 16LL) += v9;
      *(_DWORD *)(*(_QWORD *)(v6 + 2088) + 2068LL) += v7;
      *(_DWORD *)(v6 + 2104) -= v7;
      *(_QWORD *)(v6 + 2096) += v7;
      if ( v5 == -1073741789 )
      {
        CurrentBufferPointer = 0;
      }
      else if ( v5 < 0 )
      {
        goto LABEL_7;
      }
      if ( v9 )
      {
        PreviousState = 0;
        ZwSetEvent(*((HANDLE *)this + 8), &PreviousState);
      }
    }
  }
LABEL_7:
  *((_QWORD *)this + 13) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
  return (unsigned int)CurrentBufferPointer;
}
