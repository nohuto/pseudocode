/*
 * XREFs of ?AddSorted@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAGPEA_K@Z @ 0x1800A1F38
 * Callers:
 *     ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x1800A2DC8 (-_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z.c)
 * Callees:
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800A225C (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

__int64 __fastcall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::AddSorted(
        __int64 *a1,
        PCNZWCH *a2,
        unsigned __int64 *a3)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r15
  int v10; // ebp
  int v11; // eax
  int v12; // r14d
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  PCNZWCH *v17; // rcx

  if ( a3 )
    *a3 = 0LL;
  v6 = a1[1];
  v7 = 0LL;
  if ( v6 )
  {
    v8 = 0LL;
    v9 = v6 - 1;
    v10 = 0;
    while ( 1 )
    {
      v7 = (v9 + v8) >> 1;
      v11 = CompareStringW(0x400u, 1u, *(PCNZWCH *)(*a1 + 8 * v7), -1, *a2, -1) - 2;
      if ( v11 <= 0 )
      {
        if ( v11 >= 0 )
        {
          for ( ; v7; --v7 )
          {
            if ( CompareStringW(0x400u, 1u, *(PCNZWCH *)(*a1 + 8 * v7 - 8), -1, *a2, -1) != 2 )
              break;
          }
          break;
        }
        v8 = v7 + 1;
      }
      else if ( v7 )
      {
        v9 = v7 - 1;
      }
      else
      {
        v10 = -2147319765;
      }
      if ( v9 < v8 || v10 < 0 )
      {
        if ( v11 < 0 )
          v7 = v8;
        break;
      }
    }
  }
  v12 = 0;
  v13 = v7;
  if ( v7 < a1[1] )
    v13 = a1[1];
  v14 = v13 + 1;
  if ( v14 <= a1[3]
    || (v12 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
                a1,
                v14),
        v12 >= 0) )
  {
    v15 = a1[1];
    if ( v7 < v15 )
      memmove_0((void *)(*a1 + 8 * v7 + 8), (const void *)(*a1 + 8 * v7), 8 * (v15 - v7));
    v16 = *a1;
    a1[1] = v14;
    v17 = (PCNZWCH *)(v16 + 8 * v7);
    if ( v17 )
      *v17 = *a2;
    if ( a3 )
      *a3 = v7;
  }
  return (unsigned int)v12;
}
