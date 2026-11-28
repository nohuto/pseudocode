/*
 * XREFs of ?AppendAssocElement@CAssocList@@UEAAJPEAUIAssociationElement@@@Z @ 0x1802B5420
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180065854 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x180065BD4 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocList::AppendAssocElement(CAssocList *this, struct IAssociationElement *a2)
{
  int v3; // eax
  int v4; // edi
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 *v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v11 = 0LL;
  v3 = (**(__int64 (__fastcall ***)(struct IAssociationElement *, GUID *, __int64 *))a2)(
         a2,
         &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         &v11);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v4 = 0;
    v7 = *((_QWORD *)this + 4);
    if ( v7 != *((_QWORD *)this + 6)
      || (v4 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
                 (__int64)this + 24,
                 v7 + 1),
          v4 >= 0) )
    {
      v8 = *((_QWORD *)this + 4);
      *((_QWORD *)this + 4) = v8 + 1;
      v9 = (__int64 *)(*((_QWORD *)this + 3) + 8 * v8);
      if ( !v9 )
        goto LABEL_10;
      ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v9, &v11);
    }
    if ( v4 < 0 )
    {
      v5 = (unsigned int)v4;
      v6 = 127LL;
      goto LABEL_9;
    }
LABEL_10:
    v4 = 0;
    goto LABEL_11;
  }
  v5 = (unsigned int)v3;
  v6 = 126LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclist.cpp",
    (const char *)v5);
LABEL_11:
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v11);
  return (unsigned int)v4;
}
