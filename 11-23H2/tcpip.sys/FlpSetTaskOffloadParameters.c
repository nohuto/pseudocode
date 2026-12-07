/*
 * XREFs of FlpSetTaskOffloadParameters
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpNdisRequest
 *     memmove
 */

__int64 __fastcall FlpSetTaskOffloadParameters(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rdi
  unsigned __int8 v4; // cl
  _DWORD *v6; // rdx
  unsigned int v7; // r14d
  _DWORD *v8; // rax
  _DWORD *v9; // rsi
  unsigned int v10; // ebx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-28h] BYREF

  v1 = 2;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL);
  v4 = *(_BYTE *)(v3 + 1081);
  if ( *(_BYTE *)(v3 + 1000) != 14 )
  {
    v1 = 16;
  }
  if ( !v4 || *(_BYTE *)(v3 + 1080) != 0xA7 )
  {
    return 3221225659LL;
  }
  v6 = (_DWORD *)(v3 + 1268);
  if ( v4 < 6u )
  {
    v6 = 0LL;
  }
  if ( (v1 & *(_DWORD *)(v3 + 1092)) == 0
    && (v1 & *(_DWORD *)(v3 + 1084)) == 0
    && (v1 & *(_DWORD *)(v3 + 1108)) == 0
    && (v1 & *(_DWORD *)(v3 + 1100)) == 0
    && (v1 & *(_DWORD *)(v3 + 1116)) == 0
    && (v1 & *(_DWORD *)(v3 + 1160)) == 0
    && (v1 & *(_DWORD *)(v3 + 1172)) == 0
    && (v1 & *(_DWORD *)(v3 + 1132)) == 0
    && (v4 < 2u || (v1 & *(_DWORD *)(v3 + 1192)) == 0)
    && (v4 < 6u || (v1 & *v6) == 0 && (v1 & v6[3]) == 0) )
  {
    return 3221225659LL;
  }
  v7 = *(_DWORD *)(a1 + 48);
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v8 = ExAllocatePool3(POOL_FLAG_NON_PAGED, v7, 'gnlF', &ExtendedParameters, 1u);
  v9 = v8;
  if ( !v8 )
  {
    return 3221225626LL;
  }
  memmove(v8, *(const void **)(a1 + 40), *(unsigned int *)(a1 + 48));
  if ( v9[1] == 1 )
  {
    v9[2] = v1;
    v9[3] = *(unsigned __int8 *)(v3 + 1000);
  }
  if ( v9[4] == 1 )
  {
    v9[5] = v1;
    v9[6] = *(unsigned __int8 *)(v3 + 1000);
  }
  v10 = FlpNdisRequest(v3, *(_DWORD *)(a1 + 24), 1u, 16843018, (__int64)v9, v7, 0LL);
  ExFreePoolWithTag(v9, 0);
  return v10;
}
