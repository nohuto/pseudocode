/*
 * XREFs of PciRoutingInterface_GetRoutingInfo
 * Callers:
 *     <none>
 * Callees:
 *     PciGetRoutingInfo
 */

__int64 __fastcall PciRoutingInterface_GetRoutingInfo(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _BYTE *a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _QWORD *a8,
        _BYTE *a9,
        _BYTE *a10,
        __int64 a11)
{
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v14; // rbx

  if ( a9 )
  {
    *a9 = 0;
  }
  v11 = PciLegacyDeviceHead;
  if ( PciLegacyDeviceHead )
  {
    while ( 1 )
    {
      v14 = *(_QWORD *)(v11 + 8);
      if ( v14 == a1 )
      {
        break;
      }
      if ( *(_DWORD *)(v11 + 16) == *a2 && *(_DWORD *)(v11 + 20) == *a3 )
      {
        if ( v14 )
        {
          goto LABEL_4;
        }
        *(_QWORD *)(v11 + 8) = a1;
        break;
      }
      v11 = *(_QWORD *)v11;
      if ( !v11 )
      {
        goto LABEL_4;
      }
    }
    if ( a2 )
    {
      *a2 = *(_DWORD *)(v11 + 16);
    }
    if ( a3 )
    {
      *a3 = *(_DWORD *)(v11 + 20);
    }
    if ( a4 )
    {
      *a4 = *(_BYTE *)(v11 + 24);
    }
    if ( a5 )
    {
      *a5 = *(_BYTE *)(v11 + 25);
    }
    if ( a6 )
    {
      *a6 = *(_BYTE *)(v11 + 26);
    }
    if ( a7 )
    {
      *a7 = *(_BYTE *)(v11 + 27);
    }
    if ( a8 )
    {
      *a8 = *(_QWORD *)(v11 + 32);
    }
    return 0LL;
  }
  else
  {
LABEL_4:
    if ( *(PDRIVER_OBJECT *)(a1 + 8) == PciDriverObject
      && (v12 = *(_QWORD *)(a1 + 64)) != 0
      && *(_DWORD *)v12 == 1147757392 )
    {
      if ( a2 )
      {
        *a2 = *(_DWORD *)(v12 + 28);
      }
      if ( a3 )
      {
        *a3 = *(_DWORD *)(v12 + 32);
      }
      if ( a4 )
      {
        *a4 = *(_BYTE *)(v12 + 1084);
      }
      if ( a5 )
      {
        *a5 = *(_BYTE *)(v12 + 49);
      }
      if ( a6 )
      {
        *a6 = *(_BYTE *)(v12 + 41);
      }
      if ( a7 )
      {
        *a7 = *(_BYTE *)(v12 + 42);
      }
      if ( a8 )
      {
        *a8 = *(_QWORD *)(*(_QWORD *)(v12 + 144) + 280LL);
      }
      PciGetRoutingInfo(v12, a10, a11);
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
}
