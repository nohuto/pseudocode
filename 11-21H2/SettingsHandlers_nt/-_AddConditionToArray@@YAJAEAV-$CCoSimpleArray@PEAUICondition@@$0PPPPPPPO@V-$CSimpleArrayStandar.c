/*
 * XREFs of ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x1801ECF38
 * Callers:
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x1801E6930 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _AddConditionToArray(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r8
  unsigned __int64 v10; // rsi
  _QWORD *v11; // rdx
  void *v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(a1 + 24);
  if ( v4 == v6 )
  {
    v7 = v4 + 1;
    v8 = -2147024774;
    if ( v7 > 0xFFFFFFFE )
      goto LABEL_16;
    v8 = 0;
    if ( v7 <= v6 )
      goto LABEL_16;
    v9 = 2 * v6;
    if ( !is_mul_ok(v6, 2uLL) )
      return (unsigned int)-2147024362;
    v10 = v6 + 4096;
    if ( *(_QWORD *)(a1 + 24) <= 0x1000uLL )
      v10 = v9;
    if ( v7 > v10 )
    {
      v10 = v7;
    }
    else if ( v10 > 0xFFFFFFFE )
    {
      v10 = 4294967294LL;
    }
    v13 = 0LL;
    if ( !is_mul_ok(v10, 8uLL) )
      return (unsigned int)-2147024362;
    v8 = CTCoAllocPolicy::Realloc((IMalloc *)&v13, (v10 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v10, &v13);
    v3 = v8;
    if ( v8 < 0 )
    {
LABEL_16:
      v3 = v8;
      if ( v8 < 0 )
        return v3;
    }
    else
    {
      *(_QWORD *)a1 = v13;
      *(_QWORD *)(a1 + 24) = v10;
    }
  }
  v11 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
  if ( v11 )
    *v11 = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return v3;
}
