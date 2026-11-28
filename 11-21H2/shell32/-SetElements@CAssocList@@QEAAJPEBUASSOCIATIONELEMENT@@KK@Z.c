/*
 * XREFs of ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z @ 0x18004221C
 * Callers:
 *     AssocCreateForClasses @ 0x1800420C0 (AssocCreateForClasses.c)
 *     CreateAndInitAssocList @ 0x1802722B4 (CreateAndInitAssocList.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x180026434 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z @ 0x180042324 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocList::SetElements(
        CAssocList *this,
        const struct ASSOCIATIONELEMENT *a2,
        unsigned int a3,
        unsigned int a4)
{
  _QWORD *v7; // rbx
  int v8; // edi
  __int64 v9; // rsi
  __int64 v10; // rdx
  struct IAssociationElement **v11; // rdx
  struct IAssociationElement *v12; // rcx
  struct IAssociationElement *v14; // [rsp+20h] [rbp-48h] BYREF

  v7 = (_QWORD *)((char *)this + 24);
  v8 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
         (__int64)this + 24,
         a3);
  v9 = 0LL;
  if ( v8 >= 0 )
  {
    while ( 1 )
    {
      if ( (unsigned int)v9 >= a3 )
        return (unsigned int)v8;
      v14 = 0LL;
      if ( (int)CAssocList::_CreateElement((CAssocList *)(3 * v9), &a2[v9], a4, &v14) < 0 )
        goto LABEL_8;
      v8 = 0;
      v10 = v7[1];
      if ( v10 == v7[3] )
      {
        v8 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
               (__int64)v7,
               v10 + 1);
        if ( v8 < 0 )
          goto LABEL_8;
      }
      v11 = (struct IAssociationElement **)(*v7 + 8 * v7[1]++);
      if ( !v11 )
        goto LABEL_8;
      *v11 = v14;
      v12 = v14;
      if ( v14 )
        break;
LABEL_9:
      if ( v12 )
        (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v12 + 16LL))(v12);
      v9 = (unsigned int)(v9 + 1);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v14 + 8LL))(v14);
LABEL_8:
    v12 = v14;
    goto LABEL_9;
  }
  return (unsigned int)v8;
}
