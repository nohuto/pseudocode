/*
 * XREFs of ??$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIEnumResources@@$$QEAPEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Z @ 0x1803129CC
 * Callers:
 *     ?EnumResources@CSimpleItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x1803135E0 (-EnumResources@CSimpleItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSimpleItemResourcesEnum@CSimpleItemResources@@QEAA@XZ @ 0x180312C40 (--0CSimpleItemResourcesEnum@CSimpleItemResources@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources::CSimpleItemResourcesEnum,IEnumResources,CCoSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>> *>(
        _QWORD *a1,
        _QWORD **a2)
{
  CSimpleItemResources::CSimpleItemResourcesEnum *v4; // rax
  unsigned int v5; // edi
  _QWORD *v6; // rbx
  _QWORD *v7; // rdx

  *a1 = 0LL;
  v4 = (CSimpleItemResources::CSimpleItemResourcesEnum *)operator new(
                                                           0x38uLL,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = (_QWORD *)CSimpleItemResources::CSimpleItemResourcesEnum::CSimpleItemResourcesEnum(v4);
    v7 = *a2;
    v6[2] = **a2;
    v6[4] = v7[2];
    v6[3] = v7[1];
    v6[5] = v7[3];
    *v7 = 0LL;
    v7[2] = 0LL;
    v7[1] = 0LL;
    v7[3] = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v6)(v6, &GUID_2dd81fe3_a83c_4da9_a330_47249d345ba1, a1);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
