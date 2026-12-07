/*
 * XREFs of ?PoolLeakCaptureLiveDump@@YAX_KPEAK0@Z
 * Callers:
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall PoolLeakCaptureLiveDump(__int64 a1, unsigned int *a2, unsigned __int64 a3)
{
  int v3; // eax
  unsigned int *v5; // rax
  __int64 v6; // [rsp+40h] [rbp-28h]
  unsigned int *v7; // [rsp+50h] [rbp-18h] BYREF
  int v8; // [rsp+58h] [rbp-10h]
  int v9; // [rsp+5Ch] [rbp-Ch]

  v9 = 0;
  v3 = 8;
  v7 = a2;
  if ( a3 <= 8 )
  {
    v3 = a3;
  }
  v8 = 4 * v3;
  v5 = (unsigned int *)SGDGetUserSessionState(a1);
  LODWORD(v6) = 0;
  DbgkWerCaptureLiveKernelDump(
    (__int64)L"win32k.sys",
    171LL,
    *v5,
    0LL,
    0LL,
    a1,
    (__int64)&v7,
    (__int64)PoolLeakLiveDumpCallback,
    v6);
}
