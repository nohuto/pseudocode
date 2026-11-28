/*
 * XREFs of ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18028B15C
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18028B068 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x18028B8A8 (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18028C948 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVDH_SSTRING@@@@QEAAXXZ @ 0x18005583C (-Reset@-$SH@PEAGVDH_SSTRING@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(_QWORD *a1)
{
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 6);
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 5);
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 4);
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 3);
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 2);
  return SH<unsigned short *,DH_SSTRING>::Reset(a1 + 1);
}
