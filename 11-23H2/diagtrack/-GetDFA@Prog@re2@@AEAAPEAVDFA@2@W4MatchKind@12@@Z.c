/*
 * XREFs of ?GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z @ 0x1802D35F4
 * Callers:
 *     ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x1802D3E28 (-SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV-$Spars.c)
 * Callees:
 *     std::call_once__lambda_1cc409417f92532b96b55331e510808a__re2::Prog___ @ 0x1802D27D8 (std--call_once__lambda_1cc409417f92532b96b55331e510808a__re2--Prog___.c)
 *     std::call_once__lambda_54bccf8b4485b23b0366741540b6ea4e__re2::Prog___ @ 0x1802D28B8 (std--call_once__lambda_54bccf8b4485b23b0366741540b6ea4e__re2--Prog___.c)
 *     std::call_once__lambda_bf334149d2e3cdf0c4aa3c314cda37e2__re2::Prog___ @ 0x1802D295C (std--call_once__lambda_bf334149d2e3cdf0c4aa3c314cda37e2__re2--Prog___.c)
 */

_RTL_RUN_ONCE __fastcall re2::Prog::GetDFA(_RTL_RUN_ONCE *a1, __int64 a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  if ( !(_DWORD)a2 )
  {
    std::call_once__lambda_bf334149d2e3cdf0c4aa3c314cda37e2__re2::Prog___(a1 + 51, a2, (__int64 *)&v4);
    return a1[17];
  }
  if ( (_DWORD)a2 == 3 )
  {
    std::call_once__lambda_54bccf8b4485b23b0366741540b6ea4e__re2::Prog___(a1 + 51, a2, (__int64 *)&v4);
    return a1[17];
  }
  std::call_once__lambda_1cc409417f92532b96b55331e510808a__re2::Prog___(a1 + 52, a2, (__int64 *)&v4);
  return a1[18];
}
