/*
 * XREFs of ?AppendAssocElement@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x18034A0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180065854 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x18034E7C8 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x18034E884 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocListBase::AppendAssocElement(CAssocListBase *this, struct IAssociationElement *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  int v8; // edi
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16));
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v14 = 0LL;
  v7 = (**(__int64 (__fastcall ***)(struct IAssociationElement *, GUID *, __int64 *))a2)(
         a2,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v14);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v8 = 0;
    v11 = *((_QWORD *)this + 3);
    if ( v11 != *((_QWORD *)this + 5)
      || (v8 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                 (char *)this + 16,
                 v11 + 1),
          v8 >= 0) )
    {
      v12 = *((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v12 + 1;
      v13 = *((_QWORD *)this + 2) + 16 * v12;
      if ( !v13 )
        goto LABEL_12;
      *(_DWORD *)v13 = -1;
      *(_BYTE *)(v13 + 4) = 1;
      ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)(v13 + 8), &v14);
    }
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 88LL;
      goto LABEL_11;
    }
LABEL_12:
    v8 = 0;
    goto LABEL_13;
  }
  v9 = (unsigned int)v7;
  v10 = 87LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
    (const char *)v9);
LABEL_13:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
  return (unsigned int)v8;
}
