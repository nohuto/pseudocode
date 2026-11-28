/*
 * XREFs of ??$_InsertAt@AEBV?$CComPtr@UIAssociationElement@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJAEBV?$CComPtr@UIAssociationElement@@@ATL@@_K@Z @ 0x180271D14
 * Callers:
 *     ?InsertAssocElementAtFront@CAssocList@@UEAAJPEAUIAssociationElement@@@Z @ 0x180272040 (-InsertAssocElementAtFront@CAssocList@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180272110 (-InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x180026434 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_InsertAt<ATL::CComPtr<IAssociationElement> const &>(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v2; // r8
  int v3; // esi
  unsigned __int64 v6; // rdi
  __int64 *v7; // r8
  __int64 *v8; // rax
  __int64 v9; // rcx

  v2 = a1[1];
  v3 = 0;
  v6 = 1LL;
  if ( v2 )
    v6 = (unsigned __int64)v2 + 1;
  if ( v6 <= (unsigned __int64)a1[3]
    || (v3 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
               (__int64)a1,
               v6),
        v3 >= 0) )
  {
    v7 = a1[1];
    if ( v7 )
      memmove_0(*a1 + 1, *a1, 8LL * (_QWORD)v7);
    v8 = *a1;
    a1[1] = (__int64 *)v6;
    if ( v8 )
    {
      v9 = *a2;
      *v8 = *a2;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  return (unsigned int)v3;
}
