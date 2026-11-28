/*
 * XREFs of ?_GetValueFromFilterCondition@CMVQueryEnumString@@AEAAJPEAUIFilterCondition@@PEAPEAG@Z @ 0x180420060
 * Callers:
 *     ?_Next@CMVQueryEnumString@@EEAAHPEAUtagMCSTRING@@@Z @ 0x180420D50 (-_Next@CMVQueryEnumString@@EEAAHPEAUtagMCSTRING@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1802563A4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

__int64 __fastcall CMVQueryEnumString::_GetValueFromFilterCondition(
        const GUID *this,
        struct IFilterCondition *a2,
        unsigned __int16 **a3)
{
  HRESULT StringElem; // ebx
  struct ICondition *v7; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  struct _tagpropertykey rguid1; // [rsp+48h] [rbp-28h] BYREF

  *a3 = 0LL;
  StringElem = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)a2 + 88LL))(
                 a2,
                 &v7);
  if ( StringElem >= 0 )
  {
    StringElem = ((__int64 (__fastcall *)(struct ICondition *, int *))v7->lpVtbl->GetConditionType)(v7, &v8);
    if ( StringElem >= 0 )
    {
      StringElem = -2147467259;
      if ( v8 == 3 )
      {
        StringElem = SHGetComparisonInfo(v7, &rguid1, 0LL, &propvar);
        if ( StringElem >= 0 )
        {
          StringElem = -2147467259;
          if ( rguid1.pid == this[2].Data1
            && IsEqualGUID(&rguid1.fmtid, this + 1)
            && PropVariantGetElementCount(&propvar) == 1 )
          {
            StringElem = PropVariantGetStringElem(&propvar, 0, a3);
          }
          PropVariantClear(&propvar);
        }
      }
    }
    ((void (__fastcall *)(struct ICondition *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)StringElem;
}
