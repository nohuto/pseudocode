/*
 * XREFs of ?_FreeObjects@CMergedFolder@@AEAAXXZ @ 0x1801C4B14
 * Callers:
 *     ??1CMergedFolder@@MEAA@XZ @ 0x1801C26B0 (--1CMergedFolder@@MEAA@XZ.c)
 *     ?EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180455380 (-EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 */

void __fastcall CMergedFolder::_FreeObjects(CMergedFolder *this)
{
  struct _DPA *v2; // rcx

  if ( !*((_DWORD *)this + 39) )
  {
    v2 = (struct _DPA *)*((_QWORD *)this + 17);
    if ( v2 )
    {
      DPA_DestroyCallback(v2, CMergedFolder::_DestroyObjectsProc, 0LL);
      *((_QWORD *)this + 17) = 0LL;
    }
  }
}
