/*
 * XREFs of std::_Func_impl_no_alloc__lambda_100b6ba9d3f7e54d35c6871a42e47c4b__bool_long_::_Do_call @ 0x1802D1290
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18011F0F8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180125F54 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_100b6ba9d3f7e54d35c6871a42e47c4b__bool_long_::_Do_call(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int16 *v6; // rax
  __int16 *v7; // rax
  char v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+22h] [rbp-16h]
  __int16 v11; // [rsp+26h] [rbp-12h]
  __int64 v12; // [rsp+28h] [rbp-10h]

  v4 = *a2;
  v5 = *(_QWORD *)(a1 + 8);
  v12 = 0LL;
  v9 = 1;
  v10 = 0x10000;
  v11 = 32;
  v6 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)(v5 + 168), L"Etl merge failed: 0x", a3, a4);
  v7 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v6, (__int64)&v9);
  Microsoft::Diagnostics::WideStringStream::operator<<(v7, v4);
  return 1;
}
