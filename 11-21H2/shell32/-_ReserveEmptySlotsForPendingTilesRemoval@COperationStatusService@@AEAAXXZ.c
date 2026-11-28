/*
 * XREFs of ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ @ 0x1803803F0
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180375570 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1802F63B8 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval(COperationStatusService *this)
{
  __int64 v1; // r10
  int v2; // edx
  __int64 v3; // r8
  _QWORD *v4; // r9
  int v5; // eax
  int v6; // edi
  __int64 v7; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // rcx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((int *)this + 46);
  v2 = 0;
  v3 = v1;
  if ( (int)v1 > 0 )
  {
    v4 = (_QWORD *)*((_QWORD *)this + 22);
    do
    {
      v5 = v2++;
      if ( *v4 )
        v2 = v5;
      ++v4;
      --v3;
    }
    while ( v3 );
  }
  v6 = *((_DWORD *)this + 38);
  if ( v6 > v2 )
  {
    v7 = (unsigned int)(v6 - v2);
    if ( (int)v7 < 10 )
      v7 = 10LL;
    v8 = (_QWORD *)((char *)this + 176);
    CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
      (__int64)this + 176,
      (int)v7 + (int)v1);
    v12 = 0LL;
    do
    {
      v9 = v8[1];
      if ( v9 != v8[3]
        || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                  (__int64)v8,
                  v9 + 1) >= 0 )
      {
        v10 = v8[1];
        v8[1] = v10 + 1;
        v11 = (__int64 *)(*v8 + 8 * v10);
        if ( v11 )
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v11, &v12);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
      --v7;
    }
    while ( v7 );
  }
}
