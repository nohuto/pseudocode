/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_ITEM_RESOURCE@@@@@@QEAAJ_K0@Z @ 0x18038A468
 * Callers:
 *     ?EnumResources@CSimpleItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x1803895B0 (-EnumResources@CSimpleItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800B69B0 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  int v3; // r8d
  unsigned __int64 v4; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  void *v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v3 = 0;
    if ( a2 > v4 )
    {
      v5 = 2 * v4;
      if ( !is_mul_ok(v4, 2uLL) )
        return (unsigned int)-2147024362;
      v6 = v4;
      v7 = v4 + 4096;
      if ( v6 <= 0x1000 )
        v7 = v5;
      if ( a2 > v7 )
      {
        v7 = a2;
      }
      else if ( v7 > 0xFFFFFFFE )
      {
        v7 = 4294967294LL;
      }
      v9[0] = 0LL;
      if ( is_mul_ok(v7, 0x218uLL) )
      {
        v3 = CTCoAllocPolicy::Realloc(v9, (v7 * (unsigned __int128)0x218uLL) >> 64, *(void **)a1, 536 * v7, v9);
        if ( v3 >= 0 )
        {
          *(void **)a1 = v9[0];
          *(_QWORD *)(a1 + 24) = v7;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v3;
}
