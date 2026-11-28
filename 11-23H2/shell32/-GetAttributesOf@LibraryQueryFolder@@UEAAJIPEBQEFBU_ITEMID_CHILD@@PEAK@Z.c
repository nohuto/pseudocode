/*
 * XREFs of ?GetAttributesOf@LibraryQueryFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180280E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18007C3B0 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FD458 (-Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1802829F0 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::GetAttributesOf(
        LibraryQueryFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  const struct _tlgProvider_t *v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8 = FileExplorerLogging::Provider((__int64)this);
  if ( *(_DWORD *)v8 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)v8,
      (int)&unk_18075317A,
      0);
  if ( !(unsigned int)IsSelf(a2, a3) )
  {
    v13 = 0LL;
    v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6))(
           *((_QWORD *)this + 6),
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v13);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _ITEMID_CHILD *const *, unsigned int *))(*(_QWORD *)v13 + 72LL))(
              v13,
              a2,
              a3,
              a4);
      if ( v11 >= 0 )
      {
        *a4 &= ~0x10u;
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
        return 0LL;
      }
      v10 = v11;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x93,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v9);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
    return v10;
  }
  *a4 = *a4 & 0x17ABFEC9 | 0xE8040104;
  return 0LL;
}
