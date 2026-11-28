/*
 * XREFs of ?_GetSourceCreationDate@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1804E9BF4
 * Callers:
 *     ?_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1804E9A58 (-_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConfirmationInterrupt::_GetSourceCreationDate(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 9))(
         *((_QWORD *)this + 9),
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v6);
  if ( v4 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v6 + 104LL))(
           v6,
           &PKEY_DateCreated,
           &pvar);
    if ( v4 >= 0 )
    {
      v4 = 0;
      if ( !*((_QWORD *)this + 11) )
        v4 = PSGetPropertySystem(&GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3, (void **)this + 11);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, PROPVARIANT *, _QWORD, unsigned __int16 **))(**((_QWORD **)this + 11) + 64LL))(
               *((_QWORD *)this + 11),
               &PKEY_DateModified,
               &pvar,
               0LL,
               a2);
        if ( v4 >= 0 )
        {
          if ( !*a2 )
            v4 = -2147467259;
        }
        else
        {
          *a2 = 0LL;
        }
      }
      PropVariantClear(&pvar);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return (unsigned int)v4;
}
