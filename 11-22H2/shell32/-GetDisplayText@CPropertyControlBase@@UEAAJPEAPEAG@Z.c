/*
 * XREFs of ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x1800159B0
 * Callers:
 *     ?GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z @ 0x1803E3D20 (-GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPropertyControlBase::GetDisplayText(CPropertyControlBase *this, unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  HRESULT v7; // eax
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  v4 = (*(__int64 (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this - 9) + 128LL))(
         (char *)this - 72,
         &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
         &v9);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(v9, &pvar);
    if ( v4 >= 0 )
    {
      v5 = *((_QWORD *)this + 2);
      if ( v5 )
      {
        v6 = *((unsigned int *)this + 17);
        LODWORD(v6) = v6 | 0x800;
        if ( (*((_DWORD *)this + 18) & 8) == 0 )
          v6 = *((unsigned int *)this + 17);
        v7 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, __int64, unsigned __int16 **))(*(_QWORD *)v5 + 176LL))(
               v5,
               &pvar,
               v6,
               a2);
      }
      else
      {
        v7 = PropVariantToStringAlloc(&pvar, a2);
      }
      v4 = v7;
      PropVariantClear(&pvar);
    }
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v4;
}
