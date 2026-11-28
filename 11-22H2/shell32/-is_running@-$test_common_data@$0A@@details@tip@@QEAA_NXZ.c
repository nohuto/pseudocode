/*
 * XREFs of ?is_running@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800204F8
 * Callers:
 *     ??B?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEBA_NXZ @ 0x18001FDF8 (--B-$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEBA_NXZ.c)
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800DACFC (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??1DragTrayShellHostHandler@@QEAA@XZ @ 0x18012E21C (--1DragTrayShellHostHandler@@QEAA@XZ.c)
 * Callees:
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800205FC (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180083944 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 */

bool __fastcall tip::details::test_common_data<0>::is_running(__int64 a1)
{
  bool v2; // bl
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::EnterCriticalSection(v4, a1 + 16);
  v2 = 0;
  if ( *(_QWORD *)(a1 + 152) )
    v2 = (*(_DWORD *)(a1 + 56) & 0x100) == 0;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(v4);
  return v2;
}
