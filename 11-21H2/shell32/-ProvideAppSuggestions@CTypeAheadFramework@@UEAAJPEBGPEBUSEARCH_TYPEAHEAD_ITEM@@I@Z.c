/*
 * XREFs of ?ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180586EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_IsQueryCurrent@CTypeAheadFramework@@AEAA_NPEBG0@Z @ 0x18058786C (-_IsQueryCurrent@CTypeAheadFramework@@AEAA_NPEBG0@Z.c)
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x1805883D4 (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18058D2CC (-s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGEST.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::ProvideAppSuggestions(
        CTypeAheadFramework *this,
        const unsigned __int16 *a2,
        const struct SEARCH_TYPEAHEAD_ITEM *a3,
        unsigned int a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  _WORD *v10; // r11
  unsigned int v11; // ebp
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 44) && (*((_BYTE *)this + 60) & 4) != 0 )
  {
    v7 = 0;
    if ( CTypeAheadFramework::_IsQueryCurrent(this, a2, 0LL)
      && (*v10 || (*((_BYTE *)this + 60) & 8) != 0)
      && !*((_DWORD *)this + 117) )
    {
      *((_DWORD *)this + 117) = 1;
      if ( a4 >= 0x19 )
        a4 = 25;
      v11 = 0;
      if ( a4 )
      {
        while ( v7 >= 0 )
        {
          v15 = 0LL;
          v7 = CRichTypeAheadResult::s_CreateInstance((char *)a3 + 64 * (unsigned __int64)v11, v8, v9, &v15);
          if ( v7 >= 0 )
          {
            v7 = 0;
            v12 = *((_QWORD *)this + 55);
            if ( v12 != *((_QWORD *)this + 57)
              || (v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                         (__int64)this + 432,
                         v12 + 1),
                  v7 >= 0) )
            {
              v13 = (_QWORD *)(*((_QWORD *)this + 54) + 8 * (*((_QWORD *)this + 55))++);
              if ( v13 )
              {
                *v13 = v15;
                if ( v15 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
              }
            }
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
          if ( ++v11 >= a4 )
          {
            if ( v7 < 0 )
              return (unsigned int)v7;
            return (unsigned int)CTypeAheadFramework::_ProcessNewResults(this);
          }
        }
      }
      else
      {
        return (unsigned int)CTypeAheadFramework::_ProcessNewResults(this);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
