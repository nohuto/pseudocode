/*
 * XREFs of ?_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@PEAPEAU2@@Z @ 0x1802DD9CC
 * Callers:
 *     ?_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z @ 0x1802DCB50 (-_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802857E0 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18028D720 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?ICategoryDescription_SetFilterCondition@@YAJPEAUICategoryDescription@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1802D9D44 (-ICategoryDescription_SetFilterCondition@@YAJPEAUICategoryDescription@@AEBU_tagpropertykey@@PEAU.c)
 *     ?IFilterCondition_SetCondition@@YAJPEAUIFilterCondition@@PEAUICondition@@PEAPEAU1@@Z @ 0x1802D9E78 (-IFilterCondition_SetCondition@@YAJPEAUIFilterCondition@@PEAUICondition@@PEAPEAU1@@Z.c)
 *     ?_DoesConditionContainValue@@YAHPEAUICondition@@AEBUtagPROPVARIANT@@@Z @ 0x1802DD244 (-_DoesConditionContainValue@@YAHPEAUICondition@@AEBUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CDetailCategorizer::_UpdateCategoryForValue(
        CDetailCategorizer *this,
        struct ICategoryDescription *a2,
        const struct tagPROPVARIANT *a3,
        struct ICategoryDescription **a4)
{
  int v8; // ebx
  struct IFilterCondition *v9; // rsi
  struct ICondition *v10; // rdi
  struct ICondition *v12; // [rsp+30h] [rbp-48h] BYREF
  struct IFilterCondition *v13; // [rsp+38h] [rbp-40h] BYREF
  struct ICondition *v14; // [rsp+40h] [rbp-38h] BYREF
  struct IFilterCondition *v15; // [rsp+48h] [rbp-30h] BYREF
  struct ICondition *v16[2]; // [rsp+50h] [rbp-28h] BYREF

  *a4 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct ICategoryDescription *, struct IFilterCondition **))(*(_QWORD *)a2 + 40LL))(
         a2,
         &v15);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)v15 + 88LL))(v15, &v14);
    if ( v8 >= 0 )
    {
      if ( (unsigned int)_DoesConditionContainValue(v14, a3) )
      {
        v8 = 1;
      }
      else
      {
        v8 = SHCreateLeafCondition(
               (const struct _tagpropertykey *)((char *)this + 24),
               1u,
               a3,
               &pszStart,
               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               (void **)&v13);
        if ( v8 >= 0 )
        {
          v9 = v13;
          v16[0] = v14;
          v16[1] = (struct ICondition *)v13;
          v8 = SHCombineMultipleConditions(1u, v16, 2u, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v12);
          if ( v8 >= 0 )
          {
            v10 = v12;
            v8 = IFilterCondition_SetCondition(v15, v12, &v13);
            if ( v8 >= 0 )
            {
              v8 = ICategoryDescription_SetFilterCondition(
                     a2,
                     (const struct _tagpropertykey *)((char *)this + 24),
                     v13,
                     a4);
              (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v13 + 16LL))(v13);
            }
            ((void (__fastcall *)(struct ICondition *))v10->lpVtbl->Release)(v10);
          }
          (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      ((void (__fastcall *)(struct ICondition *))v14->lpVtbl->Release)(v14);
    }
    (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v8;
}
