/*
 * XREFs of FllAddSubInterfaceComplete @ 0x1C00CC200
 * Callers:
 *     FllAddInterfaceComplete @ 0x1C00CC150 (FllAddInterfaceComplete.c)
 * Callees:
 *     FllDereferenceInterface @ 0x1C00CC284 (FllDereferenceInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     FllDeleteSubInterfaceComplete @ 0x1C01D9DA0 (FllDeleteSubInterfaceComplete.c)
 *     FllpDeleteLoopbackInterfaces @ 0x1C01D9EFC (FllpDeleteLoopbackInterfaces.c)
 */

__int64 __fastcall FllAddSubInterfaceComplete(__int64 *a1)
{
  int v1; // eax
  __int64 v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h]

  v1 = *((_DWORD *)a1 + 4);
  v2 = *a1;
  if ( v1 < 0 )
  {
    v4 = *(_QWORD *)(v2 + 32);
    v6 = 0LL;
    v7 = (unsigned int)v1;
    v5 = v2;
    FllpDeleteLoopbackInterfaces(v4, v2 + 944);
    return FllDeleteSubInterfaceComplete(&v5);
  }
  else
  {
    v5 = *(_QWORD *)(v2 + 216);
    v6 = 4LL;
    v7 = v2 + 992;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 216LL) + 8LL) + 24LL))(&v5);
    return FllDereferenceInterface(v2);
  }
}
