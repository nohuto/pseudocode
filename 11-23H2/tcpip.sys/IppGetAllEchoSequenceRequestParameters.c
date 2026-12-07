/*
 * XREFs of IppGetAllEchoSequenceRequestParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAllEchoSequenceRequestParameters(__int64 a1)
{
  int v1; // edx
  __int64 v2; // r8
  unsigned __int32 *v4; // rdx
  unsigned __int32 v5; // ecx

  v1 = *(_DWORD *)(a1 + 32);
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
    {
      return 3221225659LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 64) )
    {
      v4 = *(unsigned __int32 **)(a1 + 56);
      v5 = _InterlockedIncrement((volatile signed __int32 *)(v2 + 20044));
      if ( v5 < 0x10000 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 20044), 0x10000u);
        v5 += 0x10000;
      }
      *v4 = v5;
    }
    return 0LL;
  }
}
