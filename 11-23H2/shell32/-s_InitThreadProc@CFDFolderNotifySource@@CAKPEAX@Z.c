/*
 * XREFs of ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x180488CB0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x18048734C (-Release@CFDFolderNotifySource@@QEAAKXZ.c)
 *     ?_InitSSO@CFDFolderNotifySource@@AEAAXXZ @ 0x180488158 (-_InitSSO@CFDFolderNotifySource@@AEAAXXZ.c)
 */

__int64 __fastcall CFDFolderNotifySource::s_InitThreadProc(CFDFolderNotifySource *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_WSDPublisher_InitThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  CFDFolderNotifySource::_InitSSO(this);
  CFDFolderNotifySource::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_WSDPublisher_InitThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
