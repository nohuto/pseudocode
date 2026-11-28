/*
 * XREFs of ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ @ 0x180524FF8
 * Callers:
 *     ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z @ 0x1805256E8 (-IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x180525F90 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x18000F51C (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x180125814 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProperTreeHost::GetPinnedSection(CProperTreeHost *a1, __int64 a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // esi
  int v7; // edi
  char IsPinnedToQuickAccess; // al
  __int64 *v9; // rcx
  __int64 v10; // rax
  bool v11; // r13
  struct IShellItem *v12; // r15
  struct IShellItem *v14; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v15; // [rsp+38h] [rbp-18h] BYREF

  if ( (int)CProperTreeHost::EnsureNeededFolders(a1) < 0 )
    goto LABEL_17;
  v14 = 0LL;
  v4 = (__int64 *)*((_QWORD *)a1 + 52);
  v5 = *v4;
  v14 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, struct IShellItem **))(v5 + 144))(
         v4,
         *((_QWORD *)a1 + 66),
         5LL,
         &v14) < 0 )
    goto LABEL_16;
  v6 = 0x7FFFFFFF;
  v7 = 0;
  do
  {
    IsPinnedToQuickAccess = IShellItem_IsPinnedToQuickAccess(v14);
    if ( v6 == 0x7FFFFFFF )
    {
      if ( IsPinnedToQuickAccess )
        v6 = v7;
    }
    else if ( !IsPinnedToQuickAccess )
    {
      goto LABEL_14;
    }
    v15 = 0LL;
    v9 = (__int64 *)*((_QWORD *)a1 + 52);
    v10 = *v9;
    v15 = 0LL;
    v11 = (*(int (__fastcall **)(__int64 *, struct IShellItem *, _QWORD, struct IShellItem **))(v10 + 144))(
            v9,
            v14,
            0LL,
            &v15) >= 0;
    v12 = v14;
    v14 = v15;
    if ( v15 )
      ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->AddRef)(v15);
    if ( v12 )
      ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
    ++v7;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
  }
  while ( v11 );
  v7 = 0x7FFFFFFF;
  if ( v6 == 0x7FFFFFFF )
    goto LABEL_16;
LABEL_14:
  if ( v7 == 0x7FFFFFFF )
  {
LABEL_16:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
LABEL_17:
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
  *(_DWORD *)a2 = v6;
  *(_DWORD *)(a2 + 4) = v7;
  *(_BYTE *)(a2 + 8) = 1;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
  return a2;
}
