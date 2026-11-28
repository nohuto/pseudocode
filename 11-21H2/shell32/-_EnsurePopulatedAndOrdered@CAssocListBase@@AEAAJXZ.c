/*
 * XREFs of ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1802FAB50
 * Callers:
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802F67A0 (-Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?AppendAssocElement@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x1802F6890 (-AppendAssocElement@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x1802F7340 (-EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z.c)
 *     ?InsertAssocElementAtFront@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x1802F7EB0 (-InsertAssocElementAtFront@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802F7FC0 (-InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1802F63B8 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ??_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z @ 0x1802F66A0 (--_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x1802F899C (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x1802FAA94 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAssocListBase::_EnsurePopulatedAndOrdered(CAssocListBase *this)
{
  char v2; // r12
  int v3; // edi
  __int64 v4; // r14
  unsigned __int64 v5; // r15
  __int64 v6; // rsi
  int v7; // r13d
  unsigned __int64 v8; // rdi
  _DWORD *v9; // rcx
  _DWORD *v10; // rax
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v16; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h]
  unsigned int v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp-20h]
  __int64 v22; // [rsp+58h] [rbp-18h]

  v2 = 0;
  if ( *((_BYTE *)this + 64) )
  {
    return (unsigned int)*((_DWORD *)this + 17);
  }
  else
  {
    *((_BYTE *)this + 64) = 1;
    v4 = (*(__int64 (__fastcall **)(CAssocListBase *, unsigned int *))(*(_QWORD *)this + 56LL))(this, &v18);
    v17 = v4;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v3 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
           (__int64)&v19,
           v18);
    v5 = 0LL;
    v6 = v20;
    while ( v3 >= 0 )
    {
      if ( v5 >= v18 )
        break;
      v16 = 0LL;
      v7 = *(_DWORD *)(v4 + 4 * v5);
      v8 = 0LL;
      if ( *((_QWORD *)this + 5) )
      {
        v9 = (_DWORD *)*((_QWORD *)this + 4);
        v10 = v9;
        while ( *v10 != v7 )
        {
          ++v8;
          v10 += 4;
          if ( v8 >= *((_QWORD *)this + 5) )
            goto LABEL_15;
        }
        v2 = 1;
        v11 = 16 * v8;
        v12 = *(_QWORD *)&v9[4 * v8 + 2];
        *(_QWORD *)&v9[4 * v8 + 2] = 0LL;
        v16 = v12;
        if ( v8 < *((_QWORD *)this + 5) )
        {
          CAssocListBase::ASSOC_ELEMENT::`scalar deleting destructor'((CAssocListBase::ASSOC_ELEMENT *)(v11 + *((_QWORD *)this + 4)));
          v13 = *((_QWORD *)this + 5);
          if ( v8 != v13 - 1 )
          {
            memmove_0(
              (void *)(v11 + *((_QWORD *)this + 4)),
              (const void *)(v11 + *((_QWORD *)this + 4) + 16),
              16 * (v13 - v8) - 16);
            v13 = *((_QWORD *)this + 5);
          }
          *((_QWORD *)this + 5) = v13 - 1;
        }
        v4 = v17;
      }
LABEL_15:
      v3 = 0;
      if ( v6 == v22 )
      {
        v3 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
               (__int64)&v19,
               v6 + 1);
        v6 = v20;
        if ( v3 < 0 )
          continue;
      }
      v20 = ++v6;
      v14 = v19 + 16 * (v6 - 1);
      if ( v14 )
      {
        *(_DWORD *)v14 = v7;
        *(_BYTE *)(v14 + 4) = v2;
        ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)(v14 + 8), &v16);
      }
      ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>(&v16);
      ++v5;
      v2 = 0;
    }
    *((_DWORD *)this + 17) = v3;
    if ( v3 >= 0 )
    {
      CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((__int64)this + 32);
      *((_QWORD *)this + 4) = v19;
      *((_QWORD *)this + 6) = v21;
      *((_QWORD *)this + 5) = v6;
      *((_QWORD *)this + 7) = v22;
      v19 = 0LL;
      v21 = 0LL;
      v20 = 0LL;
      v22 = 0LL;
    }
    CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((__int64)&v19);
  }
  return (unsigned int)v3;
}
