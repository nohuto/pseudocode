/*
 * XREFs of ?_PositionSelectedItems@CDefView@@AEAAXHHH@Z @ 0x1803825D0
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x180382D90 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18019FB74 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_PositionSelectedItems(CDefView *this, int a2, int a3, int a4)
{
  unsigned int i; // ebx
  __int64 v9; // rcx
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  int v11; // [rsp+38h] [rbp-48h]
  unsigned int v12; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-38h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-28h] BYREF
  _DWORD v16[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF

  v15 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 158) + 240LL))(
         *((_QWORD *)this + 158),
         1LL,
         0LL,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v15) >= 0 )
  {
    v12 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v12);
    v14 = 0LL;
    for ( i = 0; i < v12; ++i )
    {
      if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 32LL))(
             v15,
             i,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v14) )
      {
        break;
      }
      v10 = v14;
      v11 = -1;
      v9 = *((_QWORD *)this + 158);
      if ( a4 )
      {
        v16[0] = a2;
        v16[1] = a3;
        (*(void (__fastcall **)(__int64, __int64 *, _DWORD *))(*(_QWORD *)v9 + 208LL))(v9, &v10, v16);
      }
      else if ( (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v9 + 216LL))(v9, &v10, &v13) >= 0 )
      {
        LODWORD(v13) = a2 + v13;
        HIDWORD(v13) += a3;
        v17 = v13;
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *))(**((_QWORD **)this + 158) + 208LL))(
          *((_QWORD *)this + 158),
          &v10,
          &v17);
      }
      ATL::CComPtr<ITipAutoCompleteClient>::Release(&v14);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v15);
}
