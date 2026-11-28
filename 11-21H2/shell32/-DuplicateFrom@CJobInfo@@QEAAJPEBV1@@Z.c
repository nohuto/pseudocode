/*
 * XREFs of ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z @ 0x1805051C8
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z @ 0x180504E64 (-CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z.c)
 *     ?CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z @ 0x180504F64 (-CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x180505090 (-Destroy@CJobInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CJobInfo::DuplicateFrom(CJobInfo *this, const struct CJobInfo *a2)
{
  HANDLE CurrentProcess; // rax
  void *v5; // rdi
  void *v6; // rbx
  HANDLE v7; // rax
  HANDLE *v8; // r9
  unsigned int v9; // esi

  CJobInfo::Destroy(this);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  CurrentProcess = GetCurrentProcess();
  v5 = (void *)*((_QWORD *)a2 + 3);
  v6 = CurrentProcess;
  v7 = GetCurrentProcess();
  v8 = (HANDLE *)((char *)this + 24);
  v9 = 0;
  if ( !DuplicateHandle(v7, v5, v6, v8, 0, 1, 2u) )
    return (unsigned int)ResultFromKnownLastError();
  return v9;
}
