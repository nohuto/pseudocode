/*
 * XREFs of USBPORT_iReferenceEndpoint @ 0x1C0010740
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00084A0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_iEndpointInsertStateList @ 0x1C000FECC (USBPORT_iEndpointInsertStateList.c)
 *     USBPORT_Core_FlushController @ 0x1C0010164 (USBPORT_Core_FlushController.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C0010668 (USBPORT_ReferenceEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_iReferenceEndpoint(__int64 a1, _DWORD *a2, _QWORD *a3, __int64 a4, int a5)
{
  _DWORD *v7; // r8
  unsigned int v10; // esi
  _DWORD *Pool2; // rax
  ULONG_PTR v12; // r10
  int v13; // r8d
  __int64 v14; // r8
  __int64 v15; // rdx
  _DWORD *v16; // rbx
  _QWORD *v17; // rcx
  __int64 v19; // rdx

  v7 = *(_DWORD **)(a1 + 64);
  if ( *v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v7, 0x4F444648uLL, 0LL);
  if ( !a3 )
    return 3221225485LL;
  v10 = 0;
  *a3 = 0LL;
  if ( !a2 )
    return 3221225485LL;
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, 56LL, 1885500277LL);
  if ( !Pool2 )
    Pool2 = a2 + 160;
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x4F444648uLL, 0LL);
  v13 = a2[24];
  if ( ((v13 - 2) & 0xFFFFFFFA) != 0 || v13 == 6 )
  {
    if ( Pool2 == a2 + 160 )
    {
      if ( *(_QWORD *)(v12 + 40) )
      {
        v19 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v19 = 726823013;
        *(_QWORD *)(v19 + 8) = a2;
        *(_QWORD *)(v19 + 16) = 0LL;
        *(_QWORD *)(v19 + 24) = a4;
      }
      ++a2[138];
    }
    else
    {
      Pool2[10] = a5;
      *((_QWORD *)Pool2 + 3) = a2;
      Pool2[4] = 1718767685;
      *((_QWORD *)Pool2 + 4) = a4;
      *((_QWORD *)Pool2 + 6) = KeGetCurrentThread();
      v14 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v14 + 40) )
      {
        v15 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v15 = 728920165;
        *(_QWORD *)(v15 + 8) = a2;
        *(_QWORD *)(v15 + 16) = Pool2;
        *(_QWORD *)(v15 + 24) = a4;
      }
      v16 = a2 + 128;
      v17 = (_QWORD *)*((_QWORD *)v16 + 1);
      if ( (_DWORD *)*v17 != v16 )
        __fastfail(3u);
      *(_QWORD *)Pool2 = v16;
      *((_QWORD *)Pool2 + 1) = v17;
      *v17 = Pool2;
      *((_QWORD *)v16 + 1) = Pool2;
    }
    *a3 = Pool2;
  }
  else
  {
    v10 = -1073741810;
    if ( Pool2 != a2 + 160 )
      ExFreePoolWithTag(Pool2, 0x70627375u);
  }
  return v10;
}
