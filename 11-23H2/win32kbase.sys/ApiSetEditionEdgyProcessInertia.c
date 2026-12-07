/*
 * XREFs of ApiSetEditionEdgyProcessInertia
 * Callers:
 *     ?AddInertiaInfo@CInertiaManager@@QEAA_NPEAUtagTHREADINFO@@_KPEAVCInputDest@@PEAUtagInputRoutingInfo@@HHAEBUINERTIA_INFO@@NPEBUtagRECT@@PEBU_D3DMATRIX@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionEdgyProcessInertia(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028EB30;
  if ( qword_1C028EB30 )
  {
    result = (__int64 (*)(void))qword_1C028EB30();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028EB38;
      if ( qword_1C028EB38 )
      {
        return (__int64 (*)(void))qword_1C028EB38(a1);
      }
    }
  }
  return result;
}
