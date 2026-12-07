/*
 * XREFs of ??$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIEnumResources@@$$QEAPEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Z
 * Callers:
 *     ?EnumResources@CSimpleItemResources@@UEAAJPEAPEAUIEnumResources@@@Z
 * Callees:
 *     ??0CSimpleItemResourcesEnum@CSimpleItemResources@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources::CSimpleItemResourcesEnum,IEnumResources,CCoSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>> *>(
        _QWORD *a1,
        _QWORD **a2)
{
  void *v4; // rax
  CSimpleItemResources::CSimpleItemResourcesEnum *v6; // rdi
  _QWORD *v7; // rdx
  unsigned int v8; // ebx
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( v4 )
  {
    v6 = CSimpleItemResources::CSimpleItemResourcesEnum::CSimpleItemResourcesEnum((CSimpleItemResources::CSimpleItemResourcesEnum *)v4);
    v7 = *a2;
    *((_QWORD *)v6 + 2) = **a2;
    *((_QWORD *)v6 + 4) = v7[2];
    *((_QWORD *)v6 + 3) = v7[1];
    *((_QWORD *)v6 + 5) = v7[3];
    *v7 = 0LL;
    v7[2] = 0LL;
    v7[1] = 0LL;
    v7[3] = 0LL;
    v8 = (**(__int64 (__fastcall ***)(CSimpleItemResources::CSimpleItemResourcesEnum *, GUID *, _QWORD *))v6)(
           v6,
           &GUID_2dd81fe3_a83c_4da9_a330_47249d345ba1,
           a1);
    (*(void (__fastcall **)(CSimpleItemResources::CSimpleItemResourcesEnum *))(*(_QWORD *)v6 + 16LL))(v6);
    return v8;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v9);
    return 2147942414LL;
  }
}
