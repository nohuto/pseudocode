/*
 * XREFs of ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x180479940
 * Callers:
 *     ?ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z @ 0x180459258 (-ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180479534 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180479F50 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18005D6B8 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?_WaitForWorker@CFilePropSheetPage@@AEAAHXZ @ 0x18047AA5C (-_WaitForWorker@CFilePropSheetPage@@AEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::_RunWorker(CFilePropSheetPage *this, LPTHREAD_START_ROUTINE pfnThreadProc)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !*((_QWORD *)this + 172) )
    *((_QWORD *)this + 172) = CreateEventW(0LL, 1, 0, 0LL);
  if ( *((_QWORD *)this + 172) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 340);
    if ( SHCreateThread(pfnThreadProc, this, 8u, 0LL) )
      return (unsigned int)CFilePropSheetPage::_WaitForWorker(this);
    else
      CFilePropSheetPage::Release(this);
  }
  return v2;
}
