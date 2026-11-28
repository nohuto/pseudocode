/*
 * XREFs of USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C00334F8
 * Callers:
 *     USBPORT_ProcessURB @ 0x1C0003450 (USBPORT_ProcessURB.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C000DAD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 * Callees:
 *     memmove @ 0x1C00192C0 (memmove.c)
 */

void __fastcall USBPORT_Core_RevertIsoTegraDoubleBuffers(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r14
  _QWORD *v4; // rbx
  __int64 v6; // rsi
  _QWORD *i; // rdi
  __int64 v8; // rax
  _QWORD *v9; // rcx
  KIRQL v10; // r8
  __int64 v11; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rsi

  v2 = (_QWORD *)(a1 + 416);
  v4 = *(_QWORD **)(a1 + 416);
  v6 = *v4;
  for ( i = v4 - 1; ; v4 = i + 1 )
  {
    v15 = (_QWORD *)(v6 - 8);
    if ( v2 == v4 )
      break;
    if ( !*(_DWORD *)(a2 + 448) && *(_DWORD *)(a1 + 196) )
      memmove((void *)i[3], (const void *)i[5], *((unsigned int *)i + 8));
    v8 = *v4;
    if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v9 = (_QWORD *)v4[1], (_QWORD *)*v9 != v4) )
LABEL_15:
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    v10 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(a2 + 24));
    v11 = *(_QWORD *)(a2 + 24);
    if ( *((_BYTE *)i + 48) )
    {
      v12 = *(_QWORD **)(v11 + 16);
      if ( *v12 != v11 + 8 )
        goto LABEL_15;
      *v4 = v11 + 8;
      v4[1] = v12;
      *v12 = v4;
      *(_QWORD *)(v11 + 16) = v4;
    }
    else
    {
      v13 = *(_QWORD **)(v11 + 32);
      v14 = v11 + 24;
      if ( *v13 != v14 )
        goto LABEL_15;
      *v4 = v14;
      v4[1] = v13;
      *v13 = v4;
      *(_QWORD *)(v14 + 8) = v4;
    }
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(a2 + 24), v10);
    i = v15;
    v6 = v15[1];
  }
}
