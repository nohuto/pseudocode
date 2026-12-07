/*
 * XREFs of IppValidateRouteLookup
 * Callers:
 *     IppProcessPhysicalInterfaceRequest
 *     IppRouteToDestination
 *     IppSendDatagramsCommon
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppGetInterfaceScopeZoneInline
 */

__int64 __fastcall IppValidateRouteLookup(__int64 a1, __int64 a2, int *a3, unsigned int *a4, __int64 a5)
{
  int InterfaceScopeZoneInline; // eax
  int v9; // r8d

  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 40) + 176LL))(a2) )
  {
    return 3221225991LL;
  }
  if ( !a5 )
  {
    goto LABEL_3;
  }
  if ( *(_DWORD *)(a5 + 24) != 1 )
  {
    return 3221225991LL;
  }
  if ( !a4 )
  {
    a4 = *(unsigned int **)(a5 + 8);
LABEL_3:
    if ( !a4 )
    {
      return 0LL;
    }
    goto LABEL_8;
  }
  if ( a4 != *(unsigned int **)(a5 + 8) )
  {
    return 3221225991LL;
  }
LABEL_8:
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a4, (unsigned int)*a3 >> 28);
  if ( (v9 & 0xFFFFFFF) == 0 )
  {
    *a3 = v9 ^ (InterfaceScopeZoneInline ^ v9) & 0xFFFFFFF;
    return 0LL;
  }
  return InterfaceScopeZoneInline != (v9 & 0xFFFFFFF) ? 0xC0000207 : 0;
}
