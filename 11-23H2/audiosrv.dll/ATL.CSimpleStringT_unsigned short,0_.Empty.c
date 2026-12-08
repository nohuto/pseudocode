/*
 * XREFs of ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 * Callers:
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z
 *     ?OnDeviceStateChanged@AudioDeviceMgr@@UEAAJPEBGK@Z
 *     ?QueueDeviceStateChanged@CMonitorManager@@AEAAJKPEBG@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?ToMigratedString@CAudioEndpointId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 * Callees:
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall ATL::CSimpleStringT<unsigned short,0>::Empty(_LIST_ENTRY *a1)
{
  ATL::CStringData *p_Blink; // rcx
  __int64 v3; // rdi

  p_Blink = (ATL::CStringData *)&a1->Flink[-2].Blink;
  v3 = *(_QWORD *)p_Blink;
  if ( *((_DWORD *)p_Blink + 2) )
  {
    if ( *((int *)p_Blink + 4) >= 0 )
    {
      ATL::CStringData::Release(p_Blink);
      a1->Flink = (_LIST_ENTRY *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3) + 24);
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)a1, 0);
    }
  }
}
