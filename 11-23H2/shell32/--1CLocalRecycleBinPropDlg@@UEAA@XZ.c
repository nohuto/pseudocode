/*
 * XREFs of ??1CLocalRecycleBinPropDlg@@UEAA@XZ @ 0x18059A528
 * Callers:
 *     ??_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z @ 0x18059A580 (--_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIRecycleBinManager@@@@YAXPEAPEAUIRecycleBinManager@@@Z @ 0x18001B520 (--$SafeRelease@UIRecycleBinManager@@@@YAXPEAPEAUIRecycleBinManager@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 */

void __fastcall CLocalRecycleBinPropDlg::~CLocalRecycleBinPropDlg(CLocalRecycleBinPropDlg *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CLocalRecycleBinPropDlg::`vftable';
  SafeRelease<IRecycleBinManager>((__int64 *)this + 6);
  v2 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<CRecycleBinData>, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  *(_QWORD *)this = &CBaseDlg::`vftable';
}
