/*
 * XREFs of GetLocaleFromCondition
 * Callers:
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z
 * Callees:
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetLocaleFromCondition(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), int *a2)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, LPCWSTR *); // rdi
  LCID v7; // eax
  int v8; // ecx
  LPCWSTR lpName; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v3 = *a1;
  v11 = 0LL;
  v4 = (*v3)(a1, &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7, &v11);
  if ( v4 >= 0 )
  {
    v5 = v11;
    lpName = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v11 + 120LL);
    CoTaskMemFree(0LL);
    v4 = v6(v5, &lpName);
    if ( v4 >= 0 )
    {
      v7 = LocaleNameToLCID(lpName, 0);
      v8 = 127;
      if ( v7 != 4096 )
      {
        v8 = v7;
      }
      *a2 = v8;
    }
    CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&lpName);
  }
  ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(&v11);
  return (unsigned int)v4;
}
