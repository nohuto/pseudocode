/*
 * XREFs of ??1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800D1D64
 * Callers:
 *     ??1TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800D1CF0 (--1TipRegistryStorage@details@tip2@@QEAA@XZ.c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x1800D2458 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 *     ?ReadData@TipRegistryStorage@details@tip2@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800D88AC (-ReadData@TipRegistryStorage@details@tip2@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800D8ADC (-ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     ?Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x1800DCE2C (-Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068214 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??4key_cache@TipRegistryStorage@details@tip2@@QEAAAEAV0123@$$QEAV0123@@Z @ 0x1800D1E18 (--4key_cache@TipRegistryStorage@details@tip2@@QEAAAEAV0123@$$QEAV0123@@Z.c)
 */

void __fastcall tip2::details::TipRegistryStorage::key_cache::~key_cache(
        tip2::details::TipRegistryStorage::key_cache *this)
{
  _RTL_SRWLOCK *v2; // rdi
  _RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)this )
  {
    v2 = (_RTL_SRWLOCK *)*((_QWORD *)this + 4);
    if ( RtlTryAcquireSRWLockExclusive(v2) )
    {
      v3 = v2;
      if ( v2 )
        tip2::details::TipRegistryStorage::key_cache::operator=(&v2[2], this);
    }
    else
    {
      v3 = 0LL;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v3);
  }
  if ( *(_QWORD *)this )
    RegCloseKey(*(HKEY *)this);
}
