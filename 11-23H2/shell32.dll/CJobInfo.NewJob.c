/*
 * XREFs of ?NewJob@CJobInfo@@QEAAJXZ
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z
 *     ?CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z
 * Callees:
 *     ?Stop@CJobInfo@@QEAAXXZ
 *     ResultFromKnownLastError
 */

__int64 __fastcall CJobInfo::NewJob(CJobInfo *this)
{
  HANDLE EventW; // rax
  unsigned int v3; // ecx

  CJobInfo::Stop(this);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v3 = 0;
  *((_QWORD *)this + 3) = EventW;
  if ( !EventW )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
