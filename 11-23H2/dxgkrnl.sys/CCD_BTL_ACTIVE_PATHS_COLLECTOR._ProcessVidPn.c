/*
 * XREFs of ?_ProcessVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDMMVIDPN@@_N@Z
 * Callers:
 *     ?CollectPathsFromLegacyVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJPEAVDMMVIDPN@@@Z
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_0_
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_1_
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 * Callees:
 *     ?_ProcessVidPnPath@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDXGADAPTER@@PEAVDMMVIDPNPRESENTPATH@@_N2@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 */

__int64 __fastcall CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPn(
        CCD_BTL_ACTIVE_PATHS_COLLECTOR *this,
        struct DMMVIDPN *a2,
        bool a3)
{
  char *v3; // rsi
  unsigned int v6; // ebx
  char *v7; // rdi
  struct DMMVIDPNPRESENTPATH *v8; // rdi
  __int64 v9; // rbx
  __int64 result; // rax
  char *v11; // rcx

  v3 = (char *)a2 + 96;
  v6 = 0;
  if ( a2 == (struct DMMVIDPN *)-96LL )
  {
    WdLogSingleEntry0(1LL);
  }
  v7 = (char *)*((_QWORD *)v3 + 3);
  if ( v7 == v3 + 24 )
  {
    return v6;
  }
  v8 = (struct DMMVIDPNPRESENTPATH *)(v7 - 8);
  if ( !v8 )
  {
    return v6;
  }
  while ( 1 )
  {
    v9 = *(_QWORD *)(ContainedBy<DMMVIDPN>::GetContainer((__int64)(v3 + 160)) + 48);
    if ( !*(_QWORD *)(v9 + 8) )
    {
      WdLogSingleEntry0(1LL);
    }
    result = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPnPath(
               this,
               *(ADAPTER_DISPLAY ***)(*(_QWORD *)(v9 + 8) + 16LL),
               v8,
               1,
               a3);
    v6 = result;
    if ( (int)result < 0 )
    {
      break;
    }
    v11 = (char *)*((_QWORD *)v8 + 1);
    v8 = (struct DMMVIDPNPRESENTPATH *)(v11 - 8);
    if ( v11 == v3 + 24 )
    {
      v8 = 0LL;
    }
    if ( !v8 )
    {
      return v6;
    }
  }
  return result;
}
