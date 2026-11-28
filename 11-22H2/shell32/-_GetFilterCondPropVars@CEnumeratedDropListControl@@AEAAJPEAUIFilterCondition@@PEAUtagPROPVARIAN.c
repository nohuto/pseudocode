/*
 * XREFs of ?_GetFilterCondPropVars@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@1@Z @ 0x1803E51C0
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x1803E58A0 (-_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180256414 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ??$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z @ 0x180297B9C (--$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEnumeratedDropListControl::_GetFilterCondPropVars(
        CEnumeratedDropListControl *this,
        struct IFilterCondition *a2,
        struct tagPROPVARIANT *a3,
        struct tagPROPVARIANT *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-30h] BYREF
  enum tagCONDITION_OPERATION v11; // [rsp+34h] [rbp-2Ch] BYREF
  enum tagCONDITION_OPERATION v12; // [rsp+38h] [rbp-28h] BYREF
  struct ICondition *v13; // [rsp+40h] [rbp-20h] BYREF
  struct ICondition *v14; // [rsp+48h] [rbp-18h] BYREF

  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IFilterCondition *, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v9);
  if ( v6 < 0 )
    goto LABEL_16;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v10);
  if ( v6 < 0 )
    goto LABEL_16;
  v6 = -2147467259;
  if ( v10 )
    goto LABEL_16;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v9 + 72LL))(
         v9,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v8);
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    if ( (unsigned int)NextObject<ICondition>(v8, &v14) )
    {
      v6 = -2147467259;
    }
    else
    {
      v13 = 0LL;
      if ( (unsigned int)NextObject<ICondition>(v8, &v13)
        || (v6 = SHGetComparisonInfo(v14, 0LL, &v11, a3), v6 >= 0)
        && (v6 = SHGetComparisonInfo(v13, 0LL, &v12, a4), v6 >= 0)
        && (v11 != COP_GREATERTHANOREQUAL || v12 != COP_LESSTHAN) )
      {
        v6 = -2147467259;
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  if ( v6 < 0 )
  {
LABEL_16:
    PropVariantClear(a3);
    PropVariantClear(a4);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  return (unsigned int)v6;
}
