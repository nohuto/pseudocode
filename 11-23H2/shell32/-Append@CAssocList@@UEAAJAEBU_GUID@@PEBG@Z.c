/*
 * XREFs of ?Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802B51C0
 * Callers:
 *     <none>
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180008AFC (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180066EB4 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x1800670F4 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocList::Append(CAssocList *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *v7; // rcx
  void *v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0LL;
  v4 = AssocElemCreateForClass(a2, a3, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v9);
  if ( v4 >= 0 )
  {
    v4 = 0;
    v5 = *((_QWORD *)this + 4);
    if ( v5 != *((_QWORD *)this + 6)
      || (v4 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
                 (__int64)this + 24,
                 v5 + 1),
          v4 >= 0) )
    {
      v6 = *((_QWORD *)this + 4);
      *((_QWORD *)this + 4) = v6 + 1;
      v7 = (__int64 *)(*((_QWORD *)this + 3) + 8 * v6);
      if ( v7 )
        ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v7, (__int64 *)&v9);
    }
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v9);
  return (unsigned int)v4;
}
