/*
 * XREFs of ?Stop@CJobInfo@@QEAAXXZ
 * Callers:
 *     ??1CMCJobManager@@QEAA@XZ
 *     ?Destroy@CMultiComplete@@UEAAJXZ
 *     ?NewJob@CJobInfo@@QEAAJXZ
 *     ?Show@CMultiComplete@@UEAAJH@Z
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z
 * Callees:
 *     <none>
 */

void __fastcall CJobInfo::Stop(CJobInfo *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    ++*((_DWORD *)this + 4);
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
}
