/*
 * XREFs of SHGetTopViewDescription
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ
 *     ?_IsOtherTopViewStackedDifferently@CTopViewDescription@@AEAAHAEBU_GUID@@@Z
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z
 *     ?GetTitle@CTopViewCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetTitle@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z
 *     SaveTopViewSettings
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHGetTopViewDescription(struct _GUID *a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  struct _GUID v8; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+40h] [rbp-28h] BYREF

  v8 = *a1;
  v6 = _GetOrCreateFolderTypeDescription(&v8, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, struct _GUID *, __int64, __int64))(*(_QWORD *)v9 + 144LL))(
           v9,
           a1 + 1,
           a2,
           a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
