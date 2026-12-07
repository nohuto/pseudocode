/*
 * XREFs of Endpoint_SM_StartMapping
 * Callers:
 *     ESM_StartingMapping
 * Callees:
 *     TR_StartMapping
 */

void __fastcall Endpoint_SM_StartMapping(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rdi
  unsigned int v3; // esi

  v1 = (__int64 *)(a1 + 152);
  _InterlockedExchange((volatile __int32 *)(a1 + 32), 0);
  if ( *(_BYTE *)(a1 + 41) && (*(_DWORD *)(*v1 + 24) = 0, *(_BYTE *)(a1 + 41)) )
  {
    v2 = *v1;
    v3 = 1;
    for ( *(_DWORD *)(v2 + 20) = 0; v3 <= *(_DWORD *)(v2 + 8); ++v3 )
    {
      TR_StartMapping(*(_QWORD *)(104LL * (v3 - 1) + *v1 + 48));
    }
  }
  else
  {
    TR_StartMapping(*(_QWORD *)(a1 + 96));
  }
}
