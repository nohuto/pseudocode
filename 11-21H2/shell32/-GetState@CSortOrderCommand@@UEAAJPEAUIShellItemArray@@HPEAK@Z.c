/*
 * XREFs of ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180041880
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z @ 0x18002D284 (-_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z.c)
 *     ?IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z @ 0x18003852C (-IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18004AF10 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSortOrderCommand::GetState(
        CSortOrderCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // ecx
  const struct _GUID *v7; // rdx
  HRESULT Service; // edi
  struct IViewSettings *v10; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  struct SORTCOLUMN v12; // [rsp+30h] [rbp-20h] BYREF

  *a4 = 16;
  v6 = *((_DWORD *)this + 16);
  if ( v6 )
  {
    if ( v6 != 1 )
      return (unsigned int)-2147418113;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this - 1),
           &IID_IFolderView,
           &GUID_69829f76_b143_4d75_af35_9eace694d683,
           &ppvOut) >= 0
      && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut) )
    {
      v10 = 0LL;
      if ( _GetViewSettingsFromSite(*((struct IUnknown **)this - 1), v7, (void **)&v10) >= 0
        && ((unsigned int)IViewSettings_IsGroupAscending(v10) != 0 ? 1 : -1) == *((_DWORD *)this + 17) )
      {
        *a4 |= 8u;
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
    }
    else
    {
      *a4 |= 1u;
    }
    v10 = 0LL;
    Service = IUnknown_QueryService(
                *((IUnknown **)this - 1),
                &IID_IFolderView,
                &GUID_69829f76_b143_4d75_af35_9eace694d683,
                (void **)&v10);
    if ( Service >= 0 && !(*(unsigned int (__fastcall **)(struct IViewSettings *))(*(_QWORD *)v10 + 64LL))(v10) )
      *a4 |= 1u;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  }
  else
  {
    if ( (int)_GetSortStatusAndFirstSortColumnFromSite(*((struct IUnknown **)this - 1), (int *)&v10, &v12) >= 0
      && (_DWORD)v10 )
    {
      if ( v12.direction == *((_DWORD *)this + 17) )
        *a4 |= 8u;
    }
    else
    {
      *a4 |= 1u;
    }
    ppvOut = 0LL;
    Service = IUnknown_QueryService(
                *((IUnknown **)this - 1),
                &IID_IFolderView,
                &GUID_69829f76_b143_4d75_af35_9eace694d683,
                &ppvOut);
    if ( Service >= 0 && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 72LL))(ppvOut) )
      *a4 |= 1u;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&ppvOut);
  return (unsigned int)Service;
}
