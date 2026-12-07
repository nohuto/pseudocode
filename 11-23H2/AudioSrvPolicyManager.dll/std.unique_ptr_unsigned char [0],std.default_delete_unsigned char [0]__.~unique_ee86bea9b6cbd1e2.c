/*
 * XREFs of ??1?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1TSSession@@QEAA@XZ
 *     ?TsSessionRefreshUserSid@@YAJPEAVTSSession@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall std::unique_ptr<unsigned char [0]>::~unique_ptr<unsigned char [0]>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1);
  }
}
