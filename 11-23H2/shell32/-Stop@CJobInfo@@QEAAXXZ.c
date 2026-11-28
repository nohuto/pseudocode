/*
 * XREFs of ?Stop@CJobInfo@@QEAAXXZ @ 0x18059DA0C
 * Callers:
 *     ??1CMCJobManager@@QEAA@XZ @ 0x18059C430 (--1CMCJobManager@@QEAA@XZ.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x18059CAE0 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?NewJob@CJobInfo@@QEAAJXZ @ 0x18059CE48 (-NewJob@CJobInfo@@QEAAJXZ.c)
 *     ?Show@CMultiComplete@@UEAAJH@Z @ 0x18059D680 (-Show@CMultiComplete@@UEAAJH@Z.c)
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x18059D858 (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x18059D8E0 (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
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
