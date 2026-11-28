/*
 * XREFs of USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C000D050
 * Callers:
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000A4C0 (USBPORT_Core_UsbIocDpc_Worker.c)
 * Callees:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C000DAD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0010468 (USBPORT_ReleaseEpListLock.c)
 */

__int64 __fastcall USBPORT_Core_iIrpCsqCompleteDoneTransfer(_QWORD *Object, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  __int64 v4; // rsi
  __int64 v8; // r13
  __int64 v9; // rax
  ULONG_PTR v10; // r8
  int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  PIRP v15; // rax
  ULONG_PTR v16; // rsi
  PIRP v17; // r12
  __int64 v18; // rdx
  KIRQL v19; // al
  unsigned __int8 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx

  v4 = Object[8];
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  v8 = *(_QWORD *)(a2 + 232);
  if ( v8 )
    *(_DWORD *)(v8 + 4) = *(_DWORD *)(a2 + 200);
  v9 = *(_QWORD *)(a2 + 440);
  if ( *(_DWORD *)(v9 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a2 + 440), 0x66725045uLL, 0LL);
  v10 = *(_QWORD *)(v9 + 24);
  if ( *(_DWORD *)(v10 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x50456368uLL, 0LL);
  if ( !*(_QWORD *)(a2 + 208) )
  {
    v27 = Object[8];
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_DWORD *)v28 = 1515278403;
      *(_QWORD *)(v28 + 8) = a2;
      *(_QWORD *)(v28 + 16) = v8;
      *(_QWORD *)(v28 + 24) = *(int *)(a2 + 216);
    }
    goto LABEL_27;
  }
  v11 = *(_DWORD *)(a2 + 216);
  v12 = Object[8];
  switch ( v11 )
  {
    case 3:
      if ( *(_QWORD *)(v12 + 40) )
      {
        v13 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v13 = 827412547;
        *(_QWORD *)(v13 + 8) = a2;
        *(_QWORD *)(v13 + 16) = *(_QWORD *)(a2 + 208);
        *(_QWORD *)(v13 + 24) = v8;
      }
      if ( a3 )
        *(_DWORD *)(a3 + 296) = 0;
      v14 = Object[8];
      if ( *(_DWORD *)v14 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
      *(_DWORD *)(v14 + 4616) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 4608), a4);
      v15 = IoCsqRemoveIrp((PIO_CSQ)(v4 + 800), (PIO_CSQ_IRP_CONTEXT)(a2 + 576));
      v16 = Object[8];
      v17 = v15;
      if ( *(_QWORD *)(v16 + 40) )
      {
        v18 = *(_QWORD *)(v16 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
        *(_DWORD *)v18 = 844189763;
        *(_QWORD *)(v18 + 8) = a2;
        *(_QWORD *)(v18 + 16) = v15;
        *(_QWORD *)(v18 + 24) = v8;
        v16 = Object[8];
      }
      if ( *(_DWORD *)v16 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v16, 0x4F444648uLL, 0LL);
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v16 + 4608));
      *(_DWORD *)(v16 + 4616) = 1;
      v20 = v19;
      if ( a3 )
        *(_DWORD *)(a3 + 296) = 1;
      v21 = Object[8];
      if ( v17 )
      {
        if ( *(_QWORD *)(v21 + 40) )
        {
          v22 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v22 = 860966979;
          *(_QWORD *)(v22 + 8) = a2;
          *(_QWORD *)(v22 + 16) = *(_QWORD *)(a2 + 208);
          *(_QWORD *)(v22 + 24) = v8;
        }
        v23 = *(_QWORD *)(a2 + 32);
        v24 = (_QWORD *)(a2 + 32);
        if ( *(_QWORD *)(v23 + 8) != a2 + 32 || (v25 = *(_QWORD **)(a2 + 40), (_QWORD *)*v25 != v24) )
          __fastfail(3u);
        *v25 = v23;
        *(_QWORD *)(v23 + 8) = v25;
        *v24 = 0LL;
        *(_QWORD *)(a2 + 40) = 0LL;
LABEL_24:
        *(_DWORD *)(a2 + 216) = 0;
        return USBPORT_Core_iCompleteDoneTransfer(Object, v20);
      }
      v30 = *(_DWORD *)(a2 + 216);
      switch ( v30 )
      {
        case 2:
          if ( *(_QWORD *)(v21 + 40) )
          {
            v31 = *(_QWORD *)(v21 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
            *(_DWORD *)v31 = 877744195;
            *(_QWORD *)(v31 + 8) = a2;
            *(_QWORD *)(v31 + 16) = *(_QWORD *)(a2 + 208);
            *(_QWORD *)(v31 + 24) = v8;
          }
          goto LABEL_24;
        case 10:
          if ( *(_QWORD *)(v21 + 40) )
          {
            v32 = *(_QWORD *)(v21 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
            *(_DWORD *)v32 = 894521411;
            *(_QWORD *)(v32 + 8) = a2;
            *(_QWORD *)(v32 + 16) = *(_QWORD *)(a2 + 208);
            *(_QWORD *)(v32 + 24) = v8;
          }
          *(_DWORD *)(a2 + 216) = 8;
          if ( !a3 )
            return USBPORT_ReleaseEpListLock(Object, v20);
          break;
        case 3:
          if ( *(_QWORD *)(v21 + 40) )
          {
            v33 = *(_QWORD *)(v21 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
            *(_DWORD *)v33 = 911298627;
            *(_QWORD *)(v33 + 8) = a2;
            *(_QWORD *)(v33 + 16) = *(_QWORD *)(a2 + 208);
            *(_QWORD *)(v33 + 24) = v8;
          }
          *(_DWORD *)(a2 + 216) = 1;
          if ( !a3 )
            return USBPORT_ReleaseEpListLock(Object, v20);
          break;
        default:
          if ( *(_QWORD *)(v21 + 40) )
          {
            v34 = *(_QWORD *)(v21 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
            *(_DWORD *)v34 = 928075843;
            *(_QWORD *)(v34 + 8) = a2;
            *(_QWORD *)(v34 + 16) = *(_QWORD *)(a2 + 208);
            *(_QWORD *)(v34 + 24) = *(int *)(a2 + 216);
          }
          if ( !a3 )
            return USBPORT_ReleaseEpListLock(Object, v20);
          break;
      }
      *(_DWORD *)(a3 + 296) = 0;
      return USBPORT_ReleaseEpListLock(Object, v20);
    case 10:
      if ( *(_QWORD *)(v12 + 40) )
      {
        v35 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v35 = 944853059;
        *(_QWORD *)(v35 + 8) = a2;
        *(_QWORD *)(v35 + 16) = *(_QWORD *)(a2 + 208);
        *(_QWORD *)(v35 + 24) = v8;
      }
      *(_DWORD *)(a2 + 216) = 8;
      if ( !a3 )
        return USBPORT_ReleaseEpListLock(Object, a4);
      goto LABEL_64;
    case 2:
      if ( *(_QWORD *)(v12 + 40) )
      {
        v29 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v29 = 961630275;
        *(_QWORD *)(v29 + 8) = a2;
        *(_QWORD *)(v29 + 16) = *(_QWORD *)(a2 + 208);
        *(_QWORD *)(v29 + 24) = v8;
      }
LABEL_27:
      *(_DWORD *)(a2 + 216) = 0;
      return USBPORT_Core_iCompleteDoneTransfer(Object, a4);
  }
  if ( *(_QWORD *)(v12 + 40) )
  {
    v36 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v36 = 1481723971;
    *(_QWORD *)(v36 + 8) = a2;
    *(_QWORD *)(v36 + 16) = *(_QWORD *)(a2 + 208);
    *(_QWORD *)(v36 + 24) = *(int *)(a2 + 216);
  }
  if ( a3 )
LABEL_64:
    *(_DWORD *)(a3 + 296) = 0;
  return USBPORT_ReleaseEpListLock(Object, a4);
}
