/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x180026434
 * Callers:
 *     ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z @ 0x18004221C (-SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z.c)
 *     ??$_InsertAt@AEBV?$CComPtr@UIAssociationElement@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJAEBV?$CComPtr@UIAssociationElement@@@ATL@@_K@Z @ 0x180271D14 (--$_InsertAt@AEBV-$CComPtr@UIAssociationElement@@@ATL@@@-$CTSimpleArray@V-$CComPtr@UIAssociation.c)
 *     ?Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180271E50 (-Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?AppendAssocElement@CAssocList@@UEAAJPEAUIAssociationElement@@@Z @ 0x180271F30 (-AppendAssocElement@CAssocList@@UEAAJPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800264EC (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  int v3; // r8d
  unsigned __int64 v4; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  void *v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v3 = 0;
    if ( a2 > v4 )
    {
      v5 = 2 * v4;
      if ( !is_mul_ok(v4, 2uLL) )
        return (unsigned int)-2147024362;
      v6 = v4;
      v7 = v4 + 4096;
      if ( v6 <= 0x1000 )
        v7 = v5;
      if ( a2 <= v7 )
      {
        if ( v7 > 0xFFFFFFFE )
          v7 = 4294967294LL;
      }
      else
      {
        v7 = a2;
      }
      v9[0] = 0LL;
      if ( is_mul_ok(v7, 8uLL) )
      {
        v3 = CTLocalAllocPolicy::Realloc(v9, (v7 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v7, v9);
        if ( v3 >= 0 )
        {
          *(void **)a1 = v9[0];
          *(_QWORD *)(a1 + 24) = v7;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v3;
}
