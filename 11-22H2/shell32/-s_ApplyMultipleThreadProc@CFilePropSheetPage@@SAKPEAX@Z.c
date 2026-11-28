/*
 * XREFs of ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x18047B410
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18005C328 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x180469B4C (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::s_ApplyMultipleThreadProc(CFilePropSheetPage *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_MulPropSheet_AppluMultipleThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  CFilePropSheetPage::_ApplyMultipleThreadProc(this);
  CFilePropSheetPage::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_MulPropSheet_AppluMultipleThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
