/*
 * XREFs of ?Input@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180077448
 * Callers:
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800772E0 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<_GUID>::Input(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v3; // r9
  __int64 v4; // rcx
  __int64 i; // r8
  __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // r11
  unsigned __int64 result; // rax
  __int64 v10; // r8
  __int128 *v11; // rdx
  int v12; // r11d
  __int128 v13; // xmm1
  __int128 v14; // xmm0

  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  for ( i = v4; i != *(_QWORD *)(a1 + 24); i += 20LL )
  {
    v6 = *(_QWORD *)i - *a2;
    if ( *(_QWORD *)i == *a2 )
      v6 = *(_QWORD *)(i + 8) - a2[1];
    if ( !v6 && *(_DWORD *)(i + 16) )
      break;
  }
  if ( i == *(_QWORD *)(a1 + 24) )
  {
    v14 = *(_OWORD *)a2;
    *(_DWORD *)(v4 + 16) = 1;
    *(_OWORD *)v4 = v14;
  }
  else
  {
    ++*(_DWORD *)(i + 16);
    v3 = (i - *(_QWORD *)(a1 + 16)) / 20;
  }
  v7 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  *(_DWORD *)(a1 + 8) = v7;
  v8 = *(_QWORD *)(a1 + 16);
  result = ((__int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v8) * (__int128)0x6666666666666667LL) >> 64) >> 3)
         + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v8) * (__int128)0x6666666666666667LL) >> 64) >> 63)
         - 1;
  if ( v3 < result )
  {
    v10 = 20 * v3;
    do
    {
      v11 = (__int128 *)(v10 + v8);
      v12 = *(_DWORD *)(v10 + v8 + 16);
      result = *((unsigned int *)v11 + 9);
      if ( (((unsigned int)(unsigned __int16)v7 + 1) * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * v12)) >> 20 < result )
        break;
      v13 = *v11;
      *v11 = *(__int128 *)((char *)v11 + 20);
      *(__int128 *)((char *)v11 + 20) = v13;
      *((_DWORD *)v11 + 4) = *((_DWORD *)v11 + 9);
      *((_DWORD *)v11 + 9) = v12;
      v8 = *(_QWORD *)(a1 + 16);
      ++v3;
      v10 += 20LL;
      result = ((__int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v8) * (__int128)0x6666666666666667LL) >> 64) >> 3)
             + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v8) * (__int128)0x6666666666666667LL) >> 64) >> 63)
             - 1;
    }
    while ( v3 < result );
  }
  ++*(_DWORD *)a1;
  return result;
}
