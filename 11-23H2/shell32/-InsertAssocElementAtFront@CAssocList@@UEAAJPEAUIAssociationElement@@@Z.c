/*
 * XREFs of ?InsertAssocElementAtFront@CAssocList@@UEAAJPEAUIAssociationElement@@@Z @ 0x1802B5380
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180066EB4 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x1800670F4 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocList::InsertAssocElementAtFront(CAssocList *this, struct IAssociationElement *a2)
{
  int v3; // eax
  int v4; // edi
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  __int64 v9; // r8
  __int64 *v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v12 = 0LL;
  v3 = (**(__int64 (__fastcall ***)(struct IAssociationElement *, GUID *, __int64 *))a2)(
         a2,
         &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         &v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 107LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclist.cpp",
      (const char *)v5);
    goto LABEL_16;
  }
  v4 = 0;
  v7 = *((_QWORD *)this + 4);
  v8 = 1LL;
  if ( v7 )
    v8 = v7 + 1;
  if ( v8 <= *((_QWORD *)this + 6)
    || (v4 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
               (__int64)this + 24,
               v8),
        v4 >= 0) )
  {
    v9 = *((_QWORD *)this + 4);
    if ( v9 )
      memmove_0((void *)(*((_QWORD *)this + 3) + 8LL), *((const void **)this + 3), 8 * v9);
    *((_QWORD *)this + 4) = v8;
  }
  if ( v4 < 0 )
  {
    v5 = (unsigned int)v4;
    v6 = 108LL;
    goto LABEL_15;
  }
  v10 = (__int64 *)*((_QWORD *)this + 3);
  if ( v10 )
    ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v10, &v12);
  v4 = 0;
LABEL_16:
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v12);
  return (unsigned int)v4;
}
