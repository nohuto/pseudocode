/*
 * XREFs of ??1StateRepoNewMenuCache@@QEAA@XZ @ 0x1805DD27C
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091B90 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180063DDC (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18006D334 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800B3498 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800DBA50 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StateRepoNewMenuCache::~StateRepoNewMenuCache(StateRepoNewMenuCache *this)
{
  __int64 v2; // rcx
  void *v3; // rdx
  _DWORD *v4; // rcx
  wil::details *v5; // rcx
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF

  FreeNewMenuEntries(this);
  v4 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                   v2,
                   _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 5u )
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)v4,
      (unsigned __int8 *)dword_18075F8A0,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v5 = (wil::details *)*((_QWORD *)this + 5);
  if ( v5 )
    wil::details::CloseHandle(v5, v3);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)this);
}
