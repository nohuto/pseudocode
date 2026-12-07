/*
 * XREFs of ??1CCompClockInfo@DirectComposition@@AEAA@XZ
 * Callers:
 *     ??_GCCompClockInfo@DirectComposition@@AEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall DirectComposition::CCompClockInfo::~CCompClockInfo(DirectComposition::CCompClockInfo *this)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 4) )
  {
    v1 = *((_DWORD *)this + 4);
    DxgkCloseAdapterInternal((__int64)&v1);
  }
}
