/*
 * XREFs of ??1StateRepoNewMenuCache@@QEAA@XZ
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall StateRepoNewMenuCache::~StateRepoNewMenuCache(StateRepoNewMenuCache *this)
{
  __int64 v2; // rcx
  void *v3; // rdx
  _DWORD *v4; // rcx
  wil::details *v5; // rcx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-38h] BYREF

  FreeNewMenuEntries(this);
  v4 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                   v2,
                   _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 5u )
  {
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)v4, (unsigned __int8 *)dword_18075F8A0, 0LL, 0LL, 2u, &v6);
  }
  v5 = (wil::details *)*((_QWORD *)this + 5);
  if ( v5 )
  {
    wil::details::CloseHandle(v5, v3);
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)this);
}
