/*
 * XREFs of RawTlProviderMessage
 * Callers:
 *     <none>
 * Callees:
 *     RawActivateEndpoint
 *     RawCloseEndpoint
 *     RawCreateAndActivateEndpoint
 */

__int64 __fastcall RawTlProviderMessage(KSPIN_LOCK a1, __int64 a2)
{
  void *v2; // rdi
  int v3; // ebx

  if ( *(int *)(a2 + 16) >= 0 )
  {
    return (unsigned int)RawCreateAndActivateEndpoint(
                           a1,
                           *(_QWORD *)a2,
                           *(_QWORD *)(a2 + 8),
                           **(_WORD **)(a2 + 64),
                           *(unsigned __int16 *)(a2 + 28),
                           *(PVOID *)(a2 + 40),
                           *(PVOID *)(a2 + 48),
                           *(void **)(a2 + 64),
                           *(_QWORD *)(a2 + 88),
                           *(_QWORD *)(a2 + 72));
  }
  else
  {
    v2 = *(void **)(a2 + 24);
    v3 = RawActivateEndpoint(
           (__int64)v2,
           *(_QWORD *)a2,
           *(_QWORD *)(a2 + 8),
           *(__int128 **)(a2 + 64),
           *(_QWORD *)(a2 + 88),
           *(_QWORD *)(a2 + 72));
    if ( v3 < 0 )
    {
      RawCloseEndpoint(v2, 0LL);
    }
  }
  return (unsigned int)v3;
}
