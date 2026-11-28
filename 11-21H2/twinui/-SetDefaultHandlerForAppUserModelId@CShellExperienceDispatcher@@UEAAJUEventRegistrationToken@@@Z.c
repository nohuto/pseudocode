/*
 * XREFs of ?SetDefaultHandlerForAppUserModelId@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18008F4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006B6E0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 */

__int64 __fastcall CShellExperienceDispatcher::SetDefaultHandlerForAppUserModelId(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  RTL_SRWLOCK *v2; // rdi
  HSTRING v5; // r8
  _QWORD *i; // rdi
  _QWORD *Ptr; // rbx
  _QWORD *v8; // rbp
  unsigned int v9; // esi
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 17;
  AcquireSRWLockExclusive(this + 17);
  v13 = v2;
  for ( i = this[6].Ptr; ; i += 5 )
  {
    if ( i == this[7].Ptr )
    {
      v9 = -2147319765;
      v11 = 532LL;
      goto LABEL_15;
    }
    if ( i[3] == a2.value )
      break;
  }
  Ptr = this[6].Ptr;
  v8 = this[7].Ptr;
  v9 = 0;
  while ( 1 )
  {
    if ( Ptr == v8 )
    {
      *((_BYTE *)i + 32) = 1;
      goto LABEL_11;
    }
    if ( Ptr[3] != i[3]
      && *((_BYTE *)Ptr + 32)
      && !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          *(Microsoft::WRL::Wrappers::Details **)(Ptr[1] + 8LL),
                          *(HSTRING *)(i[1] + 8LL),
                          v5) )
    {
      break;
    }
    Ptr += 5;
  }
  v9 = -2147019873;
  v11 = 541LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)v9);
LABEL_11:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
  return v9;
}
