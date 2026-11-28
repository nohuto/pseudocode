/*
 * XREFs of IPsecCopyRemoteTokensFromPublicArray @ 0x1C025F3E8
 * Callers:
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C025F24C (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecCopyRemoteTokensFromPublicArray(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  __int64 v6; // rdi
  unsigned int v7; // ebp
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
  unsigned int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx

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
      v13 = WfpPoolAllocNonPaged(8 * ((unsigned int)v11 + 2 * v11), 0x6B6F7449u, (__int64 *)(a2 + 16));
      v6 = v13;
      if ( v13 )
      {
        WfpReportErrorIPSec(v13, "IPsecCopyRemoteTokensFromPublicArray", 4558LL);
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
          while ( *(_DWORD *)(v17 + 24LL * v14 + 4) != 1 || *(_DWORD *)(v17 + 24LL * v14 + 8) )
          {
            if ( ++v14 >= v15 )
              goto LABEL_15;
          }
          v18 = *v12;
          v16 = 1LL;
          *(_OWORD *)v18 = *(_OWORD *)(v17 + 24LL * v14);
          *(_QWORD *)(v18 + 16) = *(_QWORD *)(v17 + 24LL * v14 + 16);
        }
LABEL_15:
        v19 = *(_DWORD *)(a1 + 16);
        if ( v19 )
        {
          v20 = *(_QWORD *)(a1 + 24);
          while ( *(_DWORD *)(v20 + 24LL * v3 + 4) != 1 || *(_DWORD *)(v20 + 24LL * v3 + 8) != 1 )
          {
            if ( ++v3 >= v19 )
              return v6;
          }
          v21 = *v12;
          v22 = 3 * v16;
          *(_OWORD *)(v21 + 8 * v22) = *(_OWORD *)(v20 + 24LL * v3);
          *(_QWORD *)(v21 + 8 * v22 + 16) = *(_QWORD *)(v20 + 24LL * v3 + 16);
        }
      }
    }
  }
  return v6;
}
