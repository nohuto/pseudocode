/*
 * XREFs of ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ
 * Callers:
 *     ?s_ResolveNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z
 *     ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictResolutionDlg::OnResolve(HWND *this)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  int (*v4)(__int64, unsigned int, unsigned int); // rcx
  const struct _GUID *v5; // r8
  int v6; // eax
  unsigned int v7; // eax
  unsigned int v9; // [rsp+20h] [rbp-60h]
  struct IMoniker **v10; // [rsp+30h] [rbp-50h]
  unsigned int v11; // [rsp+40h] [rbp-40h] BYREF
  struct IReconcileInitiator *v12; // [rsp+48h] [rbp-38h] BYREF
  struct IShellItem **v13[2]; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v14; // [rsp+60h] [rbp-20h] BYREF

  if ( !*((_BYTE *)this + 348) && (int)CConflictResolutionDlg::_GetShellItems((HDPA *)this, &v11, v13) >= 0 )
  {
    v2 = v11;
    if ( (int)GetReconcilerClsid(v13[0], v11, &v14) >= 0 )
    {
      v12 = 0LL;
      if ( (int)CSimpleReconcileInitiator::CreateInstance(v4, v3, v5, (void **)&v12) >= 0 )
      {
        v6 = SHOLEMerge(&v14, v12, v13[0], v2, v9, this[32], v10, (int *)&v11);
        if ( !v6 || v6 == 266242 )
        {
          *(_OWORD *)v13 = 0LL;
          if ( (v11 & 0x80000000) == 0 )
          {
            v7 = (unsigned int)v13[1];
            if ( (signed int)v11 < *((_DWORD *)this + 86) )
            {
              v7 = v11;
            }
            LODWORD(v13[1]) = v7;
          }
          if ( (int)CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
                      1u,
                      (__int64)v13,
                      this[49]) >= 0 )
          {
            *(_DWORD *)this[48] = 0;
            EndDialog(this[32], 1LL);
          }
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
    }
  }
  return 1LL;
}
