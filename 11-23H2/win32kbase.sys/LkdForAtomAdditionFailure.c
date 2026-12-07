/*
 * XREFs of ?LkdForAtomAdditionFailure@@YAXPEAXJ@Z
 * Callers:
 *     UserAddAtomEx
 *     UserAddAtomToAtomTable
 *     UserAddAtomToAtomTableEx
 * Callees:
 *     W32GetThreadWin32Thread
 */

void __fastcall LkdForAtomAdditionFailure(PRTL_ATOM_TABLE a1, int a2)
{
  __int64 ThreadWin32Thread; // rax
  __int64 v4; // [rsp+40h] [rbp-28h]

  if ( a1 == UserAtomTableHandle )
  {
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    *(_QWORD *)(*(_QWORD *)(ThreadWin32Thread + 488) + 224LL) |= 0x800uLL;
    if ( !byte_1C028F534 )
    {
      LODWORD(v4) = 0;
      DbgkWerCaptureLiveKernelDump(
        (__int64)L"win32kbase.sys",
        400LL,
        21LL,
        a2,
        0LL,
        (__int64)KeGetCurrentThread(),
        0LL,
        0LL,
        v4);
      byte_1C028F534 = 1;
    }
  }
}
