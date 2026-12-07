/*
 * XREFs of ?_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@PEAUIItemStore@@@Z
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ
 * Callees:
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     ?IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV?$CDSA@UtagITEMKEY@@@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEnumTask::_MergeEnum(
        CEnumTask *this,
        int a2,
        struct IUnknown *a3,
        struct IItemStore *a4,
        HDSA *a5,
        struct IItemStore *a6)
{
  int ItemKeyDSA; // ebx
  __int64 v12; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+48h] [rbp-50h] BYREF

  ItemKeyDSA = (*(__int64 (__fastcall **)(struct IItemStore *, _QWORD, _QWORD, __int64, int, GUID *, __int64 *))(*(_QWORD *)a6 + 72LL))(
                 a6,
                 0LL,
                 0LL,
                 49LL,
                 1,
                 &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
                 &v13);
  if ( ItemKeyDSA >= 0 )
  {
    v12 = 0LL;
    ItemKeyDSA = IKA_CreateItemKeyDSA(v13, (struct _DSA **)&v12);
    if ( ItemKeyDSA >= 0 )
    {
      ItemKeyDSA = CEnumTask::_MergeEnumToView(this, a2, a3, a4, a5, a6, (HDSA *)&v12);
      CDSA_Base<int>::Destroy((struct _DSA **)&v12);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)ItemKeyDSA;
}
