/*
 * XREFs of ?ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsQueryCurrent@CTypeAheadFramework@@AEAA_NPEBG0@Z
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ
 *     ?_StoreProviderResults@CTypeAheadFramework@@AEAAJIPEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@PEAUIObjectArray@@@Z
 */

__int64 __fastcall CTypeAheadFramework::ResultsReady(
        CTypeAheadFramework *this,
        char *a2,
        char *a3,
        struct IObjectArray *a4,
        const struct _GUID *a5)
{
  void *v7; // rcx
  int v8; // r11d
  __int64 v9; // rax
  char *v10; // r8
  __int64 v11; // rax

  if ( !CTypeAheadFramework::_IsQueryCurrent((CTypeAheadFramework *)((char *)this - 8), a2, a3) )
  {
    return (unsigned int)v8;
  }
  v9 = *(_QWORD *)&a5->Data1 - TOID_SearchHistoryResults;
  if ( *(_QWORD *)&a5->Data1 == (_QWORD)TOID_SearchHistoryResults )
  {
    v9 = *(_QWORD *)a5->Data4 - *((_QWORD *)&TOID_SearchHistoryResults + 1);
  }
  if ( !v9 )
  {
    *((_DWORD *)this + 91) = 1;
    v10 = (char *)this + 328;
    goto LABEL_10;
  }
  v11 = *(_QWORD *)&a5->Data1 - TOID_LocalResults;
  if ( *(_QWORD *)&a5->Data1 == (_QWORD)TOID_LocalResults )
  {
    v11 = *(_QWORD *)a5->Data4 - *((_QWORD *)&TOID_LocalResults + 1);
  }
  if ( !v11 )
  {
    *((_DWORD *)this + 103) = 1;
    v10 = (char *)this + 376;
LABEL_10:
    v8 = CTypeAheadFramework::_StoreProviderResults(v7, (unsigned int)a5, v10, (__int64)a4);
    if ( v8 >= 0 )
    {
      return (unsigned int)CTypeAheadFramework::_ProcessNewResults((CTypeAheadFramework *)((char *)this - 8));
    }
  }
  return (unsigned int)v8;
}
