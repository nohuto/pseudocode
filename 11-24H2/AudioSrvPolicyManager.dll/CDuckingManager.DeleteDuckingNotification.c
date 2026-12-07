/*
 * XREFs of ?DeleteDuckingNotification@CDuckingManager@@UEAAJK_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@@std@@V_lambda_958c91c43235a8789bf8f41d13e0d823_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@@0@V10@V10@V_lambda_958c91c43235a8789bf8f41d13e0d823_@@@Z
 *     ??0CDuckingNotification@@QEAA@AEBV0@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CDuckingNotification@@QEAA@XZ
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?erase@?$vector@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@@2@0@Z
 *     ?Init@CDuckingNotification@@QEAAJKPEBG_K@Z
 *     __security_check_cookie
 *     WPP_SF_d
 *     WPP_SF_di
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDuckingManager::DeleteDuckingNotification(CDuckingManager *this, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int v6; // ebx
  CDuckingNotification *v7; // r14
  __int64 v8; // rbx
  __int64 *v9; // rax
  volatile int *v10; // rdx
  volatile int *v11; // rdx
  ATL::CAtlException *v13; // rbx
  __int64 v14; // [rsp+0h] [rbp-108h] BYREF
  char v15; // [rsp+30h] [rbp-D8h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+38h] [rbp-D0h] BYREF
  CDuckingNotification *v17[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  ATL::CAtlException *v19; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v20[56]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v21[16]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v22; // [rsp+A8h] [rbp-60h]
  __m128i si128; // [rsp+B8h] [rbp-50h]
  __int64 v24; // [rsp+C8h] [rbp-40h]

  v4 = a2;
  v22 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v22) = 0;
  v24 = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_di(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, a3, a2, a3);
  }
  v6 = CDuckingNotification::Init((CDuckingNotification *)v21, v4, 0LL, a3);
  if ( v6 < 0 )
  {
    goto LABEL_8;
  }
  try
  {
    v7 = CDuckingNotification::CDuckingNotification(
           (CDuckingNotification *)v20,
           (const struct CDuckingNotification *)v21);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    v16 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
    v15 = 0;
    v8 = *((_QWORD *)this + 14);
    v17[0] = v7;
    v17[1] = (CDuckingNotification *)&v15;
    v9 = std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry>>>,_lambda_958c91c43235a8789bf8f41d13e0d823_>(
           &v18,
           *((_QWORD *)this + 13),
           v8,
           (__int64 *)v17);
    std::vector<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry,std::allocator<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry>>::erase(
      (__int64)this + 104,
      v17,
      (CDuckingNotification *)*v9,
      v8);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v16);
    CDuckingNotification::~CDuckingNotification(v7, v10);
    v6 = 0;
  }
  catch ( ATL::CAtlException *v19 )
  {
    v11 = (volatile int *)&v14;
    v13 = v19;
    if ( *(_DWORD *)v19 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    LODWORD(v16) = *(_DWORD *)v13;
    v6 = (int)v16;
    if ( (int)v16 < 0 )
    {
LABEL_8:
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, &WPP_53f29f244fa932abd536e394721a76e7_Traceguids, v6);
      }
      AudPolicyLogError("CDuckingManager::DeleteDuckingNotification", 469, v6);
    }
  }
  CDuckingNotification::~CDuckingNotification((CDuckingNotification *)v21, v11);
  return (unsigned int)v6;
}
