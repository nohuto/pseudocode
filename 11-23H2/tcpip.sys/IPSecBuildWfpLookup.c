/*
 * XREFs of IPSecBuildWfpLookup
 * Callers:
 *     IPSecGetFilterEnumHandle
 * Callees:
 *     IPSecBuildWfpLookupCommonFields
 */

unsigned int *__fastcall IPSecBuildWfpLookup(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6,
        __int64 a7)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int *result; // rax
  unsigned int v10; // eax
  int v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]
  int v15; // [rsp+48h] [rbp-20h]
  int v16; // [rsp+50h] [rbp-18h]

  v7 = *(unsigned int *)(a5 + 24);
  v14 = *(_QWORD *)(a5 + 8) + 16LL;
  v12 = *(_DWORD *)(a5 + 24);
  if ( (_WORD)a1 == 16 )
  {
    IPSecBuildWfpLookupCommonFields(a1, v7, a3, a4, a4, v11, v12, v13, v14, v15, v16, a7);
    *(_WORD *)(a7 + 120) = 1;
    *(_DWORD *)(a7 + 128) = 3;
    v10 = ***(_DWORD ***)(a5 + 16);
    *(_DWORD *)(a7 + 124) = 0;
    *(_DWORD *)(a7 + 136) = _byteswap_ulong(v10);
    result = a6;
    *(_WORD *)(a7 + 144) = 3;
    *(_DWORD *)(a7 + 152) = 3;
    *(_DWORD *)(a7 + 160) = _byteswap_ulong(*a6);
  }
  else
  {
    IPSecBuildWfpLookupCommonFields(a1, v7, a3, a4, a4, v11, v12, v13, v14, v15, v16, a7);
    *(_WORD *)(a7 + 120) = 1;
    *(_DWORD *)(a7 + 128) = 11;
    v8 = **(_QWORD **)(a5 + 16);
    *(_DWORD *)(a7 + 124) = 0;
    result = a6;
    *(_QWORD *)(a7 + 136) = v8;
    *(_WORD *)(a7 + 144) = 3;
    *(_DWORD *)(a7 + 152) = 11;
    *(_QWORD *)(a7 + 160) = a6;
  }
  *(_DWORD *)(a7 + 148) = 0;
  return result;
}
