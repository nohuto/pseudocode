/*
 * XREFs of ?Init@GFAGVICALL@@QEAAHPEBGPEAVCShare@@@Z
 * Callers:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall GFAGVICALL::Init(GFAGVICALL *this, char *a2, struct CShare *a3)
{
  unsigned int v5; // ebx
  HANDLE EventW; // rax

  *((_QWORD *)this + 3) = a3;
  v5 = 0;
  _InterlockedIncrement((volatile signed __int32 *)a3 + 46);
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 1) = EventW;
  if ( EventW )
  {
    LOBYTE(v5) = (int)StringCchCopyW((char *)this + 16, 4LL, a2) >= 0;
  }
  return v5;
}
