/*
 * XREFs of USBPORT_iEndpointInsertStateList @ 0x1C000FECC
 * Callers:
 *     USBPORT_SetEp_PAUSE @ 0x1C000FCE0 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C0012708 (USBPORT_SetEp_REMOVE.c)
 * Callees:
 *     USBPORT_iReferenceEndpoint @ 0x1C0010740 (USBPORT_iReferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_iEndpointInsertStateList(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbp
  _QWORD *v5; // rdi
  int v6; // r8d
  __int64 v7; // r9
  __int64 v8; // rdx
  _QWORD *v9; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  v5 = (_QWORD *)(a2 + 328);
  if ( *(_QWORD *)(a2 + 328) && *(_QWORD *)(a2 + 336) )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v6 = USBPORT_iReferenceEndpoint(a1, a2, (int)a2 + 576, a2, 1953714245);
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v7 + 40) )
      {
        v8 = *(_QWORD *)(v7 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
        *(_QWORD *)(v8 + 24) = 0LL;
        *(_DWORD *)v8 = 727807091;
        *(_QWORD *)(v8 + 8) = a2;
        *(_QWORD *)(v8 + 16) = v2 + 4568;
      }
      v9 = *(_QWORD **)(v2 + 4576);
      if ( *v9 != v2 + 4568 )
        __fastfail(3u);
      *v5 = v2 + 4568;
      v5[1] = v9;
      *v9 = v5;
      *(_QWORD *)(v2 + 4576) = v5;
    }
  }
  return (unsigned int)v6;
}
