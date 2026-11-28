/*
 * XREFs of GetD3ColdLastTransitionStatus @ 0x1C0004200
 * Callers:
 *     CompletionFdoDeviceSetPower @ 0x1C0004050 (CompletionFdoDeviceSetPower.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetD3ColdLastTransitionStatus(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, int *); // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 result; // rax
  _DWORD *v6; // rcx
  int v7; // edx
  __int64 v8; // rcx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(__int64 (__fastcall **)(__int64, int *))(a1 + 512);
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 456);
  v9 = 0;
  result = v1(v4, &v9);
  v6 = *(_DWORD **)(a1 + 128);
  v7 = v9;
  *(_DWORD *)(a1 + 576) = v9;
  if ( *v6 )
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)&v6[2 * v3 + 2];
      v3 = (unsigned int)(v3 + 1);
      result = *(_QWORD *)(v8 + 64);
      *(_DWORD *)(result + 120) = v7;
      v6 = *(_DWORD **)(a1 + 128);
      if ( (unsigned int)v3 >= *v6 )
        break;
      v7 = v9;
    }
  }
  return result;
}
