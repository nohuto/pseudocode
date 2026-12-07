/*
 * XREFs of ExpHeapDumpEnumLargeAllocs
 * Callers:
 *     IoAddPagesForPartialKernelDump
 * Callees:
 *     ExpHeapDumpNodeLinksValid
 *     IopRemoveLargeAllocsFromPartialDump
 *     MmIsAddressValidEx
 */

__int64 __fastcall ExpHeapDumpEnumLargeAllocs(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  int v4; // r8d
  __int64 v5; // rsi
  __int64 *v6; // rdi
  unsigned __int64 v7; // rbp
  __int64 v8; // rax
  __int64 i; // rax
  __int64 *v10; // rcx
  unsigned __int64 v11; // rax

  v2 = 0;
  if ( MmIsAddressValidEx(a1) && *(_DWORD *)(a1 + 16) == -571548178 )
  {
    if ( *(_QWORD *)(a1 + 96) )
    {
      v3 = *(_QWORD *)(a1 + 96);
      v4 = *(_DWORD *)(a1 + 528);
      v5 = 0LL;
      v6 = *(__int64 **)(a1 + 72);
      v7 = (v3 << 12) / (unsigned __int64)(unsigned int)(v4 + 1);
      while ( v6 )
      {
        if ( (unsigned int)ExpHeapDumpNodeLinksValid(v6) )
        {
          IopRemoveLargeAllocsFromPartialDump(
            v6[3] - (unsigned __int16)v6[3],
            (v6[4] & 0xFFFFFFFFFFFFF000uLL) - (unsigned __int16)v6[3]);
          v8 = *v6;
          if ( *v6 || (v8 = v6[1]) != 0 )
          {
            v6 = (__int64 *)v8;
          }
          else
          {
            for ( i = v6[2]; ; i = *(_QWORD *)(v11 + 16) )
            {
              v11 = i & 0xFFFFFFFFFFFFFFFCuLL;
              if ( !v11 )
              {
                v6 = 0LL;
                goto LABEL_16;
              }
              v10 = *(__int64 **)(v11 + 8);
              if ( v10 )
              {
                if ( v6 != v10 )
                {
                  break;
                }
              }
              v6 = (__int64 *)v11;
            }
            v6 = *(__int64 **)(v11 + 8);
          }
LABEL_16:
          if ( ++v5 <= v7 )
          {
            continue;
          }
        }
        return (unsigned int)-1073740940;
      }
    }
  }
  else
  {
    return (unsigned int)-1073740940;
  }
  return v2;
}
