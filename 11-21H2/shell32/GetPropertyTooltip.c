/*
 * XREFs of GetPropertyTooltip @ 0x1800478AC
 * Callers:
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180048370 (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVEleme.c)
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18049CD48 (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     GetRelatedPropertyValue @ 0x180047960 (GetRelatedPropertyValue.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetPropertyTooltip(int a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *), __int16 **a3)
{
  int v5; // edi
  __int16 *v7; // rax
  __int16 v8; // cx
  _WORD *v9; // rcx
  _BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v5 = (**a2)(a2, &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd, &v11);
  if ( v5 >= 0
    && (int)GetRelatedPropertyValue(a1, v11, (unsigned int)L"System.RelatedProperty.Tooltip", (_DWORD)a3, (__int64)v10) >= 0
    && (v10[0] & 1) != 0 )
  {
    v7 = *a3;
    v8 = **a3;
    if ( v8 )
    {
      do
      {
        if ( v8 == 59 )
        {
          v9 = v7 + 1;
          if ( v7[1] == 32 )
          {
            *v7++ = 32;
            *v9 = 10;
          }
          else
          {
            *v7 = 10;
          }
        }
        v8 = *++v7;
      }
      while ( *v7 );
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  return (unsigned int)v5;
}
