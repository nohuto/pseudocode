/*
 * XREFs of ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z @ 0x180376A4C
 * Callers:
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x18038016C (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1802F63B8 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18036CA5C (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusService::_AddTileForPendingRemoval(
        COperationStatusService *this,
        struct IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *v10; // rcx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = -2147467259;
  v5 = (unsigned int)(*((_DWORD *)this + 46) - 1);
  if ( (int)v5 < 0 )
  {
LABEL_8:
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v12, (__int64)a2);
    v4 = 0;
    v8 = *((_QWORD *)this + 23);
    if ( v8 != *((_QWORD *)this + 25)
      || (v4 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64)this + 176,
                 v8 + 1),
          v4 >= 0) )
    {
      v9 = *((_QWORD *)this + 23);
      *((_QWORD *)this + 23) = v9 + 1;
      v10 = (__int64 *)(*((_QWORD *)this + 22) + 8 * v9);
      if ( v10 )
        ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v10, &v12);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
  }
  else
  {
    v6 = 8LL * (int)v5;
    while ( v4 < 0 )
    {
      v7 = *((_QWORD *)this + 22);
      if ( !*(_QWORD *)(v6 + v7) )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)(v7 + 8 * v5), a2);
        v4 = 0;
      }
      v6 -= 8LL;
      v5 = (unsigned int)(v5 - 1);
      if ( (int)v5 < 0 )
      {
        if ( v4 >= 0 )
          return (unsigned int)v4;
        goto LABEL_8;
      }
    }
  }
  return (unsigned int)v4;
}
