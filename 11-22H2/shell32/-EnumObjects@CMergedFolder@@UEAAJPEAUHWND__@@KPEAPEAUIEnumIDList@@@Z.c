/*
 * XREFs of ?EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180455380
 * Callers:
 *     ?EnumObjects@CMergedFolder@@WBA@EAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1801751F0 (-EnumObjects@CMergedFolder@@WBA@EAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?EnumObjects@CCDBurnFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18044D4B0 (-EnumObjects@CCDBurnFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?_FreeObjects@CMergedFolder@@AEAAXXZ @ 0x1801C4B14 (-_FreeObjects@CMergedFolder@@AEAAXXZ.c)
 *     ?CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z @ 0x1804549C8 (-CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z.c)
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
