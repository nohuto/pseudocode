/*
 * XREFs of ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@W7EAAKXZ
 * Callees:
 *     ??1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::Release(CFreeThreadedConflictDialogProxyWrapper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CFreeThreadedConflictDialogProxyWrapper::~CFreeThreadedConflictDialogProxyWrapper(this);
    operator delete(this);
  }
  return v2;
}
