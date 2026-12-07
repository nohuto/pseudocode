/*
 * XREFs of FllAddSubInterfaceComplete
 * Callers:
 *     FllAddInterfaceComplete
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FllDeleteSubInterfaceComplete
 *     FllDereferenceInterface
 *     FllpDeleteLoopbackInterfaces
 */

void __fastcall FllAddSubInterfaceComplete(__int64 a1)
{
  int v1; // eax
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // [rsp+20h] [rbp-20h] BYREF
  __int64 v5; // [rsp+28h] [rbp-18h]
  unsigned __int64 v6; // [rsp+30h] [rbp-10h]

  v1 = *(_DWORD *)(a1 + 16);
  v2 = *(_QWORD **)a1;
  if ( v1 < 0 )
  {
    v3 = v2[4];
    v5 = 0LL;
    v6 = (unsigned int)v1;
    v4 = v2;
    FllpDeleteLoopbackInterfaces(v3, v2 + 118);
    FllDeleteSubInterfaceComplete((__int64 *)&v4);
  }
  else
  {
    v4 = (_QWORD *)v2[27];
    v5 = 4LL;
    v6 = (unsigned __int64)(v2 + 124);
    (*(void (__fastcall **)(_QWORD **))(*(_QWORD *)(*(_QWORD *)(v2[4] + 216LL) + 8LL) + 24LL))(&v4);
    FllDereferenceInterface((__int64)v2);
  }
}
