/*
 * XREFs of ?_GetValueFromFilterCondition@CMVQueryEnumString@@AEAAJPEAUIFilterCondition@@PEAPEAG@Z
 * Callers:
 *     ?_Next@CMVQueryEnumString@@EEAAHPEAUtagMCSTRING@@@Z
 * Callees:
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CMVQueryEnumString::_GetValueFromFilterCondition(
        CMVQueryEnumString *this,
        struct IFilterCondition *a2,
        unsigned __int16 **a3)
{
  HRESULT StringElem; // ebx
  struct ICondition *v7; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  struct _tagpropertykey v10; // [rsp+48h] [rbp-28h] BYREF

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
        StringElem = SHGetComparisonInfo(v7, &v10, 0LL, &propvar);
        if ( StringElem >= 0 )
        {
          StringElem = -2147467259;
          if ( v10.pid == *((_DWORD *)this + 8)
            && IsEqualGUID(&v10, (_QWORD *)this + 2)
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
