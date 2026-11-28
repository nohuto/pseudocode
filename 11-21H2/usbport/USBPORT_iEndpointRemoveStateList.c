/*
 * XREFs of USBPORT_iEndpointRemoveStateList @ 0x1C000FFAC
 * Callers:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C0001320 (USBPORT_ProcessNeoStateChangeList.c)
 * Callees:
 *     USBPORT_iDereferenceEndpoint @ 0x1C00105B0 (USBPORT_iDereferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_iEndpointRemoveStateList(__int64 a1, _QWORD *a2)
{
  _DWORD *v2; // r8
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx

  v2 = *(_DWORD **)(a1 + 64);
  if ( *v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v2, 0x4F444648uLL, 0LL);
  v5 = a2 + 41;
  v6 = a2[41];
  if ( *(_QWORD **)(v6 + 8) != a2 + 41 || (v7 = (_QWORD *)a2[42], (_QWORD *)*v7 != v5) )
    __fastfail(3u);
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  *v5 = 0LL;
  a2[42] = 0LL;
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 761361523;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = a2[72];
    *(_QWORD *)(v9 + 24) = 0LL;
  }
  v10 = a2[72];
  a2[72] = 0LL;
  return USBPORT_iDereferenceEndpoint(a1, v10);
}
