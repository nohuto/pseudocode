/*
 * XREFs of ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1804CE2EC
 * Callers:
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1802FA100 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x1804CE55C (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x1804CF01C (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x1804CF1E0 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180012564 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180034064 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180058274 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18017408C (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x1804CE73C (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x1804CF368 (-RemoveAndReleaseAll@-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBro.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrowserRegistryCache::EnsureCache(CBrowserRegistryCache *this, char a2)
{
  int BrowserProgIdsFromRegistry; // edi
  int Value; // eax
  int v5; // r14d
  void *v6; // rcx
  unsigned __int64 v7; // rsi
  __int64 v8; // r15
  char *v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  int v12; // eax
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-38h]
  __int64 v18; // [rsp+40h] [rbp-30h]
  _OWORD v19[2]; // [rsp+48h] [rbp-28h] BYREF

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_BrowserRegistryCache);
  BrowserProgIdsFromRegistry = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  v5 = Value;
  if ( a2 || dword_180757548 != Value )
  {
    v19[0] = xmmword_180757550;
    v19[1] = xmmword_180757560;
    xmmword_180757550 = 0uLL;
    xmmword_180757560 = 0uLL;
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(&xmmword_180757550);
    BrowserProgIdsFromRegistry = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                                   (__int64)&xmmword_180757550,
                                   2uLL);
    if ( BrowserProgIdsFromRegistry >= 0 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      BrowserProgIdsFromRegistry = _EnumerateBrowserApps((struct CSimpleCaseInsensitiveOrdinalStringArray *)&v15);
      v7 = 0LL;
      if ( BrowserProgIdsFromRegistry >= 0 )
      {
        v8 = v15;
        while ( 1 )
        {
          if ( v7 >= v16 )
            goto LABEL_21;
          BrowserProgIdsFromRegistry = CTCoAllocPolicy::Alloc(v6, 1, 0x2A4uLL, &pv);
          if ( BrowserProgIdsFromRegistry >= 0 )
            break;
LABEL_20:
          ++v7;
          if ( BrowserProgIdsFromRegistry < 0 )
            goto LABEL_21;
        }
        v9 = (char *)pv;
        BrowserProgIdsFromRegistry = StringCchCopyW((char *)pv, 260LL, *(char **)(v8 + 8 * v7));
        if ( BrowserProgIdsFromRegistry < 0 )
        {
LABEL_19:
          CoTaskMemFree(v9);
          goto LABEL_20;
        }
        BrowserProgIdsFromRegistry = GetBrowserProgIdsFromRegistry(
                                       (const unsigned __int16 *)v9,
                                       (unsigned __int16 (*)[2][39])(v9 + 520));
        if ( BrowserProgIdsFromRegistry < 0 )
        {
          if ( BrowserProgIdsFromRegistry == -2147024894 )
            BrowserProgIdsFromRegistry = 0;
          goto LABEL_19;
        }
        BrowserProgIdsFromRegistry = 0;
        v10 = *((_QWORD *)&xmmword_180757550 + 1);
        if ( *((_QWORD *)&xmmword_180757550 + 1) == *((_QWORD *)&xmmword_180757560 + 1) )
        {
          BrowserProgIdsFromRegistry = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                                         (__int64)&xmmword_180757550,
                                         *((_QWORD *)&xmmword_180757550 + 1) + 1LL);
          if ( BrowserProgIdsFromRegistry < 0 )
          {
LABEL_15:
            if ( BrowserProgIdsFromRegistry >= 0 )
            {
              v9 = 0LL;
              pv = 0LL;
            }
            goto LABEL_19;
          }
          v10 = *((_QWORD *)&xmmword_180757550 + 1);
        }
        *((_QWORD *)&xmmword_180757550 + 1) = v10 + 1;
        v11 = (_QWORD *)(xmmword_180757550 - 8 + 8 * (v10 + 1));
        if ( v11 )
          *v11 = v9;
        goto LABEL_15;
      }
LABEL_21:
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v15);
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v15);
      v12 = dword_180757548;
      if ( BrowserProgIdsFromRegistry >= 0 )
        v12 = v5;
      dword_180757548 = v12;
    }
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(v19);
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v19);
  }
  LeaveCriticalSection(&g_BrowserRegistryCache);
  return (unsigned int)BrowserProgIdsFromRegistry;
}
