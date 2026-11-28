/*
 * XREFs of ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B0A4C
 * Callers:
 *     ?BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AA250 (-BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800B3A54 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x1804AFDAC (-_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA-AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@.c)
 *     IUnknown_SetPropertyKeyAndValue @ 0x18059C24C (IUnknown_SetPropertyKeyAndValue.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_OnBeginPropertyEdit(
        CListViewHost *a1,
        signed int a2,
        const struct _tagpropertykey *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int VisibleItem; // ebx
  unsigned int FormatDisplayFlagsForKey; // eax
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  struct IItem *v13; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  VisibleItem = (*(__int64 (__fastcall **)(_QWORD *, const struct _tagpropertykey *, GUID *, __int64 *))(**((_QWORD **)a1 + 129) + 240LL))(
                  *((_QWORD **)a1 + 129),
                  a3,
                  &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
                  &v12);
  if ( VisibleItem >= 0 )
  {
    v13 = 0LL;
    VisibleItem = CListViewHost::_GetVisibleItem(a1, a2, &v13);
    if ( VisibleItem >= 0 )
    {
      VisibleItem = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, const struct _tagpropertykey *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v13 + 24LL))(
                      v13,
                      0LL,
                      a3,
                      &pvar,
                      v14);
      if ( VisibleItem >= 0 )
      {
        VisibleItem = IUnknown_SetPropertyKeyAndValue(v12, a3, &pvar);
        if ( VisibleItem >= 0 )
        {
          FormatDisplayFlagsForKey = CListViewHost::_GetFormatDisplayFlagsForKey(a1, a3);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 112LL))(v12, FormatDisplayFlagsForKey);
          VisibleItem = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v12)(v12, a5, a6);
        }
        PropVariantClear(&pvar);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
  }
  return (unsigned int)VisibleItem;
}
