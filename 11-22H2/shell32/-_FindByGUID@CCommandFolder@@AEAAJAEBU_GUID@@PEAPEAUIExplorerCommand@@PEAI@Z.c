/*
 * XREFs of ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x1804CFEBC
 * Callers:
 *     ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804CEE60 (-ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELA.c)
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x1804CF168 (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D0060 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolder::_FindByGUID(
        CCommandFolder *this,
        const struct _GUID *a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  int v8; // esi
  unsigned int i; // ebx
  __int64 v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, struct IExplorerCommand **); // rcx
  GUID rguid1; // [rsp+28h] [rbp-50h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = -1;
  v8 = -2147467259;
  for ( i = 0; i < *((_DWORD *)this + 20); ++i )
  {
    v10 = *(_QWORD *)(*((_QWORD *)this + 9) + 16LL * i);
    if ( !v10
      || (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v10 + 48LL))(v10, &rguid1) < 0
      || !IsEqualGUID(&rguid1, a2) )
    {
      goto LABEL_15;
    }
    if ( a3 )
    {
      v11 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IExplorerCommand **))(*((_QWORD *)this + 9) + 16LL * i);
      v8 = (**v11)(v11, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a3);
      if ( v8 < 0 )
        goto LABEL_15;
    }
    else
    {
      v8 = 0;
    }
    if ( a4 )
    {
      *a4 = i;
      return (unsigned int)v8;
    }
LABEL_15:
    if ( v8 >= 0 )
      return (unsigned int)v8;
  }
  return (unsigned int)v8;
}
