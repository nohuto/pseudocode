/*
 * XREFs of ??0CSimpleItemResourcesEnum@CSimpleItemResources@@QEAA@XZ @ 0x180388458
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIEnumResources@@$$QEAPEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Z @ 0x1803881C4 (--$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PEAV-$CCoS.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

CSimpleItemResources::CSimpleItemResourcesEnum *__fastcall CSimpleItemResources::CSimpleItemResourcesEnum::CSimpleItemResourcesEnum(
        CSimpleItemResources::CSimpleItemResourcesEnum *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnumResources>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CSimpleItemResources::CSimpleItemResourcesEnum::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  return this;
}
