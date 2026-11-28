/*
 * XREFs of ?GetKeyArrayFromPropertyKeyStore@@YAJPEAUIPropertyKeyStore@@PEAPEAU_tagpropertykey@@PEAI@Z @ 0x18048B684
 * Callers:
 *     ?ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18048B470 (-ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetKeyArrayFromPropertyKeyStore(
        struct IPropertyKeyStore *a1,
        struct _tagpropertykey **a2,
        unsigned int *a3)
{
  int v6; // ebx
  struct _tagpropertykey *v7; // rdi
  signed int v8; // esi
  int v9; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-48h] BYREF
  signed int v12; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, signed int *))(*(_QWORD *)a1 + 24LL))(a1, &v12);
  if ( v6 >= 0 )
  {
    hMem = 0LL;
    if ( is_mul_ok(v12, 0x14uLL) )
    {
      v6 = CTLocalAllocPolicy::Alloc((void *)v12, 64, 20LL * v12, &hMem);
      if ( v6 >= 0 )
      {
        v7 = (struct _tagpropertykey *)hMem;
        v8 = 0;
        while ( v8 < v12 )
        {
          v9 = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, _QWORD, struct _tagpropertykey *))(*(_QWORD *)a1 + 32LL))(
                 a1,
                 (unsigned int)v8,
                 &v7[v8]);
          ++v8;
          v6 = v9;
          if ( v9 < 0 )
            goto LABEL_9;
        }
        *a3 = v12;
        *a2 = v7;
        v7 = 0LL;
LABEL_9:
        LocalFree(v7);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v6;
}
