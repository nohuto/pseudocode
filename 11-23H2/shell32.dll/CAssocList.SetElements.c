/*
 * XREFs of ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z
 * Callers:
 *     AssocCreateForClasses
 *     CreateAndInitAssocList
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocList::SetElements(
        CAssocList *this,
        const struct ASSOCIATIONELEMENT *a2,
        unsigned int a3,
        unsigned int a4)
{
  _QWORD *v7; // rbx
  CAssocList *v8; // rcx
  int v9; // edi
  __int64 i; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *v13; // rcx
  struct IAssociationElement *v15; // [rsp+20h] [rbp-48h] BYREF

  v7 = (_QWORD *)((char *)this + 24);
  v9 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
         (__int64)this + 24,
         a3);
  for ( i = 0LL; v9 >= 0; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= a3 )
    {
      break;
    }
    v15 = 0LL;
    if ( (int)CAssocList::_CreateElement(v8, &a2[i], a4, &v15) >= 0 )
    {
      v9 = 0;
      v11 = v7[1];
      if ( v11 != v7[3]
        || (v9 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
                   (__int64)v7,
                   v11 + 1),
            v9 >= 0) )
      {
        v12 = v7[1];
        v7[1] = v12 + 1;
        v13 = (__int64 *)(*v7 + 8 * v12);
        if ( v13 )
        {
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v13, (__int64 *)&v15);
        }
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v15);
  }
  return (unsigned int)v9;
}
