/*
 * XREFs of ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1804AB7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800B3A54 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x1804AFDAC (-_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA-AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@.c)
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x1804B0830 (-_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z.c)
 *     IUnknown_SetPropertyKeyAndValue @ 0x18059C24C (IUnknown_SetPropertyKeyAndValue.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::GetSubItemControl(
        CListViewHost *this,
        signed int a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  int VisibleItem; // ebx
  CListViewHost *v9; // rsi
  enum PROPDESC_FORMAT_FLAGS FormatDisplayFlagsForKey; // eax
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  struct IItem *v13; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-40h] BYREF
  struct _tagpropertykey v15; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  *a5 = 0LL;
  VisibleItem = -2147467259;
  if ( *((_QWORD *)this + 112) )
  {
    v9 = (CListViewHost *)((char *)this - 24);
    VisibleItem = CListViewHost::_MapSubItemToKey((CListViewHost *)((char *)this - 24), a3, &v15);
    if ( VisibleItem >= 0 )
    {
      VisibleItem = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, __int64, GUID *, __int64 *))(**((_QWORD **)this + 126) + 248LL))(
                      *((_QWORD *)this + 126),
                      &v15,
                      1LL,
                      &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
                      &v12);
      if ( VisibleItem >= 0 )
      {
        v13 = 0LL;
        VisibleItem = CListViewHost::_GetVisibleItem(v9, a2, &v13);
        if ( VisibleItem >= 0 )
        {
          VisibleItem = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, struct _tagpropertykey *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v13 + 24LL))(
                          v13,
                          0LL,
                          &v15,
                          &pvar,
                          v14);
          if ( VisibleItem >= 0 )
          {
            VisibleItem = IUnknown_SetPropertyKeyAndValue(v12, &v15, &pvar);
            if ( VisibleItem >= 0 )
            {
              FormatDisplayFlagsForKey = CListViewHost::_GetFormatDisplayFlagsForKey(v9, &v15);
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 112LL))(
                v12,
                (unsigned int)FormatDisplayFlagsForKey);
              VisibleItem = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v12)(v12, a4, a5);
            }
            PropVariantClear(&pvar);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
      }
    }
  }
  return (unsigned int)VisibleItem;
}
