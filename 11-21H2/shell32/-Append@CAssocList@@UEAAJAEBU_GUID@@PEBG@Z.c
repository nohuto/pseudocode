/*
 * XREFs of ?Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180271E50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180019C2C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x180026434 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocList::Append(CAssocList *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  int v4; // edi
  __int64 v5; // rdx
  void **v6; // rdx
  void *v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  v4 = AssocElemCreateForClass(a2, a3, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v8);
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
      v6 = (void **)(*((_QWORD *)this + 3) + 8 * (*((_QWORD *)this + 4))++);
      if ( v6 )
      {
        *v6 = v8;
        if ( v8 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
      }
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
  return (unsigned int)v4;
}
