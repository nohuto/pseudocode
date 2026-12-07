/*
 * XREFs of GetPropertyValue
 * Callers:
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z
 *     ?_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z
 *     GetRelatedPropertyValue
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetPropertyValue(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _BYTE v6[8]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[24]; // [rsp+38h] [rbp-30h] BYREF

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v7);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, _BYTE *))(*(_QWORD *)a1 + 72LL))(a1, v7, a3, v6);
  }
  return result;
}
