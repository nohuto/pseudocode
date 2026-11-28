/*
 * XREFs of ?_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z @ 0x18057F244
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18057C8A0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateCategoryEnum @ 0x180351DD0 (SHCreateCategoryEnum.c)
 */

__int64 __fastcall CEnumTask::_CreateStackItems(CEnumTask *this, struct IItemStore *a2, struct IEnumIDList **a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+60h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IItemStore *, _QWORD, _QWORD, __int64, _DWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         0LL,
         0LL,
         2LL,
         0,
         &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = SHCreateCategoryEnum(
           (__int64)a2,
           v8,
           (__int64)this + 200,
           -1,
           0,
           *((_DWORD *)this + 42),
           1,
           0LL,
           (IUnknown *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL)),
           (__int64)&GUID_000214f2_0000_0000_c000_000000000046,
           a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
