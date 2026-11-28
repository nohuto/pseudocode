/*
 * XREFs of ?InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z @ 0x1801DB850
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DB48C (-Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800A225C (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::InitializeClone(
        CEnumerableObjectCollection *this,
        struct CEnumerableObjectCollection *a2)
{
  __int64 v2; // rsi
  _QWORD *v3; // rdi
  int v4; // eax
  int v7; // ebx
  __int64 v8; // r15
  __int64 i; // rsi
  __int64 v10; // r14
  __int64 v11; // rdx
  _QWORD *v12; // rdx

  v2 = *((int *)this + 12);
  v3 = (_QWORD *)((char *)a2 + 40);
  v4 = *((_DWORD *)this + 7);
  if ( v4 <= (int)v2 )
    v4 = *((_DWORD *)this + 12);
  v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
         (__int64)a2 + 40,
         v4);
  if ( v7 >= 0 )
  {
    v8 = v2;
    for ( i = 0LL; i < v8; ++i )
    {
      v10 = *(_QWORD *)(*((_QWORD *)this + 5) + 8 * i);
      if ( !v10 )
        return (unsigned int)-2147418113;
      v11 = v3[1];
      v7 = 0;
      if ( v11 != v3[3]
        || (v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
                   (__int64)v3,
                   v11 + 1),
            v7 >= 0) )
      {
        v12 = (_QWORD *)(*v3 + 8 * v3[1]++);
        if ( v12 )
          *v12 = v10;
      }
      if ( v7 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        *((_DWORD *)a2 + 7) = *((_DWORD *)this + 7);
        *((_DWORD *)a2 + 8) = *((_DWORD *)this + 8);
      }
      if ( v7 < 0 )
        return (unsigned int)v7;
    }
  }
  return (unsigned int)v7;
}
