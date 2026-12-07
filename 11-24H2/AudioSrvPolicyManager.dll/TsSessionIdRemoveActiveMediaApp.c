/*
 * XREFs of ?TsSessionIdRemoveActiveMediaApp@@YAJKPEAVCApplication@@@Z
 * Callers:
 *     ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 *     ?OnApplicationClosed@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?OnSmtcSubscriptionChanged@CApplication@@QEAAXXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionSendAppManagerNotification@@YAJPEAVTSSession@@@Z
 *     __std_find_trivial_8
 *     memmove_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TsSessionIdRemoveActiveMediaApp(int a1, struct CApplication *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rdx
  unsigned __int64 i; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  const __m128i **v11; // rdi
  __m128i *trivial_8; // rax
  __m128i *v13; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v15; // [rsp+40h] [rbp+8h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+50h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+58h] [rbp+20h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  v17 = v4;
  v15 = a1;
  EnterCriticalSection(&stru_180069AB8);
  v16 = &stru_180069AB8;
  v5 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
  {
    v5 = 0x100000001B3LL * (*((unsigned __int8 *)&v15 + i) ^ (unsigned __int64)v5);
  }
  v7 = 2 * (qword_180069B10 & v5);
  v8 = *(_QWORD *)(qword_180069AF8 + 8 * v7 + 8);
  if ( v8 == qword_180069AE8 )
  {
LABEL_7:
    v8 = 0LL;
  }
  else
  {
    while ( a1 != *(_DWORD *)(v8 + 16) )
    {
      if ( v8 == *(_QWORD *)(qword_180069AF8 + 8 * v7) )
      {
        goto LABEL_7;
      }
      v8 = *(_QWORD *)(v8 + 8);
    }
  }
  v9 = qword_180069AE8;
  if ( v8 )
  {
    v9 = v8;
  }
  if ( v9 == qword_180069AE8 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1326LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)0x80070490LL);
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return 2147943568LL;
  }
  else
  {
    v11 = *(const __m128i ***)(v9 + 24);
    LeaveCriticalSection(&stru_180069AB8);
    trivial_8 = (__m128i *)_std_find_trivial_8(v11[6], v11[7], (unsigned __int64)a2);
    v13 = (__m128i *)v11[7];
    if ( trivial_8 != v13 )
    {
      memmove_0(trivial_8, &trivial_8->m128i_u64[1], (char *)v13 - (char *)&trivial_8->m128i_u64[1]);
      v11[7] = (const __m128i *)((char *)v11[7] - 8);
      TsSessionSendAppManagerNotification((struct TSSession *)v11);
    }
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return 0LL;
  }
}
