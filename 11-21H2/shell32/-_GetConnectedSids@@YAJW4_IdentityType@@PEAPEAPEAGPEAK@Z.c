/*
 * XREFs of ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1804039D8
 * Callers:
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x180400A3C (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18003384C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180034064 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z @ 0x1803FFE30 (--$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x1804037EC (-_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetConnectedSids(enum _IdentityType a1, unsigned __int16 ***a2, unsigned int *a3)
{
  unsigned __int64 v5; // rbx
  int Instance; // edi
  unsigned __int64 v7; // rsi
  HLOCAL *v8; // rcx
  unsigned __int64 v9; // rax
  struct IIdentityStore *ppv; // [rsp+30h] [rbp-50h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyStore *v13; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 **v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]

  v5 = 0LL;
  *a2 = 0LL;
  *a3 = 0;
  Instance = CoCreateInstance(
               &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
               0LL,
               1u,
               &GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IIdentityStore *, __int64, _QWORD, _QWORD, __int64 *))ppv->lpVtbl->EnumerateIdentities)(
                 ppv,
                 1LL,
                 0LL,
                 0LL,
                 &v14);
    if ( Instance >= 0 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Instance = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                   (__int64)&v15,
                   2uLL);
      v7 = v16;
      if ( Instance >= 0 )
      {
        do
        {
          Instance = NextObject<IPropertyStore>(v14, &v13);
          if ( Instance )
            break;
          Instance = _GetConnectedSidFromPropertyStore(v13, ppv, (unsigned __int16 **)&hMem);
          if ( Instance >= 0 )
          {
            Instance = 0;
            if ( v7 != v18
              || (Instance = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                               (__int64)&v15,
                               v7 + 1),
                  v7 = v16,
                  Instance >= 0) )
            {
              v16 = ++v7;
              v8 = (HLOCAL *)&v15[v7 - 1];
              if ( v8 )
                *v8 = hMem;
            }
            if ( Instance < 0 )
              LocalFree(hMem);
          }
          ((void (__fastcall *)(struct IPropertyStore *))v13->lpVtbl->Release)(v13);
        }
        while ( Instance >= 0 );
        if ( Instance >= 0 )
        {
          *a2 = v15;
          v9 = v7;
          v15 = 0LL;
          v7 = 0LL;
          v16 = 0LL;
          v18 = 0LL;
          *a3 = v9;
          Instance = v9 == 0;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( v7 )
      {
        do
          CTContainer_PolicyLocalMem::DestroyMem(v15[v5++]);
        while ( v5 < v7 );
      }
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v15);
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v15);
    }
    ((void (__fastcall *)(struct IIdentityStore *))ppv->lpVtbl->Release)(ppv);
  }
  return (unsigned int)Instance;
}
