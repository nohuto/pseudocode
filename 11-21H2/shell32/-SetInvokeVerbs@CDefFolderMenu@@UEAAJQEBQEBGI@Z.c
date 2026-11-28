/*
 * XREFs of ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x180037600
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180034064 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z @ 0x180037714 (-InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefFolderMenu::SetInvokeVerbs(
        CDefFolderMenu *this,
        const unsigned __int16 *const *const a2,
        unsigned int a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  __int64 i; // rdi
  LPVOID *v9; // rdi
  unsigned __int64 v10; // r14
  unsigned __int64 j; // rsi
  LPVOID *v13; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-28h]
  __int64 v15; // [rsp+30h] [rbp-20h]
  __int64 v16; // [rsp+38h] [rbp-18h]

  v6 = 1;
  if ( !*((_QWORD *)this + 161) )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v7 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
           (__int64)&v13,
           a3);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v6 = v7;
      if ( v7 < 0 )
        break;
      if ( (unsigned int)i >= a3 )
      {
        *((_QWORD *)this + 160) = v13;
        *((_QWORD *)this + 162) = v15;
        *((_QWORD *)this + 161) = v14;
        *((_QWORD *)this + 163) = v16;
        v9 = 0LL;
        v15 = 0LL;
        v10 = 0LL;
        goto LABEL_7;
      }
      v7 = CCoArrayOfStrings::InsertAt((CCoArrayOfStrings *)&v13, a2[i], (unsigned int)i);
    }
    v9 = v13;
    v10 = v14;
LABEL_7:
    for ( j = 0LL; j < v10; ++j )
    {
      CoTaskMemFree(v9[j]);
      v9[j] = 0LL;
    }
    CoTaskMemFree(v9);
    v13 = 0LL;
    v14 = 0LL;
    v16 = 0LL;
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v13);
  }
  return v6;
}
