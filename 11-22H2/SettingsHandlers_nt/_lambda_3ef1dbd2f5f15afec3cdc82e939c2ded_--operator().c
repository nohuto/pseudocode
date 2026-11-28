/*
 * XREFs of _lambda_3ef1dbd2f5f15afec3cdc82e939c2ded_::operator() @ 0x18015B138
 * Callers:
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x18015CAB0 (SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001203C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180012AEC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??4RandomAccessStreamOverStream@Streams@Storage@Windows@winrt@@QEAAAEAU01234@$$QEAU01234@@Z @ 0x18015B118 (--4RandomAccessStreamOverStream@Streams@Storage@Windows@winrt@@QEAAAEAU01234@$$QEAU01234@@Z.c)
 */

char __fastcall lambda_3ef1dbd2f5f15afec3cdc82e939c2ded_::operator()(__int64 a1)
{
  char v2; // bl
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v4, (RTL_SRWLOCK *)(*(_QWORD *)a1 + 352LL));
  if ( *(_DWORD *)(**(_QWORD **)(a1 + 8) + 88LL) == 2 )
  {
    v2 = 0;
  }
  else
  {
    winrt::Windows::Storage::Streams::RandomAccessStreamOverStream::operator=(
      (__int64 *)(*(_QWORD *)a1 + 360LL),
      *(__int64 **)(a1 + 16));
    v2 = 1;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v4);
  return v2;
}
