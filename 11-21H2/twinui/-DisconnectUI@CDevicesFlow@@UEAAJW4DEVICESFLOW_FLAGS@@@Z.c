/*
 * XREFs of ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1803823B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$_HandleDisconnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAXAEAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@PEA_N@Z @ 0x180380F40 (--$_HandleDisconnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAXAEAV-$CTSmartPtr@UPlaytoFlow@@VCTContain.c)
 *     ??$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AEAAXAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@PEA_N@Z @ 0x180380F98 (--$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AEAAXAEAV-$CTSmartPtr@UPrintFlow@@VCTContainer.c)
 */

__int64 __fastcall CDevicesFlow::DisconnectUI(__int64 a1, int a2)
{
  unsigned int v2; // edi
  int v4; // edx
  int v5; // edx
  RTL_SRWLOCK *v6; // rbx
  _BYTE *v7; // rax
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rcx
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v4 = a2 - 1;
  if ( !v4 )
  {
    v10 = (RTL_SRWLOCK *)(a1 + 288);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 288));
    v13 = v10;
    CDevicesFlow::_HandleDisconnectUI<PrintFlow>(v11, (__int64 **)(a1 + 216), (_BYTE *)(a1 + 184));
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v8 = (RTL_SRWLOCK *)(a1 + 288);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 288));
    v13 = v8;
    CDevicesFlow::_HandleDisconnectUI<PlaytoFlow>(v9, (__int64 **)(a1 + 168), (_BYTE *)(a1 + 136));
LABEL_12:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
    return v2;
  }
  if ( v5 == 6 )
  {
    v6 = (RTL_SRWLOCK *)(a1 + 288);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 288));
    v7 = *(_BYTE **)(a1 + 120);
    v13 = v6;
    if ( v7[12] && *v7 && !v7[1] )
    {
      *(_BYTE *)(a1 + 104) = 0;
      *(_QWORD *)(a1 + 120) = 0LL;
      operator delete(v7);
    }
    else
    {
      *((_QWORD *)v7 + 3) = 0LL;
    }
    goto LABEL_12;
  }
  return (unsigned int)-2147418113;
}
