/*
 * XREFs of SHCreateNotConditionEx
 * Callers:
 *     ?_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_GUID@@PEAPEAX@Z
 *     ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?ExpandWordWheelNotCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z
 *     SHCreateNotCondition
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHCreateNotConditionEx(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        struct IConditionFactory2 *a2,
        __int64 a3,
        _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF

  v10 = 0LL;
  v7 = (**a1)(a1, &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7, &v9);
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int64, _QWORD, __int64, __int64 *))a2->lpVtbl->CreateNegation)(
           a2,
           v9,
           0LL,
           a3,
           &v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  *a4 = v10;
  return (unsigned int)v7;
}
