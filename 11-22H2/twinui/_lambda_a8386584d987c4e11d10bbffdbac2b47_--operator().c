/*
 * XREFs of _lambda_a8386584d987c4e11d10bbffdbac2b47_::operator() @ 0x1801B6BD4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___::Run @ 0x1801BF430 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___--Run.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801C05EC (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz_EventWriteTransfer @ 0x1801C2144 (McTemplateU0qzqzz_EventWriteTransfer.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D77DC (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

char __fastcall lambda_a8386584d987c4e11d10bbffdbac2b47_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  CConnectedSearchShellService *v4; // rbp
  int v5; // eax
  __int64 v6; // r8
  const WCHAR *v7; // rsi
  __int64 v8; // r15
  const WCHAR *v9; // r8
  const WCHAR *v10; // rax
  const WCHAR *v11; // rdx
  int v12; // r12d
  int v13; // ecx
  _BYTE v15[16]; // [rsp+50h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateErrorEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v4 = *(CConnectedSearchShellService **)a1;
  LOBYTE(v5) = CConnectedSearchShellService::_CanLogErrorForImpression(
                 *(CConnectedSearchShellService **)a1,
                 *(const unsigned __int16 **)(a1 + 8));
  if ( (_BYTE)v5 )
  {
    v7 = &pszDefault;
    v8 = *(_QWORD *)(a1 + 48);
    v9 = &pszDefault;
    if ( *(_QWORD *)(a1 + 112) )
      v9 = *(const WCHAR **)(a1 + 112);
    v10 = &pszDefault;
    v11 = &pszDefault;
    v12 = *(_DWORD *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 80) )
      v10 = *(const WCHAR **)(a1 + 80);
    if ( *(_QWORD *)(a1 + 8) )
      v11 = *(const WCHAR **)(a1 + 8);
    v5 = CUploadQueueManager::EnqueueErrorEvent(
           *((_QWORD *)v4 + 62),
           v11,
           *(_QWORD *)(a1 + 40),
           *(unsigned int *)(a1 + 144),
           v8,
           v10,
           v9,
           4,
           0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
        v7 = *(const WCHAR **)(a1 + 80);
      LOBYTE(v5) = McTemplateU0qzqzz_EventWriteTransfer(
                     v13,
                     (unsigned int)&ConnectedSearch_LogTemplateErrorEventProcessingComplete,
                     v5,
                     *(_QWORD *)(a1 + 8),
                     v12,
                     v8,
                     (__int64)v7);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    LOBYTE(v5) = McGenEventWrite_EventWriteTransfer(
                   &MICROSOFT_TWINUI_PUBLISHER_Context,
                   &ConnectedSearch_LogTemplateErrorEventBGExit,
                   v6,
                   1u,
                   (PEVENT_DATA_DESCRIPTOR)v15);
  return v5;
}
