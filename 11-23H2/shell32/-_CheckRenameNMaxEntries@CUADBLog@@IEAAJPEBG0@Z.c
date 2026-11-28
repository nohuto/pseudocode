/*
 * XREFs of ?_CheckRenameNMaxEntries@CUADBLog@@IEAAJPEBG0@Z @ 0x18061D660
 * Callers:
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18061D0BC (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x18005DB10 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z @ 0x1800D3A60 (-GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
      break;
    NMaxCandidate = CUASession::GetNMaxCandidate((__int64)this + 1224, v5, v9);
    if ( NMaxCandidate >= 0 && CompareStringOrdinal((LPCWCH)v9 + 6, -1, a2, -1, 1) == 2 )
    {
      NMaxCandidate = StringCchCopyW((char *)v9 + 12, 260LL, a3);
      if ( NMaxCandidate >= 0 )
        NMaxCandidate = CUASession::SetNMaxCandidate((__int64)this + 1224, v5, v9);
    }
    ++v5;
  }
  while ( NMaxCandidate >= 0 );
  return (unsigned int)NMaxCandidate;
}
