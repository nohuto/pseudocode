/*
 * XREFs of ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x1801B95C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0EC0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     McTemplateU0qzqqz_EventWriteTransfer @ 0x1801C1E38 (McTemplateU0qzqqz_EventWriteTransfer.c)
 *     ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x1801D4C44 (-SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2P.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetInstrumentationForDirectQuery(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 *a8)
{
  unsigned int v9; // r12d
  int v12; // ebx
  int v13; // ecx
  bool v15; // [rsp+40h] [rbp-58h] BYREF
  RTL_SRWLOCK *v16[2]; // [rsp+48h] [rbp-50h] BYREF

  v9 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDirectQueryEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  *a8 = 0LL;
  v12 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v15);
  if ( v12 >= 0 && !v15 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 224));
    v16[0] = (RTL_SRWLOCK *)(a1 + 224);
    *(_BYTE *)(a1 + 328) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v16);
    v12 = QueryStringSerializer::SerializeDirectQuery(a2, v9, a4, a5, a6, a7, a8);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McTemplateU0qzqqz_EventWriteTransfer(
        v13,
        (unsigned int)&ConnectedSearch_LogDirectQueryProcessingComplete,
        v12,
        a4,
        a5,
        a6,
        *a8);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogDirectQueryExit,
      (unsigned int)v12);
  return (unsigned int)v12;
}
