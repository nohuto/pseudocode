/*
 * XREFs of ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1800069D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18005DA5C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18011F360 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CShellExperienceDispatcher::IsRegisteredApp(RTL_SRWLOCK *this, HSTRING a2, bool *a3)
{
  RTL_SRWLOCK *v3; // rbx
  _QWORD *Ptr; // rsi
  _QWORD *i; // rbx
  __int64 v9; // rax
  HRESULT v10; // eax
  int v11; // edx
  unsigned int v12; // r8d
  INT32 result; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v15; // [rsp+58h] [rbp+20h] BYREF

  v3 = this + 18;
  AcquireSRWLockShared(this + 18);
  Ptr = this[8].Ptr;
  v15 = v3;
  for ( i = this[7].Ptr; i != Ptr; i += 5 )
  {
    v9 = i[1];
    result = 0;
    v10 = WindowsCompareStringOrdinal(*(HSTRING *)(v9 + 8), a2, &result);
    if ( v10 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10, v11, v12);
      JUMPOUT(0x180006A76LL);
    }
    if ( !result )
      break;
  }
  *a3 = i != this[8].Ptr;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v15);
  return 0LL;
}
