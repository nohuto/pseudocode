/*
 * XREFs of ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z @ 0x18006B2E8
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18006C008 (--1-$out_param_t@V-$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@wil@@QEAA.c)
 *     ?CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x18006C5CC (-CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::cotaskmem_secure_deleter::operator()<unsigned short>(IMalloc *a1, void *a2)
{
  unsigned __int64 v3; // rcx
  LPMALLOC ppMalloc; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    ppMalloc = a1;
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->GetSize)(ppMalloc, a2);
      if ( v3 != -1LL )
        memset(a2, 0, v3);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    }
    CoTaskMemFree(a2);
  }
}
