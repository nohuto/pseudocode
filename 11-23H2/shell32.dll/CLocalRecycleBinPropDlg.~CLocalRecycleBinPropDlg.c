/*
 * XREFs of ??1CLocalRecycleBinPropDlg@@UEAA@XZ
 * Callers:
 *     ??_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIRecycleBinManager@@@@YAXPEAPEAUIRecycleBinManager@@@Z
 *     DPA_DestroyCallback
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
