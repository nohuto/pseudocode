/*
 * XREFs of IppCreateMulticastSessionStateComplete @ 0x1C008D460
 * Callers:
 *     IpFlcAddGroupComplete @ 0x1C008CCA0 (IpFlcAddGroupComplete.c)
 *     IppCreateMulticastSessionState @ 0x1C008CFBC (IppCreateMulticastSessionState.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     IppModifyMulticastGroup @ 0x1C008D548 (IppModifyMulticastGroup.c)
 *     IppMulticastTraceInfo @ 0x1C008D8E0 (IppMulticastTraceInfo.c)
 *     IppFindMulticastSessionState @ 0x1C008D928 (IppFindMulticastSessionState.c)
 *     IppDestroyMulticastSessionState @ 0x1C00AF19C (IppDestroyMulticastSessionState.c)
 *     IppMulticastTraceError @ 0x1C018C038 (IppMulticastTraceError.c)
 */

__int64 __fastcall IppCreateMulticastSessionStateComplete(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // r14
  int v4; // esi
  _QWORD *v7; // rax
  __int64 v8; // r15
  __int64 v9; // rbp
  __int64 v10; // rdx
  int v11; // ecx
  __int64 v12; // r8
  _QWORD *v13; // rcx

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a3;
  if ( a3 < 0 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    v12 = **(_QWORD **)(a1 + 16);
    v11 = 2;
    goto LABEL_9;
  }
  v7 = *(_QWORD **)(a1 + 16);
  v8 = a2[2];
  v9 = *v7;
  if ( IppFindMulticastSessionState(v8, *(_QWORD *)v3, *v7, *(unsigned int *)(v3 + 8)) )
  {
    IppMulticastTraceInfo(2LL, v3, v9);
LABEL_10:
    IppDereferenceLocalMulticastAddress((_QWORD *)a1);
    IppDestroyMulticastSessionState(a2);
    return (unsigned int)v4;
  }
  v4 = IppModifyMulticastGroup(a1, 0, 0, 0, *((_DWORD *)a2 + 6), *((_DWORD *)a2 + 12), 0LL, a2[4]);
  LODWORD(v10) = v3;
  v11 = 1;
  v12 = **(_QWORD **)(a1 + 16);
  if ( v4 < 0 )
  {
LABEL_9:
    IppMulticastTraceError(v11, v10, v12, 0, v4);
    goto LABEL_10;
  }
  IppMulticastTraceInfo(1LL, v3, v12);
  a2[7] = a1;
  v13 = *(_QWORD **)(v8 + 96);
  if ( *v13 != v8 + 88 )
    __fastfail(3u);
  *a2 = v8 + 88;
  a2[1] = v13;
  *v13 = a2;
  *(_QWORD *)(v8 + 96) = a2;
  return 0LL;
}
