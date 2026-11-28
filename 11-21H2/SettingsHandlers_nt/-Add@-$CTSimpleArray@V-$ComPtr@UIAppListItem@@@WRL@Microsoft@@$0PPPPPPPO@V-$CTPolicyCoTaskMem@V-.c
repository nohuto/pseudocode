/*
 * XREFs of ?Add@?$CTSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIAppListItem@@@WRL@Microsoft@@PEA_K@Z @ 0x1801E5F3C
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801EE28C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x1801EF830 (-_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV-$CCoSimpleArray@V-$ComPtr@UIAppListItem@@.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
        __int64 a1,
        __int64 *a2,
        void *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  unsigned __int64 v11; // rsi
  __int64 *v12; // rdx
  __int64 v13; // rcx
  void *v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = a3;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)(a1 + 24);
  if ( v5 == v7 )
  {
    v8 = v5 + 1;
    v9 = -2147024774;
    if ( v8 > 0xFFFFFFFE )
      goto LABEL_16;
    v9 = 0;
    if ( v8 <= v7 )
      goto LABEL_16;
    v10 = 2 * v7;
    if ( !is_mul_ok(v7, 2uLL) )
      return (unsigned int)-2147024362;
    v11 = v7 + 4096;
    if ( *(_QWORD *)(a1 + 24) <= 0x1000uLL )
      v11 = v10;
    if ( v8 > v11 )
    {
      v11 = v8;
    }
    else if ( v11 > 0xFFFFFFFE )
    {
      v11 = 4294967294LL;
    }
    v15 = 0LL;
    if ( !is_mul_ok(v11, 8uLL) )
      return (unsigned int)-2147024362;
    v9 = CTCoAllocPolicy::Realloc((IMalloc *)&v15, (v11 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v11, &v15);
    v4 = v9;
    if ( v9 < 0 )
    {
LABEL_16:
      v4 = v9;
      if ( v9 < 0 )
        return v4;
    }
    else
    {
      *(_QWORD *)a1 = v15;
      *(_QWORD *)(a1 + 24) = v11;
    }
  }
  v12 = (__int64 *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
  if ( v12 )
  {
    v13 = *a2;
    *v12 = *a2;
    if ( v13 )
      (*(void (**)(void))(*(_QWORD *)v13 + 8LL))();
  }
  return v4;
}
