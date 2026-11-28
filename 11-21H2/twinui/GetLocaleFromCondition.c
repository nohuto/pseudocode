/*
 * XREFs of GetLocaleFromCondition @ 0x1800F0028
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x180305178 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18030DB78 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18030E13C (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1801C261C (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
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
        v8 = v7;
      *a2 = v8;
    }
    CoTaskMemFree((LPVOID)lpName);
  }
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v11);
  return (unsigned int)v4;
}
