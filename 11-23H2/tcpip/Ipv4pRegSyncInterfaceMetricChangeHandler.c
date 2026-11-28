/*
 * XREFs of Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C00A3D80
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceMetricChangeHandler(unsigned int *a1, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = 0;
  if ( a3 )
    memmove((void *)(a2 + *a1), (const void *)(a3 + 12), a1[1]);
  else
    v3 = 1;
  *(_BYTE *)(a2 + 6) = v3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids);
  }
  return 0LL;
}
