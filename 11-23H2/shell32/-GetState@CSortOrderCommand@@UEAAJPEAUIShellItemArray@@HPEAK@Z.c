/*
 * XREFs of ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18004D600
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z @ 0x18004D7D4 (-IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18004D830 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z @ 0x18004D8C0 (-_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSortOrderCommand::GetState(
        CSortOrderCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // ecx
  HRESULT Service; // edi
  const struct _GUID *v8; // rdx
  struct IViewSettings *v10; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  struct SORTCOLUMN v12; // [rsp+30h] [rbp-20h] BYREF

  *a4 = 16;
  v6 = *((_DWORD *)this + 16);
  if ( !v6 )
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
    goto LABEL_23;
  }
  if ( v6 == 1 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this - 1),
           &IID_IFolderView,
           &GUID_69829f76_b143_4d75_af35_9eace694d683,
           &ppvOut) >= 0
      && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut) )
    {
      v10 = 0LL;
      if ( _GetViewSettingsFromSite(*((struct IUnknown **)this - 1), v8, (void **)&v10) >= 0
        && ((unsigned int)IViewSettings_IsGroupAscending(v10) != 0 ? 1 : -1) == *((_DWORD *)this + 17) )
      {
        *a4 |= 8u;
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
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
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
LABEL_23:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    return (unsigned int)Service;
  }
  return (unsigned int)-2147418113;
}
