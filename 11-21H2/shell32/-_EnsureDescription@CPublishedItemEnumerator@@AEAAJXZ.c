/*
 * XREFs of ?_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ @ 0x1803B31BC
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803B2060 (-Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?Reset@CPublishedItemEnumerator@@UEAAJXZ @ 0x1803B2850 (-Reset@CPublishedItemEnumerator@@UEAAJXZ.c)
 *     ?ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803B2A20 (-ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITE.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800C5600 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIUsersFilesDescription@@@@YAXPEAPEAUIUsersFilesDescription@@@Z @ 0x1803B01A0 (--$SafeRelease@UIUsersFilesDescription@@@@YAXPEAPEAUIUsersFilesDescription@@@Z.c)
 */

__int64 __fastcall CPublishedItemEnumerator::_EnsureDescription(CPublishedItemEnumerator *this)
{
  HRESULT v1; // ebx
  __int64 *v2; // rdi
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (__int64 *)((char *)this + 64);
  if ( !*((_QWORD *)this + 8) )
  {
    v1 = SHGetItemFromObject(
           (IUnknown *)((*((_QWORD *)this + 6) + 80LL) & -(__int64)(*((_QWORD *)this + 6) != 0LL)),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_SFObject,
             &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             v2);
      if ( v1 >= 0 )
      {
        v1 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v2 + 72LL))(*v2, (char *)this + 40);
        if ( v1 < 0
          || (v1 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v2 + 104LL))(*v2, (char *)this + 44), v1 < 0) )
        {
          SafeRelease<IUsersFilesDescription>(v2);
        }
        else
        {
          (*(void (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            0LL,
            &BHID_SFObject,
            &GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c,
            (char *)this + 56);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v1;
}
