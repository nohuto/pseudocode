/*
 * XREFs of ??1?$CTSimpleArray@V?$ComPtr@UIExtensionRegistration@Foundation@Windows@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionRegistration@Foundation@Windows@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionRegistration@Foundation@Windows@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionRegistration@Foundation@Windows@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1801E5744
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801EE28C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>>>(
        __int64 a1)
{
  _QWORD *v2; // rcx
  unsigned __int64 i; // rdi
  __int64 v4; // rdx

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v2 = *(_QWORD **)a1;
      v4 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        v2[i] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        v2 = *(_QWORD **)a1;
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
