/*
 * XREFs of ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z @ 0x18028A85C
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18028A6AC (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z @ 0x18028A170 (-_GetAggregateFilterName@@YAJPEAPEAGI0@Z.c)
 */

__int64 __fastcall CFilterControl::_GetOrFilterName(void *a1, HDPA *a2, unsigned __int16 **a3)
{
  unsigned __int64 v5; // rdi
  __int64 v6; // rbp
  int AggregateFilterName; // ebx
  unsigned __int16 **v8; // rsi
  __int64 v9; // r14
  PVOID Ptr; // rax
  int v11; // eax
  LPVOID *v12; // rdi
  HLOCAL hMem; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  if ( *a2 && (v5 = *(unsigned int *)*a2, (_DWORD)v5) )
  {
    hMem = 0LL;
    v6 = (unsigned int)v5;
    if ( is_mul_ok(v5, 8uLL) )
    {
      AggregateFilterName = CTLocalAllocPolicy::Alloc(a1, 64, 8 * v5, &hMem);
      if ( AggregateFilterName >= 0 )
      {
        v8 = (unsigned __int16 **)hMem;
        v9 = 0LL;
        while ( (unsigned int)v9 < (unsigned int)v5 )
        {
          Ptr = DPA_GetPtr(*a2, (unsigned int)v9);
          v11 = (*(__int64 (__fastcall **)(PVOID, _QWORD, unsigned __int16 **))(*(_QWORD *)Ptr + 64LL))(
                  Ptr,
                  0LL,
                  &v8[v9]);
          v9 = (unsigned int)(v9 + 1);
          AggregateFilterName = v11;
          if ( v11 < 0 )
            goto LABEL_10;
        }
        AggregateFilterName = _GetAggregateFilterName(v8, v5, a3);
LABEL_10:
        v12 = (LPVOID *)v8;
        do
        {
          CoTaskMemFree(*v12++);
          --v6;
        }
        while ( v6 );
        LocalFree(v8);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)AggregateFilterName;
}
