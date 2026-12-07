/*
 * XREFs of ?_AddApplicationData@CApplicationManager@@AEAAJPEBGAEB_KAEAV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBG_KKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$CreateRefCountedObj@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@XZ
 *     ??4?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@_KV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEB_KAEBV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@PEAV234@@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@PEAV234@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::_AddApplicationData(__int64 a1, const WCHAR *a2, _QWORD *a3, _QWORD *a4)
{
  int updated; // eax
  int v8; // edi
  void **v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  void *v12; // r8
  _QWORD *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  __int64 *RefCounted; // rax
  LPWSTR v20; // rcx
  __int64 v21; // rdx
  LPWSTR ppwsz[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  _QWORD *v24; // [rsp+70h] [rbp+30h] BYREF
  const WCHAR *v25; // [rsp+78h] [rbp+38h] BYREF

  v25 = a2;
  updated = CSimpleHashTable<unsigned __int64,Microsoft::WRL::ComPtr<CRefCountedObject<PER_APPLICATION_DATA>>,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              a1 + 1000,
              (__int64)a2,
              a3,
              a4);
  v8 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8357LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)v8;
  }
  v24 = 0LL;
  v9 = (void **)(a1 + 1024);
  v10 = *(_QWORD *)(a1 + 1040);
  if ( v10 )
  {
    v11 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>>>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            v10,
            *(_DWORD *)(a1 + 1028),
            &v25);
    if ( *(_DWORD *)v11 == 1 )
    {
      Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>>>::operator=(
        (__int64 *)&v24,
        (__int64 *)(v11 + 16));
      v13 = v24;
      goto LABEL_8;
    }
  }
  RefCounted = CreateRefCountedObj<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>,>((__int64 *)ppwsz);
  v13 = 0LL;
  if ( &v24 != (_QWORD **)RefCounted )
  {
    v13 = (_QWORD *)*RefCounted;
    *RefCounted = 0LL;
  }
  v24 = v13;
  v20 = ppwsz[0];
  if ( ppwsz[0] )
  {
    ppwsz[0] = 0LL;
    (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v20 + 16LL))(v20);
  }
  ppwsz[0] = 0LL;
  v8 = SHStrDupW(a2, ppwsz);
  if ( v8 >= 0 )
  {
    v8 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>>>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
           v9,
           v14,
           (const WCHAR **)ppwsz,
           &v24);
    if ( v8 < 0 )
    {
      CoTaskMemFree(ppwsz[0]);
      goto LABEL_23;
    }
  }
  if ( v8 < 0 )
  {
LABEL_23:
    v21 = 8363LL;
    goto LABEL_25;
  }
LABEL_8:
  v8 = 0;
  v15 = v13[2];
  if ( v15 != v13[4]
    || (v8 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (__int64)(v13 + 1),
               v15 + 1,
               v12),
        v8 >= 0) )
  {
    v16 = v13[2];
    v13[2] = v16 + 1;
    v17 = (_QWORD *)(v13[1] + 8 * v16);
    if ( !v17 )
    {
LABEL_13:
      v8 = 0;
      goto LABEL_14;
    }
    *v17 = *a3;
  }
  if ( v8 >= 0 )
  {
    goto LABEL_13;
  }
  v21 = 8366LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v21,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_14:
  if ( v13 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
  }
  return (unsigned int)v8;
}
