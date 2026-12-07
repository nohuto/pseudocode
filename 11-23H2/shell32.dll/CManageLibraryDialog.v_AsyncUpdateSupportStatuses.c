/*
 * XREFs of ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CGetSupportStatusTask@@QEAAJPEAUIShellItem@@PEAUIFolderView2@@H@Z
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ
 *     ResultFromKnownLastError
 */

__int64 __fastcall CManageLibraryDialog::v_AsyncUpdateSupportStatuses(CManageLibraryDialog *this)
{
  CGetSupportStatusTask *v2; // rax
  int Error; // ebx
  __int64 v5; // [rsp+30h] [rbp-18h]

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
              *((struct IUnknown **)this + 44),
              *((_DWORD *)this + 9) & 1);
    if ( Error >= 0 )
    {
      _InterlockedIncrement(*((volatile signed __int32 **)this + 59));
      LODWORD(v5) = 16;
      if ( (unsigned int)SHQueueUserWorkItem(
                           (__int64)CGetSupportStatusTask::s_UpdateLocationSupportStatus,
                           *((_QWORD *)this + 59),
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           v5) )
      {
        return 0;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
        return (unsigned int)Error;
      }
    }
    CGetSupportStatusTask::Release(*((CGetSupportStatusTask **)this + 59));
    return (unsigned int)Error;
  }
  return (unsigned int)-2147024882;
}
