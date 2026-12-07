/*
 * XREFs of ?GetAppChromeData@@YA?AV?$optional@UAPPLICATION_FRAME_CHROME_CHANGE_DATA@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?_HandleUniversalFrameChangeRequest@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _lambda_e7bc64b627cbb54866febc88068197a7_::operator()
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetAppChromeData(__int64 a1, __int64 a2)
{
  int (__fastcall *v4)(__int64, PVOID, __int64 *); // rbx
  HSTRING_HEADER *v5; // rax
  bool v6; // zf
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v9; // [rsp+28h] [rbp-30h] BYREF

  v4 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a2 + 360LL);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v9, (const WCHAR **)off_1807C2238);
  v6 = v4(a2, v5[1].Reserved.Reserved1, &v8) < 0;
  result = a1;
  if ( v6 )
  {
    *(_BYTE *)(a1 + 8) = 0;
  }
  else
  {
    LODWORD(v8) = (_DWORD)v8 == 1 ? 0x81 : 0;
    HIDWORD(v8) = 128;
    *(_QWORD *)a1 = v8;
    *(_BYTE *)(a1 + 8) = 1;
  }
  return result;
}
