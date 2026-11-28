/*
 * XREFs of ?_IsThereAnyLink@@YA_NPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z @ 0x18031263C
 * Callers:
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18030EDF0 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z @ 0x180311938 (-_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z.c)
 *     ?_IsLink@@YA_NPEAUIShellItem@@@Z @ 0x1803125E8 (-_IsLink@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall _IsThereAnyLink(__int64 a1, int a2)
{
  bool IsLink; // bl
  int ItemCountWithOption; // esi
  unsigned int i; // edi
  unsigned int v7; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v8; // [rsp+28h] [rbp-30h] BYREF

  IsLink = 0;
  ItemCountWithOption = _GetItemCountWithOption(a1, a2, &v7);
  if ( ItemCountWithOption >= 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      if ( ItemCountWithOption < 0 || IsLink )
        break;
      v8 = 0LL;
      ItemCountWithOption = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)a1 + 64LL))(
                              a1,
                              i,
                              &v8);
      if ( ItemCountWithOption >= 0 )
        IsLink = _IsLink(v8);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
    }
  }
  return IsLink;
}
