/*
 * XREFs of ??0CSession@@QEAA@XZ @ 0x1400290F0
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140028D04 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

CSession *__fastcall CSession::CSession(CSession *this)
{
  char *v2; // rcx
  ULONG SessionId; // ecx
  CSession *result; // rax

  *(_QWORD *)this = &CDataStoreObject::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 14) = 0;
  v2 = (char *)this + 64;
  *(_QWORD *)v2 = 0LL;
  *((_QWORD *)v2 + 1) = 0LL;
  GetSystemTimeAsFileTime((LPFILETIME)v2);
  *((_QWORD *)this + 23) = 0LL;
  *(_QWORD *)this = &CSession::`vftable';
  *((_WORD *)this + 198) = 0;
  *((_DWORD *)this + 42) = 0;
  SessionId = NtCurrentPeb()->SessionId;
  *((_DWORD *)this + 72) = -1;
  *((_DWORD *)this + 68) = -1;
  result = this;
  *((_DWORD *)this + 22) = SessionId;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 43) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 64) = 0;
  *((_QWORD *)this + 38) = 0LL;
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_DWORD *)this + 86) = 0;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_DWORD *)this + 98) = 0;
  return result;
}
