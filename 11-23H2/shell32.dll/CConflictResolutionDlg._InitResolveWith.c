/*
 * XREFs of ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ
 * Callers:
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ
 * Callees:
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z
 *     ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z
 *     ?GetReconcilerName@@YAJAEBU_GUID@@PEAGK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CConflictResolutionDlg::_InitResolveWith(CConflictResolutionDlg *this)
{
  int ShellItems; // ebx
  const unsigned __int16 *ContentString; // rax
  unsigned int v5; // [rsp+20h] [rbp-E0h] BYREF
  struct IShellItem **v6; // [rsp+28h] [rbp-D8h] BYREF
  struct _GUID v7; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v9[264]; // [rsp+250h] [rbp+150h] BYREF

  ShellItems = 1;
  if ( !*((_BYTE *)this + 348) )
  {
    ShellItems = CConflictResolutionDlg::_GetShellItems((HDPA *)this, &v5, &v6);
    if ( ShellItems >= 0 )
    {
      ShellItems = GetReconcilerClsid(v6, v5, &v7);
      if ( ShellItems >= 0 )
      {
        ShellItems = GetReconcilerName(&v7, v9);
        if ( ShellItems >= 0 )
        {
          ContentString = (const unsigned __int16 *)DirectUI::Element::GetContentString(
                                                      *((_QWORD *)this + 40),
                                                      (__int64)&v6);
          if ( ContentString )
          {
            ShellItems = StringCchPrintfW(v8, 260LL, ContentString, v9);
            if ( ShellItems >= 0 )
            {
              ShellItems = DirectUI::Element::SetContentString(*((_QWORD *)this + 40), (__int64)v8);
              DirectUI::Element::SetAccName(*((_QWORD *)this + 40), (__int64)v8);
            }
            DirectUI::Value::Release((__int64)v6);
          }
        }
      }
    }
  }
  return (unsigned int)ShellItems;
}
