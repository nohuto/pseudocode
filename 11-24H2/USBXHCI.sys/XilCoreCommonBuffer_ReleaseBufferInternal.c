/*
 * XREFs of XilCoreCommonBuffer_ReleaseBufferInternal
 * Callers:
 *     CommonBuffer_ReleaseBuffer
 *     XilCoreCommonBuffer_ReleaseBuffers
 * Callees:
 *     _guard_dispatch_icall
 *     SecureDmaEnabler_FreeCommonBufferPage
 */

char __fastcall XilCoreCommonBuffer_ReleaseBufferInternal(_BYTE **a1, __int64 a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // eax
  _BYTE *v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _DWORD *v7; // rcx
  _DWORD *v8; // r8
  __int64 v9; // rcx

  v2 = *(_DWORD *)(a2 + 40);
  v3 = 0;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_DWORD *)(a2 + 64) = 0;
  if ( v2 <= 0x1000 )
  {
    v7 = a1 + 4;
    do
    {
      v8 = v7;
      if ( v2 == *v7 )
      {
        break;
      }
      ++v3;
      v7 += 16;
    }
    while ( v3 < 2 );
    v6 = v8 + 8;
    v9 = *((_QWORD *)v8 + 4);
    if ( *(_DWORD **)(v9 + 8) != v8 + 8 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a2 = v9;
    *(_QWORD *)(a2 + 8) = v6;
    *(_QWORD *)(v9 + 8) = a2;
    *v6 = a2;
    ++v8[7];
  }
  else
  {
    v4 = *a1;
    v5 = *(_QWORD *)(a2 + 96);
    if ( v4[80] )
    {
      LOBYTE(v6) = SecureDmaEnabler_FreeCommonBufferPage(*(_QWORD *)(*(_QWORD *)v4 + 104LL), v5);
    }
    else
    {
      LOBYTE(v6) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1664))(
                     WdfDriverGlobals,
                     *(_QWORD *)(v5 + 16));
    }
  }
  return (char)v6;
}
