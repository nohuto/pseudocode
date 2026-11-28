/*
 * XREFs of ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18034A598
 * Callers:
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180349F10 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x18034E7F8 (-_IsLink@CFileAssocList@@AEAAHXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180066EB4 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801AFA72 (-_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x18034DFD8 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocListBase::GetAssoc(CAssocListBase *this, __int64 a2, const struct _GUID *a3, void **a4)
{
  unsigned int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v14[2]; // [rsp+28h] [rbp-10h] BYREF

  *a4 = 0LL;
  v6 = 0;
  if ( !*((_QWORD *)this + 5) )
    goto LABEL_7;
  v7 = 0LL;
  v8 = *((_QWORD *)this + 4);
  while ( *(_DWORD *)(v8 + 16 * v7) )
  {
    v7 = ++v6;
    if ( (unsigned __int64)v6 >= *((_QWORD *)this + 5) )
      goto LABEL_7;
  }
  v9 = CAssocListBase::_GetOrCreate(this, v6, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a4);
  if ( v9 == -2147023741 )
  {
LABEL_7:
    v14[0] = 0LL;
    v9 = 0;
    v10 = *((_QWORD *)this + 5);
    if ( v10 != *((_QWORD *)this + 7)
      || (v9 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                 (char *)this + 32,
                 v10 + 1),
          v9 >= 0) )
    {
      v11 = *((_QWORD *)this + 5);
      *((_QWORD *)this + 5) = v11 + 1;
      v12 = *((_QWORD *)this + 4) + 16 * v11;
      if ( v12 )
      {
        *(_DWORD *)v12 = 0;
        *(_BYTE *)(v12 + 4) = 0;
        ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)(v12 + 8), v14);
      }
    }
    if ( v9 >= 0 )
      v9 = CAssocListBase::_GetOrCreate(
             this,
             *((_DWORD *)this + 10) - 1,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a4);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v14);
  }
  return (unsigned int)v9;
}
