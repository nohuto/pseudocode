/*
 * XREFs of ?EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180454B60
 * Callers:
 *     ?EnumObjects@CMergedFolder@@WBA@EAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180175740 (-EnumObjects@CMergedFolder@@WBA@EAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?EnumObjects@CCDBurnFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18044CC90 (-EnumObjects@CCDBurnFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?_FreeObjects@CMergedFolder@@AEAAXXZ @ 0x1801C4F84 (-_FreeObjects@CMergedFolder@@AEAAXXZ.c)
 *     ?CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z @ 0x1804541A8 (-CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall CMergedFolder::EnumObjects(CMergedFolder *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = 2147500037LL;
  if ( *((_QWORD *)this + 12) )
  {
    CMergedFolder::_FreeObjects(this);
    return CMergedFldrEnum_CreateInstance(this, a3, a4);
  }
  return result;
}
