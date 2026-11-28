/*
 * XREFs of ??$invoke@P6AX_N@ZAEA_N@wistd@@YAX$$QEAP6AX_N@ZAEA_N@Z @ 0x1801DE360
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801DEA88 (--1-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x1801E32F0 (-reset@-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::invoke<void (*)(bool),bool &>(__int64 (__fastcall **a1)(_QWORD), _BYTE *a2)
{
  __int64 (__fastcall *v2)(_QWORD); // rax

  v2 = *a1;
  LOBYTE(a1) = *a2;
  return v2(a1);
}
