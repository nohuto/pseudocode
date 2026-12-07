/*
 * XREFs of ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 * Callers:
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 * Callees:
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 */

__int64 __fastcall RGNMEMOBJ::bAddNullScan(RGNMEMOBJ *this, int a2, int a3)
{
  unsigned int v6; // r10d
  SIZE_T v7; // rdx
  __int64 result; // rax
  _DWORD *v9; // rdx

  v6 = *(_DWORD *)(*(_QWORD *)this + 24LL);
  if ( v6 - *(_DWORD *)(*(_QWORD *)this + 48LL) < 0x10 )
  {
    v7 = v6 + 1136;
    if ( (unsigned int)v7 < v6 || !(unsigned int)RGNOBJ::bExpand(this, v7) )
    {
      return 0LL;
    }
  }
  result = 1LL;
  v9 = *(_DWORD **)(*(_QWORD *)this + 40LL);
  ++*(_DWORD *)(*(_QWORD *)this + 52LL);
  v9[1] = a2;
  v9[2] = a3;
  *(_DWORD *)(*(_QWORD *)this + 48LL) += 16;
  v9[3] = 0;
  *v9 = 0;
  *(_QWORD *)(*(_QWORD *)this + 40LL) = v9 + 4;
  return result;
}
