/*
 * XREFs of ACPIConvertDependenciesToPnpReservations
 * Callers:
 *     ACPIAddInitializationDependencies
 * Callees:
 *     ACPIReserveDependencies
 *     AMLIGetNameSpaceObject
 *     WPP_RECORDER_SF_sL
 */

__int64 __fastcall ACPIConvertDependenciesToPnpReservations(__int64 a1, __int64 *a2, __int64 a3)
{
  int v3; // ebx
  int v4; // esi
  unsigned int v8; // r14d
  __int64 i; // rdi
  __int64 v10; // rbp
  __int64 v11; // rdx
  USHORT v12; // r9
  char v14[4]; // [rsp+30h] [rbp-38h]
  __int64 *v15; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0;
  v4 = 0;
  v15 = 0LL;
  v8 = **(_DWORD **)(a3 + 32);
  if ( v8 )
  {
    for ( i = 0LL; ; i += 40LL )
    {
      v10 = *(_QWORD *)(a3 + 32);
      v3 = AMLIGetNameSpaceObject(*(_BYTE **)(i + v10 + 40), a2, &v15, 0);
      if ( v3 < 0 )
      {
        break;
      }
      v3 = ACPIReserveDependencies(a1, v15);
      if ( v3 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)v3;
        }
        v12 = 22;
        goto LABEL_11;
      }
      if ( ++v4 >= v8 )
      {
        return (unsigned int)v3;
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v3;
    }
    v12 = 21;
LABEL_11:
    *(_DWORD *)v14 = v3;
    WPP_RECORDER_SF_sL(
      WPP_GLOBAL_Control->AutoLogContext,
      v11,
      0x15u,
      v12,
      &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
      *(const char **)(i + v10 + 40),
      *(_DWORD *)v14);
  }
  return (unsigned int)v3;
}
