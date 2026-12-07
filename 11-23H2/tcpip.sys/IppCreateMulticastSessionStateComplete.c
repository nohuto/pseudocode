/*
 * XREFs of IppCreateMulticastSessionStateComplete
 * Callers:
 *     IpFlcAddGroupComplete
 *     IppCreateMulticastSessionState
 * Callees:
 *     IppDereferenceLocalMulticastAddress
 *     IppDestroyMulticastSessionState
 *     IppFindMulticastSessionState
 *     IppModifyMulticastGroup
 *     IppMulticastTraceError
 *     IppMulticastTraceInfo
 */

__int64 __fastcall IppCreateMulticastSessionStateComplete(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v3; // r14
  int v4; // esi
  const void **v7; // rax
  __int64 v8; // r15
  const void *v9; // rbp
  _DWORD *v10; // rdx
  int v11; // ecx
  __int64 v12; // r8
  _QWORD *v13; // rcx

  v3 = *(_DWORD **)(a1 + 8);
  v4 = a3;
  if ( a3 < 0 )
  {
    v10 = *(_DWORD **)(a1 + 8);
    v12 = **(_QWORD **)(a1 + 16);
    v11 = 2;
    goto LABEL_9;
  }
  v7 = *(const void ***)(a1 + 16);
  v8 = *(_QWORD *)(a2 + 16);
  v9 = *v7;
  if ( IppFindMulticastSessionState(v8, *(_QWORD *)v3, *v7, v3[2]) )
  {
    IppMulticastTraceInfo(2, v3, (__int64)v9, 0);
LABEL_10:
    IppDereferenceLocalMulticastAddress((char *)a1);
    IppDestroyMulticastSessionState((char *)a2);
    return (unsigned int)v4;
  }
  v4 = IppModifyMulticastGroup(a1, 0, 0, 0LL, *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 48), 0LL, *(__int64 **)(a2 + 32));
  v10 = v3;
  v11 = 1;
  v12 = **(_QWORD **)(a1 + 16);
  if ( v4 < 0 )
  {
LABEL_9:
    IppMulticastTraceError(v11, v10, v12, 0, v4);
    goto LABEL_10;
  }
  IppMulticastTraceInfo(1, v3, v12, 0);
  *(_QWORD *)(a2 + 56) = a1;
  v13 = *(_QWORD **)(v8 + 96);
  if ( *v13 != v8 + 88 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = v8 + 88;
  *(_QWORD *)(a2 + 8) = v13;
  *v13 = a2;
  *(_QWORD *)(v8 + 96) = a2;
  return 0LL;
}
