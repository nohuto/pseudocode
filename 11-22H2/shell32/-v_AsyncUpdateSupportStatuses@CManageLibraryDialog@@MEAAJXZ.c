/*
 * XREFs of ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ @ 0x180538560
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CGetSupportStatusTask@@QEAAJPEAUIShellItem@@PEAUIFolderView2@@H@Z @ 0x180536DB0 (-Initialize@CGetSupportStatusTask@@QEAAJPEAUIShellItem@@PEAUIFolderView2@@H@Z.c)
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x180537980 (-Release@CGetSupportStatusTask@@QEAAKXZ.c)
 */

__int64 __fastcall CManageLibraryDialog::v_AsyncUpdateSupportStatuses(CManageLibraryDialog *this)
{
  CGetSupportStatusTask *v2; // rax
  int Error; // ebx

  v2 = (CGetSupportStatusTask *)operator new(0x20uLL);
  if ( v2 )
  {
    *(_DWORD *)v2 = 1;
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
  }
  *((_QWORD *)this + 59) = v2;
  if ( v2 )
  {
    Error = CGetSupportStatusTask::Initialize(
              v2,
              *((IUnknown **)this + 41),
              *((struct IFolderView2 **)this + 44),
              *((_DWORD *)this + 9) & 1);
    if ( Error >= 0 )
    {
      _InterlockedIncrement(*((volatile signed __int32 **)this + 59));
      if ( (unsigned int)SHQueueUserWorkItem(
                           CGetSupportStatusTask::s_UpdateLocationSupportStatus,
                           *((_QWORD *)this + 59),
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           16) )
        return 0;
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)Error;
    }
    CGetSupportStatusTask::Release(*((CGetSupportStatusTask **)this + 59));
    return (unsigned int)Error;
  }
  return (unsigned int)-2147024882;
}
