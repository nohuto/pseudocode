/*
 * XREFs of ?_TryStealingCollection@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x180108604
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x1800E2AB0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_TryStealingCollection(
        CShellFolderSetEnumTask *this,
        struct IShellFolder *a2,
        int *a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  _BYTE v7[8]; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0;
  v4 = *((_QWORD *)this + 16);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v4 + 72LL))(
           v4,
           1LL,
           &PKEY_HasLeafContainers,
           &propvarIn,
           v7);
    if ( v5 >= 0 )
    {
      *a3 = PropVariantToBooleanWithDefault(&propvarIn, 0);
      PropVariantClear(&propvarIn);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
