/*
 * XREFs of ?InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802B54A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180008AFC (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180066EB4 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x1800670F4 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocList::InsertAtFront(CAssocList *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  int v4; // edi
  __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  __int64 v7; // r8
  __int64 *v8; // rcx
  void *v10; // [rsp+20h] [rbp-28h] BYREF

  v10 = 0LL;
  v4 = AssocElemCreateForClass(a2, a3, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v10);
  if ( v4 >= 0 )
  {
    v4 = 0;
    v5 = *((_QWORD *)this + 4);
    v6 = 1LL;
    if ( v5 )
      v6 = v5 + 1;
    if ( v6 <= *((_QWORD *)this + 6)
      || (v4 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
                 (__int64)this + 24,
                 v6),
          v4 >= 0) )
    {
      v7 = *((_QWORD *)this + 4);
      if ( v7 )
        memmove_0((void *)(*((_QWORD *)this + 3) + 8LL), *((const void **)this + 3), 8 * v7);
      *((_QWORD *)this + 4) = v6;
    }
    if ( v4 >= 0 )
    {
      v8 = (__int64 *)*((_QWORD *)this + 3);
      if ( v8 )
        ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v8, (__int64 *)&v10);
    }
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v10);
  return (unsigned int)v4;
}
