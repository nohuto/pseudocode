/*
 * XREFs of ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IUnknown_SetPropertyKeyAndValue
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::GetSubItemControl(
        CListViewHost *this,
        signed int a2,
        unsigned int a3,
        struct _GUID *a4,
        void **a5)
{
  int VisibleItem; // ebx
  CListViewHost *v9; // rsi
  unsigned int FormatDisplayFlagsForKey; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-50h] BYREF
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
      VisibleItem = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, __int64, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**((_QWORD **)this + 126) + 248LL))(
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
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v12)[14])(
                v12,
                FormatDisplayFlagsForKey);
              VisibleItem = (**v12)(v12, a4, (__int64 *)a5);
            }
            PropVariantClear(&pvar);
          }
        }
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[2])(v12);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
      }
    }
  }
  return (unsigned int)VisibleItem;
}
