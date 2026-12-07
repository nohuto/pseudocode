/*
 * XREFs of ?CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z
 * Callers:
 *     ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateDriveProps(struct IShellItemArray *a1, struct CDriveProps **a2)
{
  int DriveProps; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  struct IShellItem *v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v7 = 0LL;
  DriveProps = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
                 a1,
                 0LL,
                 &v7);
  v4 = DriveProps;
  if ( DriveProps >= 0 )
  {
    DriveProps = CreateDriveProps(v7, a2);
    v4 = DriveProps;
    if ( DriveProps >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 1873LL;
  }
  else
  {
    v5 = 1872LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\shell32\\drvx.cpp",
    (const char *)(unsigned int)DriveProps);
LABEL_7:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
  return v4;
}
