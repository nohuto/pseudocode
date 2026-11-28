/*
 * XREFs of ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z @ 0x1805422B8
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180543714 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?AppendPtr@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAJPEAGPEAH@Z @ 0x180436D10 (-AppendPtr@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAJPEAGPEAH@Z.c)
 */

__int64 __fastcall CTaskXmlFile::AppendStrippedId(HDPA *this, const unsigned __int16 *a2)
{
  unsigned __int64 v2; // r9
  int appended; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  appended = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v2, v6, (char **)&pv);
  if ( appended >= 0 )
  {
    appended = CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::AppendPtr(this + 68, pv);
    if ( appended < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)appended;
}
