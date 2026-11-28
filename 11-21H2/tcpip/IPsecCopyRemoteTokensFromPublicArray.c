/*
 * XREFs of IPsecCopyRemoteTokensFromPublicArray @ 0x1C0253E58
 * Callers:
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C0253CC0 (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecCopyRemoteTokensFromPublicArray(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  __int64 v6; // rbp
  unsigned int v7; // esi
  __int64 v8; // rdx
  _DWORD *v9; // r8
  bool v10; // zf
  __int64 v11; // rcx
  __int64 *v12; // r15
  __int64 v13; // rax
  unsigned int v14; // ecx
  unsigned int v15; // r10d
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rcx

  v2 = *(_DWORD *)(a1 + 16);
  v3 = 0;
  v6 = 0LL;
  v7 = 0;
  if ( v2 )
  {
    v8 = v2;
    v9 = (_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL);
    do
    {
      v10 = *v9 == 1;
      v11 = v7 + 1;
      v9 += 6;
      if ( !v10 )
        v11 = v7;
      v7 = v11;
      --v8;
    }
    while ( v8 );
    if ( (_DWORD)v11 )
    {
      v12 = (__int64 *)(a2 + 16);
      v13 = WfpPoolAllocNonPaged(24 * v11, 0x6B6F7449u, (__int64 *)(a2 + 16));
      v6 = v13;
      if ( v13 )
      {
        WfpReportErrorIPSec(v13, "IPsecCopyRemoteTokensFromPublicArray");
      }
      else
      {
        *(_DWORD *)(a2 + 8) = v7;
        v14 = 0;
        v15 = *(_DWORD *)(a1 + 16);
        v16 = 0LL;
        if ( v15 )
        {
          v17 = *(_QWORD *)(a1 + 24);
          while ( 1 )
          {
            v18 = v14;
            if ( *(_DWORD *)(v17 + 24LL * v14 + 4) == 1 && !*(_DWORD *)(v17 + 24LL * v14 + 8) )
              break;
            if ( ++v14 >= v15 )
              goto LABEL_15;
          }
          v19 = *v12;
          v20 = 3 * v18;
          v16 = 1LL;
          *(_OWORD *)v19 = *(_OWORD *)(v17 + 8 * v20);
          *(_QWORD *)(v19 + 16) = *(_QWORD *)(v17 + 8 * v20 + 16);
        }
LABEL_15:
        v21 = *(_DWORD *)(a1 + 16);
        if ( v21 )
        {
          v22 = *(_QWORD *)(a1 + 24);
          while ( *(_DWORD *)(v22 + 24LL * v3 + 4) != 1 || *(_DWORD *)(v22 + 24LL * v3 + 8) != 1 )
          {
            if ( ++v3 >= v21 )
              return v6;
          }
          v23 = *v12;
          v24 = 3 * v16;
          *(_OWORD *)(v23 + 8 * v24) = *(_OWORD *)(v22 + 24LL * v3);
          *(_QWORD *)(v23 + 8 * v24 + 16) = *(_QWORD *)(v22 + 24LL * v3 + 16);
        }
      }
    }
  }
  return v6;
}
