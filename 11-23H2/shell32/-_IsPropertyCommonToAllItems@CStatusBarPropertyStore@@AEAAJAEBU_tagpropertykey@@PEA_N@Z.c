/*
 * XREFs of ?_IsPropertyCommonToAllItems@CStatusBarPropertyStore@@AEAAJAEBU_tagpropertykey@@PEA_N@Z @ 0x1801D040E
 * Callers:
 *     ?_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801D0314 (-_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStatusBarPropertyStore::_IsPropertyCommonToAllItems(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2,
        bool *a3)
{
  int v4; // ebx
  unsigned int v5; // edi
  unsigned int v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  GUID rguid1; // [rsp+48h] [rbp-28h] BYREF
  int v11; // [rsp+58h] [rbp-18h]

  *a3 = 0;
  v9 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, GUID *, __int64 *))(**((_QWORD **)this + 6) + 40LL))(
         *((_QWORD *)this + 6),
         &PKEY_PropList_PreviewDetails,
         &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
         &v9);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v7);
    if ( v4 >= 0 )
    {
      if ( v7 )
      {
        v5 = 0;
        while ( 1 )
        {
          v8 = 0LL;
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL))(
                 v9,
                 v5,
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v8);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v8 + 24LL))(v8, &rguid1);
            if ( v4 >= 0 && v11 == 12 && IsEqualGUID(&rguid1, &PKEY_Size.fmtid) )
              break;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
          if ( ++v5 >= v7 )
            goto LABEL_12;
        }
        *a3 = 1;
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
      }
    }
  }
LABEL_12:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  return (unsigned int)v4;
}
