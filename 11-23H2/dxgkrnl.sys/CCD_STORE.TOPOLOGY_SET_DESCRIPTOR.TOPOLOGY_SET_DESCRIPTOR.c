/*
 * XREFs of ??0TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@AEAA@PEAXPEBU_STRING@@@Z
 * Callers:
 *     ??$_ForEachSetSubkey@VTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGP6AJPEAVTOPOLOGY_SET_DESCRIPTOR@0@PEAX@Z2@Z
 *     ??$_ForSetSubkey@VTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGAEBU_STRING@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@0@PEAX@Z3_N@Z
 * Callees:
 *     ??0CCD_SET_STRING_ID@@QEAA@AEBU_STRING@@@Z
 *     ??4CCD_SET_STRING_ID@@QEAAAEAV0@AEBV0@@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 */

CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *__fastcall CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::TOPOLOGY_SET_DESCRIPTOR(
        CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *this,
        __int64 a2,
        const struct _STRING *a3)
{
  __int64 v7; // rsi
  _BYTE v8[64]; // [rsp+30h] [rbp-48h] BYREF

  *(_DWORD *)this = 0;
  *(_OWORD *)((char *)this + 8) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_WORD *)this + 16) = 0;
  *(_OWORD *)((char *)this + 40) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = a2;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( a3 )
  {
    CCD_SET_STRING_ID::CCD_SET_STRING_ID((CCD_SET_STRING_ID *)v8, a3);
    v7 = *(int *)CCD_SET_STRING_ID::operator=(this, (__int64)v8);
    CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)v8);
    if ( (int)v7 < 0 )
    {
      WdLogSingleEntry4(1LL, v7, (__int64)this, a2, (__int64)a3);
      CCD_SET_STRING_ID::_Cleanup(this);
    }
  }
  return this;
}
