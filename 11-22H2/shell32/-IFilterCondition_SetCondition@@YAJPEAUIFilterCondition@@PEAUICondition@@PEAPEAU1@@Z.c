/*
 * XREFs of ?IFilterCondition_SetCondition@@YAJPEAUIFilterCondition@@PEAUICondition@@PEAPEAU1@@Z @ 0x1802D9E78
 * Callers:
 *     ?SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1802DC800 (-SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z.c)
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@PEAPEAU2@@Z @ 0x1802DD9CC (-_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@.c)
 *     ?SHResolveFilterConditionEx@@YAJPEAUIFilterCondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@PEAPEAU1@@Z @ 0x180568CD0 (-SHResolveFilterConditionEx@@YAJPEAUIFilterCondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SY.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802584A0 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 */

__int64 __fastcall IFilterCondition_SetCondition(
        struct IFilterCondition *a1,
        struct ICondition *a2,
        struct IFilterCondition **a3)
{
  int Instance; // ebx
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  LPVOID v9; // [rsp+48h] [rbp-50h] BYREF
  int v10; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v11[24]; // [rsp+58h] [rbp-40h] BYREF

  *a3 = 0LL;
  Instance = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, LPVOID *))(*(_QWORD *)a1 + 64LL))(
               a1,
               0LL,
               &v9);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(struct IFilterCondition *, int *))(*(_QWORD *)a1 + 72LL))(a1, &v10);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(struct IFilterCondition *, _BYTE *))(*(_QWORD *)a1 + 80LL))(a1, v11);
      if ( Instance >= 0 )
      {
        (*(void (__fastcall **)(struct IFilterCondition *, __int64, LPVOID *))(*(_QWORD *)a1 + 64LL))(a1, 1LL, &pv);
        Instance = CFilterCondition::s_CreateInstance(
                     (const unsigned __int16 *)v9,
                     (const unsigned __int16 *)pv,
                     (__int64)v11,
                     v10,
                     a2,
                     &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                     (void **)a3);
        CoTaskMemFree(pv);
      }
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)Instance;
}
