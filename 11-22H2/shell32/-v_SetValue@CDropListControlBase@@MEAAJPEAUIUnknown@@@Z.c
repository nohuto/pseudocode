/*
 * XREFs of ?v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z @ 0x1803E7D60
 * Callers:
 *     ?v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z @ 0x1803E7E80 (-v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x180015EE4 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetIndex@CDropListControlBase@@IEAAJHI@Z @ 0x1803E5A84 (-_SetIndex@CDropListControlBase@@IEAAJHI@Z.c)
 */

__int64 __fastcall CDropListControlBase::v_SetValue(CDropListControlBase *this, struct IUnknown *a2)
{
  int PropVariant; // edi
  unsigned int v4; // r8d
  int v5; // edx
  unsigned int v7; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+28h] [rbp-30h] BYREF

  memset(&propvar, 0, sizeof(propvar));
  PropVariant = IUnknown_GetPropVariant(a2, &propvar);
  if ( PropVariant < 0 )
    goto LABEL_10;
  *((_DWORD *)this + 90) = 0;
  if ( !propvar.vt )
  {
    v4 = 0;
    v5 = 0;
LABEL_8:
    PropVariant = CDropListControlBase::_SetIndex(this, v5, v4);
    goto LABEL_9;
  }
  if ( PropVariantGetElementCount(&propvar) > 1 )
  {
    *((_DWORD *)this + 90) = 1;
    CDropListControlBase::_SetIndex(this, 0, 0);
    PropVariant = 0;
    goto LABEL_9;
  }
  PropVariant = (*(__int64 (__fastcall **)(CDropListControlBase *, PROPVARIANT *, unsigned int *))(*(_QWORD *)this
                                                                                                 + 232LL))(
                  this,
                  &propvar,
                  &v7);
  if ( PropVariant >= 0 )
  {
    v4 = v7;
    v5 = 1;
    goto LABEL_8;
  }
LABEL_9:
  PropVariantClear(&propvar);
  if ( PropVariant < 0 )
LABEL_10:
    CDropListControlBase::_SetIndex(this, 0, 0);
  *((_DWORD *)this + 24) = 0;
  return (unsigned int)PropVariant;
}
