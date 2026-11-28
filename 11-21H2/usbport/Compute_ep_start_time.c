/*
 * XREFs of Compute_ep_start_time @ 0x1C002BA84
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C002B17C (Allocate_time_for_endpoint.c)
 * Callees:
 *     Compute_last_isoch_time @ 0x1C002BB28 (Compute_last_isoch_time.c)
 */

__int64 __fastcall Compute_ep_start_time(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v6; // edx
  int v7; // ecx
  int v8; // eax
  bool v9; // zf
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx

  v6 = (int)(*(_DWORD *)(a2 + 8) << 28) >> 28;
  if ( a1 )
  {
    if ( v6 == 3 )
    {
      v7 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      v8 = *(unsigned __int16 *)(a1 + 26);
      return (unsigned int)(v8 + v7);
    }
    v9 = a3 == *(_QWORD *)(32LL * (int)a4 + *(_QWORD *)(a2 + 16) + 2072);
LABEL_10:
    if ( v9 )
      return (unsigned int)Compute_last_isoch_time(a2, a4);
    v7 = (unsigned __int16)*(_DWORD *)(a3 + 24);
    v8 = *(unsigned __int16 *)(a3 + 26);
    return (unsigned int)(v8 + v7);
  }
  v10 = *(_QWORD *)(a2 + 16);
  v11 = 32LL * (int)a4;
  if ( v6 != 3 )
  {
    v9 = a3 == *(_QWORD *)(v11 + v10 + 2072);
    goto LABEL_10;
  }
  v12 = *(_QWORD *)(v11 + v10 + 2056);
  if ( v12 )
  {
    v7 = (unsigned __int16)*(_DWORD *)(v12 + 24);
    v8 = *(unsigned __int16 *)(v12 + 26);
    return (unsigned int)(v8 + v7);
  }
  return 6;
}
