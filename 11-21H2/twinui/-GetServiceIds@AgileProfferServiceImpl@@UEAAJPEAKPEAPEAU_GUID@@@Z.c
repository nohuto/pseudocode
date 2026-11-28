/*
 * XREFs of ?GetServiceIds@AgileProfferServiceImpl@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802C3C10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18005DA5C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011A284 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall AgileProfferServiceImpl::GetServiceIds(RTL_SRWLOCK *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // edi
  RTL_SRWLOCK *v4; // rbx
  const char *v8; // r9
  SIZE_T v9; // rbx
  struct _GUID *v10; // rax
  struct _GUID *i; // rcx
  _OWORD *Ptr; // rcx
  struct _GUID *v13; // rdx
  _OWORD *v14; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v17; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v4 = this + 4;
  *a2 = 0;
  *a3 = 0LL;
  AcquireSRWLockShared(this + 4);
  v17 = v4;
  if ( 0xCCCCCCCCCCCCCCCDuLL * (((char *)this[2].Ptr - (char *)this[1].Ptr) >> 3) > 0xFFFFFFFFFFFFFFFLL )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      4953LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v8);
  v9 = 0xCCCCCCCCCCCCCCDLL * (((char *)this[2].Ptr - (char *)this[1].Ptr) >> 3);
  v10 = (struct _GUID *)CoTaskMemAlloc(v9 * 16);
  if ( v10 )
  {
    for ( i = v10; i != &v10[v9]; ++i )
      *i = 0LL;
    Ptr = this[1].Ptr;
    v13 = v10;
    v14 = this[2].Ptr;
    while ( Ptr != v14 )
    {
      *v13++ = *(struct _GUID *)Ptr;
      Ptr = (_OWORD *)((char *)Ptr + 40);
    }
    *a3 = v10;
    *a2 = -858993459 * (((char *)this[2].Ptr - (char *)this[1].Ptr) >> 3);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
      (const char *)0x8007000ELL);
    v3 = -2147024882;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v17);
  return v3;
}
