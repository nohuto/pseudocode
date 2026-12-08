/*
 * XREFs of ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CEnumerableObjectCollection::AddObject(CEnumerableObjectCollection *this, struct IUnknown *a2)
{
  unsigned __int64 v2; // r8
  char *v3; // rbx
  int v4; // esi
  __int64 result; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r15
  char *v10; // rbp
  unsigned __int64 v11; // r12
  __int64 v12; // rdx
  struct IUnknown **v13; // rax
  LPMALLOC ppMalloc; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((int *)this + 7);
  v3 = (char *)this + 40;
  v4 = 0;
  result = 2147942522LL;
  if ( v2 > 0xFFFFFFFE || (v7 = *((_QWORD *)this + 8), result = 0LL, v2 <= v7) )
  {
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  else
  {
    v8 = 2 * v7;
    if ( !is_mul_ok(v7, 2uLL) )
    {
      return 2147942934LL;
    }
    if ( v7 > 0x1000 )
    {
      v8 = v7 + 4096;
    }
    if ( v2 <= v8 )
    {
      if ( v8 > 0xFFFFFFFE )
      {
        v8 = 4294967294LL;
      }
    }
    else
    {
      v8 = v2;
    }
    v9 = 8 * v8;
    if ( !is_mul_ok(v8, 8uLL) )
    {
      return 2147942934LL;
    }
    v10 = (char *)CoTaskMemRealloc(*(LPVOID *)v3, 8 * v8);
    if ( !v10 )
    {
      return 2147942414LL;
    }
    v11 = 0LL;
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v11 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v10);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    if ( v11 > v9 )
    {
      memset_0(&v10[v9], 0, v11 - v9);
    }
    *((_QWORD *)v3 + 3) = v8;
    *(_QWORD *)v3 = v10;
  }
  v12 = *((_QWORD *)v3 + 1);
  if ( v12 != *((_QWORD *)v3 + 3)
    || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (__int64)v3,
               v12 + 1,
               (void *)v2),
        v4 >= 0) )
  {
    v13 = (struct IUnknown **)(*(_QWORD *)v3 + 8 * (*((_QWORD *)v3 + 1))++);
    if ( v13 )
    {
      *v13 = a2;
    }
  }
  if ( v4 >= 0 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  return (unsigned int)v4;
}
