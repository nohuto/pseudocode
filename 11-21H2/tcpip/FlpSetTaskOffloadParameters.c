/*
 * XREFs of FlpSetTaskOffloadParameters @ 0x1C00AB1C0
 * Callers:
 *     FlSetInterface @ 0x1C00AF870 (FlSetInterface.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C00AF5BC (FlpNdisRequest.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 */

__int64 __fastcall FlpSetTaskOffloadParameters(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rdi
  unsigned __int8 v4; // dl
  _DWORD *v6; // rcx
  unsigned int v7; // r14d
  _DWORD *Pool3; // rax
  _DWORD *v9; // rsi
  unsigned int v10; // ebx
  _QWORD v11[2]; // [rsp+40h] [rbp-28h] BYREF

  v1 = 2;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL);
  v4 = *(_BYTE *)(v3 + 1073);
  if ( *(_BYTE *)(v3 + 992) != 14 )
    v1 = 16;
  if ( !v4 || *(_BYTE *)(v3 + 1072) != 0xA7 )
    return 3221225659LL;
  v6 = (_DWORD *)(v3 + 1260);
  if ( v4 < 6u )
    v6 = 0LL;
  if ( (v1 & *(_DWORD *)(v3 + 1084)) == 0
    && (v1 & *(_DWORD *)(v3 + 1076)) == 0
    && (v1 & *(_DWORD *)(v3 + 1100)) == 0
    && (v1 & *(_DWORD *)(v3 + 1092)) == 0
    && (v1 & *(_DWORD *)(v3 + 1108)) == 0
    && (v1 & *(_DWORD *)(v3 + 1152)) == 0
    && (v1 & *(_DWORD *)(v3 + 1164)) == 0
    && (v1 & *(_DWORD *)(v3 + 1124)) == 0
    && (v4 < 2u || (v1 & *(_DWORD *)(v3 + 1184)) == 0)
    && (v4 < 6u || (v1 & *v6) == 0 && (v1 & v6[3]) == 0) )
  {
    return 3221225659LL;
  }
  v7 = *(_DWORD *)(a1 + 48);
  v11[1] = 0LL;
  v11[0] = 1LL;
  Pool3 = (_DWORD *)ExAllocatePool3(64LL, v7, 1735289926LL, v11, 1);
  v9 = Pool3;
  if ( !Pool3 )
    return 3221225626LL;
  memmove(Pool3, *(const void **)(a1 + 40), *(unsigned int *)(a1 + 48));
  if ( v9[1] == 1 )
  {
    v9[2] = v1;
    v9[3] = *(unsigned __int8 *)(v3 + 992);
  }
  if ( v9[4] == 1 )
  {
    v9[5] = v1;
    v9[6] = *(unsigned __int8 *)(v3 + 992);
  }
  v10 = FlpNdisRequest(v3, *(_DWORD *)(a1 + 24), 1, 16843018, (__int64)v9, v7, 0LL);
  ExFreePoolWithTag(v9, 0);
  return v10;
}
