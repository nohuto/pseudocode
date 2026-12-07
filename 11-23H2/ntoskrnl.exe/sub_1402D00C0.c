/*
 * XREFs of sub_1402D00C0
 * Callers:
 *     sub_140708500
 *     sub_140A502F4
 * Callees:
 *     CPrivateRelocationsTable::FindFirstReloc
 *     Feature_75129146__private_IsEnabledDeviceUsage
 *     sub_1402D01B4
 */

__int64 __fastcall sub_1402D00C0(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  int v7; // ebx
  int FirstReloc; // eax
  int v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+24h] [rbp-2Ch]
  int v13; // [rsp+2Ch] [rbp-24h]
  int v14; // [rsp+30h] [rbp-20h]
  int v15; // [rsp+34h] [rbp-1Ch]
  int v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+3Ch] [rbp-14h]

  v13 = 0;
  v7 = a3;
  v17 = a3;
  v11 = a2;
  v12 = a1;
  if ( (unsigned int)Feature_75129146__private_IsEnabledDeviceUsage() )
  {
    v15 = a5 - v7;
  }
  FirstReloc = CPrivateRelocationsTable::FindFirstReloc((__int64)&v11, (int)a5 - v7);
  v14 = a5 - v7 + a7;
  v16 = FirstReloc;
  v13 = FirstReloc;
  sub_1402D01B4((__int64)&v11, a6 - a5, a4);
  return 0LL;
}
