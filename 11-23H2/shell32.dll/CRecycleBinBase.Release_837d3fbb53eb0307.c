/*
 * XREFs of ?Release@CRecycleBinBase@@UEAAKXZ
 * Callers:
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ
 *     ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CRecycleBinBase@@W7EAAKXZ
 *     ?Release@CRecycleBinBase@@WBA@EAAKXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinBase::Release(CRecycleBinBase *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 35);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRecycleBinBase::`vftable'{for `IRecycleBin'};
    *((_QWORD *)this + 1) = &CRecycleBinBase::`vftable'{for `IFileOperationProgressSink'};
    *((_QWORD *)this + 2) = &CRecycleBinBase::`vftable'{for `ISetFileChangeSourceInfo'};
    CRecycleBinBase::_Dispose(this);
    operator delete(this);
  }
  return v2;
}
