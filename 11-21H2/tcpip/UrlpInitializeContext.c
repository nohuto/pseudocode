/*
 * XREFs of UrlpInitializeContext @ 0x1C02470C0
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C0246394 (RtlCanonicalizeUrl.c)
 *     UrlpTransferString @ 0x1C0247634 (UrlpTransferString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UrlpInitializeContext(__int64 a1, unsigned __int16 a2, char a3, char a4, __int64 a5, __int64 a6)
{
  int v6; // eax
  __int64 v7; // r10
  int v10; // ecx
  __int16 v11; // r10
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // eax
  SIZE_T v15; // rdx
  PVOID PoolWithTag; // rax

  v6 = 0;
  v7 = a2;
  *(_OWORD *)a6 = 0LL;
  *(_OWORD *)(a6 + 16) = 0LL;
  *(_OWORD *)(a6 + 32) = 0LL;
  *(_QWORD *)(a6 + 48) = 0LL;
  *(_BYTE *)a6 = 1;
  if ( (a3 & 1) != 0 )
    *(_DWORD *)(a6 + 24) |= 2u;
  v10 = *(_DWORD *)(a6 + 24);
  if ( (a3 & 4) != 0 )
  {
    v10 |= 4u;
    *(_DWORD *)(a6 + 24) = v10;
  }
  if ( (a3 & 8) != 0 )
  {
    v10 |= 8u;
    *(_DWORD *)(a6 + 24) = v10;
  }
  if ( (a3 & 0x10) != 0 )
  {
    v10 |= 0x10u;
    *(_DWORD *)(a6 + 24) = v10;
  }
  if ( (a3 & 0x20) != 0 )
  {
    v10 |= 0x20u;
    *(_DWORD *)(a6 + 24) = v10;
  }
  if ( (a3 & 0x40) != 0 )
  {
    v10 |= 0x40u;
    *(_DWORD *)(a6 + 24) = v10;
  }
  if ( a3 < 0 )
  {
    v10 |= 0x80u;
    *(_DWORD *)(a6 + 24) = v10;
  }
  *(_DWORD *)(a6 + 28) = 0;
  if ( (v10 & 0x20) != 0 )
  {
    *(_DWORD *)(a6 + 28) = 1;
  }
  else if ( (v10 & 4) != 0 )
  {
    *(_DWORD *)(a6 + 28) = 2;
  }
  else
  {
    if ( (v10 & 0x10) != 0 )
      v6 = 3;
    *(_DWORD *)(a6 + 28) = v6;
  }
  *(_QWORD *)(a6 + 8) = a1;
  *(_QWORD *)(a6 + 16) = a1 + v7;
  if ( (v10 & 0x1C) != 0 )
  {
    v12 = (unsigned int)v7 / 3;
    if ( (unsigned int)v7 / 3 < 0x40 )
      v12 = 64;
    v13 = v7 + v12;
    v11 = 0x7FFF;
    v14 = v13 >> 1;
    if ( v14 < 0x7FFF )
      v11 = v14;
  }
  else
  {
    v11 = ((unsigned __int16)v7 >> 1) + 2;
  }
  *(_WORD *)(a6 + 50) = v11;
  v15 = 2LL * *(unsigned __int16 *)(a6 + 50);
  *(_WORD *)(a6 + 48) = 0;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v15, 0x72555145u);
  *(_QWORD *)(a6 + 40) = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  if ( a4 )
    *(_DWORD *)(a6 + 24) |= 0x200u;
  return 0LL;
}
