/*
 * XREFs of ?Start@CMCJob@@QEAAJXZ @ 0x18059D6B0
 * Callers:
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x18059D858 (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x18059D8E0 (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMCJob::Start(CMCJob *this)
{
  char *v1; // rdi
  signed int Error; // ebx

  v1 = (char *)this + 32;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 4) + 8LL))((char *)this + 32);
  if ( (unsigned int)SHQueueUserWorkItem(CMCJob::s_WorkThreadProc, this, 0LL, 0LL, 0LL, 0LL, 24) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return (unsigned int)Error;
}
