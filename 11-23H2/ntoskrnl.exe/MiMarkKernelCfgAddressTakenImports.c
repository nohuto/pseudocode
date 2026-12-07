/*
 * XREFs of MiMarkKernelCfgAddressTakenImports
 * Callers:
 *     MiProcessKernelCfgAddressTakenImports
 * Callees:
 *     MiMarkKernelCfgTarget
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall MiMarkKernelCfgAddressTakenImports(__int64 a1)
{
  _DWORD *v2; // rax
  __int64 v3; // r15
  unsigned int v4; // esi
  unsigned int v5; // r14d
  unsigned int *v6; // rdi
  unsigned int v7; // ebp
  __int64 v8; // rcx
  __int64 result; // rax
  ULONG v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 48), 1u, 0xAu, &v10);
  v3 = *(_QWORD *)(a1 + 48);
  v4 = 0;
  v5 = v2[42];
  v6 = (unsigned int *)*((_QWORD *)v2 + 20);
  v7 = (v2[36] >> 28) + 4;
  if ( v5 )
  {
    while ( 1 )
    {
      v8 = *v6;
      if ( (unsigned int)v8 > *(_DWORD *)(a1 + 64) - 8 || (v8 & 7) != 0 )
      {
        return 3221225595LL;
      }
      result = MiMarkKernelCfgTarget(*(_QWORD *)(v8 + v3));
      if ( (int)result < 0 )
      {
        return result;
      }
      ++v4;
      v6 = (unsigned int *)((char *)v6 + v7);
      if ( v4 >= v5 )
      {
        goto LABEL_6;
      }
    }
  }
  else
  {
LABEL_6:
    *(_DWORD *)(a1 + 104) |= 0x100u;
    return 0LL;
  }
}
