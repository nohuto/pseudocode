/*
 * XREFs of ?AddEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z @ 0x18009B8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000D6AC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEdgeUiDeviceManager::AddEdgeUiManager(
        CEdgeUiDeviceManager *this,
        struct IEdgeUiManagerInternal *a2,
        void *a3)
{
  struct IEdgeUiManagerInternal *v3; // rbx
  _QWORD *v4; // rdi
  int v5; // esi
  __int64 v6; // rdx
  struct IEdgeUiManagerInternal **v7; // r8
  struct IEdgeUiManagerInternal *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  v4 = (_QWORD *)((char *)this + 16);
  v9 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IEdgeUiManagerInternal *))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = 0;
  v6 = v4[1];
  if ( v6 != v4[3]
    || (v5 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (__int64)v4,
               v6 + 1,
               a3),
        v5 >= 0) )
  {
    v7 = (struct IEdgeUiManagerInternal **)(*v4 + 8 * v4[1]++);
    if ( v7 )
    {
      *v7 = 0LL;
      if ( v7 != &v9 )
      {
        *v7 = v3;
        v3 = 0LL;
      }
    }
  }
  if ( v3 )
    (*(void (__fastcall **)(struct IEdgeUiManagerInternal *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v5;
}
