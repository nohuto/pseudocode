/*
 * XREFs of GetSetting @ 0x18001E5D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetSetting(HSTRING a1, _QWORD *a2)
{
  PCWSTR StringRawBuffer; // rax
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rdi
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  v4 = bsearch_s(
         StringRawBuffer,
         off_1803310E0,
         0x212uLL,
         0x10uLL,
         (_CoreCrtSecureSearchSortCompareFunction)lambda_a610ad35ce0ec2961058a1a939bebc51_::_lambda_invoker_cdecl_,
         0LL);
  if ( v4 )
  {
    v5 = v4[1];
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(v5 + 40) + 8LL);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v7 = v6(v5, &v10);
    if ( v7 >= 0 )
    {
      v8 = 0LL;
      *a2 = v10;
      goto LABEL_8;
    }
  }
  else
  {
    v7 = -2147024809;
  }
  v8 = v10;
LABEL_8:
  if ( v8 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v7;
}
