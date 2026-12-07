/*
 * XREFs of ?Start@CMCJob@@QEAAJXZ
 * Callers:
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     ResultFromKnownLastError
 */

__int64 __fastcall CMCJob::Start(CMCJob *this)
{
  char *v1; // rdi
  signed int Error; // ebx
  __int64 v5; // [rsp+30h] [rbp-18h]

  v1 = (char *)this + 32;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 4) + 8LL))((char *)this + 32);
  LODWORD(v5) = 24;
  if ( (unsigned int)SHQueueUserWorkItem((__int64)CMCJob::s_WorkThreadProc, (__int64)this, 0LL, 0LL, 0LL, 0LL, v5) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 16LL))(v1);
    }
  }
  return (unsigned int)Error;
}
