/*
 * XREFs of ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18014D87C
 * Callers:
 *     _lambda_e8b0cf070f90aa6e95eb80243189105a_::operator() @ 0x18014A0C8 (_lambda_e8b0cf070f90aa6e95eb80243189105a_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _lambda_f455da6d52b9b150c14c54fc80aa92fa_::operator() @ 0x18014D268 (_lambda_f455da6d52b9b150c14c54fc80aa92fa_--operator().c)
 */

__int64 __fastcall RoamingTimestampFixer::FixRoamingTimestamps(
        void *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  int v6; // esi
  char *v8; // [rsp+28h] [rbp-50h]
  DWORD v9; // [rsp+30h] [rbp-48h]
  DWORD dwHighDateTime; // [rsp+38h] [rbp-40h]
  DWORD dwLowDateTime; // [rsp+40h] [rbp-38h]
  _QWORD v12[4]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  void *v14; // [rsp+80h] [rbp+8h] BYREF

  v14 = a1;
  v12[0] = a2;
  v12[1] = a3;
  v12[3] = &v14;
  v12[2] = a4;
  v6 = lambda_f455da6d52b9b150c14c54fc80aa92fa_::operator()((__int64)v12);
  if ( v6 >= 0 )
    return 0LL;
  dwLowDateTime = a3->dwLowDateTime;
  dwHighDateTime = a3->dwHighDateTime;
  v9 = a2->dwLowDateTime;
  LODWORD(v8) = a2->dwHighDateTime;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x92,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
    (const char *)(unsigned int)v6,
    (unsigned __int64)"Begin %u:%u end %u:%u",
    v8,
    v9,
    dwHighDateTime,
    dwLowDateTime);
  return (unsigned int)v6;
}
