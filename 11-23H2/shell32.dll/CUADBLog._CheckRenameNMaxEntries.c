/*
 * XREFs of ?_CheckRenameNMaxEntries@CUADBLog@@IEAAJPEBG0@Z
 * Callers:
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 * Callees:
 *     ?GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CUADBLog::_CheckRenameNMaxEntries(CUADBLog *this, const unsigned __int16 *a2, char *a3)
{
  int NMaxCandidate; // ebx
  unsigned int v5; // edi
  _OWORD v9[34]; // [rsp+30h] [rbp-258h] BYREF

  NMaxCandidate = 0;
  v5 = 0;
  do
  {
    if ( v5 >= 3 )
    {
      break;
    }
    NMaxCandidate = CUASession::GetNMaxCandidate((__int64)this + 1224, v5, v9);
    if ( NMaxCandidate >= 0 && CompareStringOrdinal((LPCWCH)v9 + 6, -1, a2, -1, 1) == 2 )
    {
      NMaxCandidate = StringCchCopyW((char *)v9 + 12, 260LL, a3);
      if ( NMaxCandidate >= 0 )
      {
        NMaxCandidate = CUASession::SetNMaxCandidate((__int64)this + 1224, v5, v9);
      }
    }
    ++v5;
  }
  while ( NMaxCandidate >= 0 );
  return (unsigned int)NMaxCandidate;
}
