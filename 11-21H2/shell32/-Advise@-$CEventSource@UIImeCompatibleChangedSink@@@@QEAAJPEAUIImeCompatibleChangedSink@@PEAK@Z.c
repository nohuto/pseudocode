/*
 * XREFs of ?Advise@?$CEventSource@UIImeCompatibleChangedSink@@@@QEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z @ 0x18046CEF8
 * Callers:
 *     ?AdviseImeCompatible@CLinguisticAlternativeGenerator@@UEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z @ 0x18046CFD0 (-AdviseImeCompatible@CLinguisticAlternativeGenerator@@UEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CEventSource<IImeCompatibleChangedSink>::Advise(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // edi
  unsigned __int64 i; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rdx

  *a3 = 0;
  v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         a1,
         5uLL);
  if ( v6 >= 0 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v8 = (_QWORD *)(*(_QWORD *)a1 + 8 * i);
      if ( !*v8 )
      {
        if ( v8 )
          *v8 = a2;
        *a3 = i;
LABEL_14:
        ++*(_DWORD *)(a1 + 32);
        ++*a3;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        return (unsigned int)v6;
      }
    }
    v9 = *(_QWORD *)(a1 + 8);
    v6 = 0;
    if ( v9 != *(_QWORD *)(a1 + 24)
      || (v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 a1,
                 v9 + 1),
          v6 >= 0) )
    {
      v10 = ++*(_QWORD *)(a1 + 8);
      v11 = (_QWORD *)(*(_QWORD *)a1 + 8 * (v10 - 1));
      if ( v11 )
      {
        *v11 = a2;
        v10 = *(_QWORD *)(a1 + 8);
      }
      *a3 = v10 - 1;
      goto LABEL_14;
    }
  }
  return (unsigned int)v6;
}
