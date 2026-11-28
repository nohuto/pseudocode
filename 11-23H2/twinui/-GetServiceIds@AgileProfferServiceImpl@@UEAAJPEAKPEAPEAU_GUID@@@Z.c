/*
 * XREFs of ?GetServiceIds@AgileProfferServiceImpl@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802DB3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180146280 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180146280.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180146DA4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@$$BY0A@UtagRECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1802DA3E4 (--1-$unique_ptr@$$BY0A@UtagRECT@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wi.c)
 */

__int64 __fastcall AgileProfferServiceImpl::GetServiceIds(RTL_SRWLOCK *this, unsigned int *a2, struct _GUID **a3)
{
  RTL_SRWLOCK *v3; // rsi
  const char *v7; // r9
  unsigned __int64 v8; // rbx
  SIZE_T v9; // rbx
  struct _GUID *v10; // rax
  struct _GUID *v11; // rcx
  struct _GUID *i; // rdx
  _OWORD *Ptr; // rax
  struct _GUID *v14; // rdx
  _OWORD *v15; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct _GUID *v18; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v19; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = this + 4;
  *a3 = 0LL;
  AcquireSRWLockShared(this + 4);
  v8 = 0xCCCCCCCCCCCCCCCDuLL * (((char *)this[2].Ptr - (char *)this[1].Ptr) >> 3);
  v19 = v3;
  if ( v8 > 0xFFFFFFFFFFFFFFFLL )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      5037LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v7);
  v9 = v8;
  v10 = (struct _GUID *)CoTaskMemAlloc(v9 * 16);
  v18 = v10;
  v11 = v10;
  if ( v10 )
  {
    for ( i = &v10[v9]; v10 != i; ++v10 )
      *v10 = 0LL;
    Ptr = this[1].Ptr;
    v14 = v11;
    v15 = this[2].Ptr;
    while ( Ptr != v15 )
    {
      *v14++ = *(struct _GUID *)Ptr;
      Ptr = (_OWORD *)((char *)Ptr + 40);
    }
    *a3 = v11;
    *a2 = -858993459 * (((char *)this[2].Ptr - (char *)this[1].Ptr) >> 3);
    if ( v3 )
      ReleaseSRWLockShared(v3);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v18);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v19);
    return 2147942414LL;
  }
}
