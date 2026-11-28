/*
 * XREFs of ?_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z @ 0x1801AA682
 * Callers:
 *     ?_CanSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18006A300 (-_CanSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180024F68 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _IsCDInLiveFileSystemMode(struct IUnknown *a1, const struct _GUID *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  void *v6; // [rsp+38h] [rbp-20h] BYREF

  a2->Data1 = 0;
  v6 = 0LL;
  v3 = IUnknown_QueryCurrentItem(a1, a2, &v6);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &BHID_SFObject,
           &GUID_127f6acb_7e78_4368_83a4_ed1de72baca6,
           &v5) >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v5 + 96LL))(v5, a2);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v5);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v6);
  return (unsigned int)v3;
}
