/*
 * XREFs of HalpDpReplaceTarget
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HalpDpOfflineProcessorForReplace
 */

__int64 __fastcall HalpDpReplaceTarget(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  unsigned int v5; // edi
  int v6; // eax
  int v7; // esi
  unsigned int v8; // edi
  __int64 result; // rax

  v3 = *(_DWORD *)a1;
  v5 = 0;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  v6 = *(_DWORD *)(a1 + 48);
  v7 = v3 + 1;
  while ( v6 < v7 )
  {
    if ( (++v5 & dword_140C6255C) != 0 || !qword_140C62560 )
    {
      _mm_pause();
    }
    else
    {
      qword_140C62560(v5, a2, a3);
    }
    v6 = *(_DWORD *)(a1 + 48);
  }
  if ( !*(_BYTE *)(a1 + 68) )
  {
    HalpDpOfflineProcessorForReplace(a1);
  }
  v8 = 0;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
  while ( 1 )
  {
    result = *(unsigned int *)(a1 + 52);
    if ( (int)result >= v7 )
    {
      break;
    }
    if ( (++v8 & dword_140C6255C) != 0 || !qword_140C62560 )
    {
      _mm_pause();
    }
    else
    {
      qword_140C62560(v8, a2, a3);
    }
  }
  return result;
}
