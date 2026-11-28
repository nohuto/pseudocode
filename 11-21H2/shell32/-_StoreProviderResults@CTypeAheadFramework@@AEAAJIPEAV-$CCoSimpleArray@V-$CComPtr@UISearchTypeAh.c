/*
 * XREFs of ?_StoreProviderResults@CTypeAheadFramework@@AEAAJIPEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@PEAUIObjectArray@@@Z @ 0x18058945C
 * Callers:
 *     ?ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z @ 0x180587090 (-ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z @ 0x18058D17C (-s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadFramework::_StoreProviderResults(void *a1, unsigned int a2, _QWORD *a3, __int64 a4)
{
  int v6; // ebx
  unsigned int v7; // esi
  unsigned int v8; // ebp
  const struct _GUID *v9; // rdx
  __int64 v10; // rdx
  void **v11; // rdx
  void *v13; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+10h] BYREF
  struct ITextTypeAheadResult *v15; // [rsp+70h] [rbp+18h] BYREF

  v14 = a2;
  v13 = a1;
  if ( a3[1] )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a4 + 24LL))(a4, &v14);
    if ( v6 >= 0 )
    {
      v7 = v14;
      if ( v14 >= 0x19 )
      {
        v7 = 25;
      }
      else if ( !v14 )
      {
        return (unsigned int)v6;
      }
      v8 = 0;
      do
      {
        if ( v6 < 0 )
          break;
        v15 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct ITextTypeAheadResult **))(*(_QWORD *)a4 + 32LL))(
               a4,
               v8,
               &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
               &v15);
        if ( v6 >= 0 )
        {
          v13 = 0LL;
          v6 = CRichTypeAheadResult::s_CreateInstance(v15, v9, &v13);
          if ( v6 >= 0 )
          {
            v6 = 0;
            v10 = a3[1];
            if ( v10 != a3[3]
              || (v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                         (__int64)a3,
                         v10 + 1),
                  v6 >= 0) )
            {
              v11 = (void **)(*a3 + 8 * a3[1]++);
              if ( v11 )
              {
                *v11 = v13;
                if ( v13 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
              }
            }
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
        ++v8;
      }
      while ( v8 < v7 );
    }
  }
  return (unsigned int)v6;
}
