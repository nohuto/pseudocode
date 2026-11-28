/*
 * XREFs of ??1CLocalRecycleBinPropDlg@@UEAA@XZ @ 0x18059AE08
 * Callers:
 *     ??_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z @ 0x18059AE60 (--_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIRecycleBinManager@@@@YAXPEAPEAUIRecycleBinManager@@@Z @ 0x180008010 (--$SafeRelease@UIRecycleBinManager@@@@YAXPEAPEAUIRecycleBinManager@@@Z.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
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
