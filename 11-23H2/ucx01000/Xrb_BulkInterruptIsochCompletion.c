/*
 * XREFs of Xrb_BulkInterruptIsochCompletion @ 0x1C00060E0
 * Callers:
 *     <none>
 * Callees:
 *     Etw_UrbComplete @ 0x1C0006670 (Etw_UrbComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Xrb_BulkInterruptIsochCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, char *Context)
{
  int v4; // ebp
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rsi
  int v9; // eax
  bool v11; // zf
  unsigned int i; // edx
  __int64 v13; // rax
  __int64 v14; // rax

  v4 = *((_DWORD *)Context + 1);
  if ( *((_WORD *)Context + 1) == 56 )
  {
LABEL_2:
    v6 = 36LL;
  }
  else
  {
    switch ( *((_WORD *)Context + 1) )
    {
      case '9':
      case ':':
        v6 = 52LL;
        break;
      default:
        goto LABEL_2;
    }
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *((_QWORD *)Context + 1),
         off_1C002A8C0);
  if ( v4 != 0x40000000 )
  {
    v8 = v7;
    *(_QWORD *)(v7 + 408) = MEMORY[0xFFFFF78000000014];
    if ( v4 < 0 )
    {
      ++*(_DWORD *)(v7 + 404);
      if ( _InterlockedExchange((volatile __int32 *)(v7 + 380), 0) == 1 )
      {
        v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v7 + 32),
                off_1C002A8C0);
        (*(void (__fastcall **)(_QWORD, _QWORD))(v14 + 432))(*(_QWORD *)(v14 + 416), *(_QWORD *)(v8 + 40));
      }
    }
    else if ( v4 == 1 )
    {
LABEL_6:
      v9 = 0;
LABEL_7:
      Irp->IoStatus.Status = v9;
      goto LABEL_8;
    }
    if ( v4 <= -1073738240 )
    {
      if ( v4 == -1073738240 )
      {
        v9 = -1073741637;
        goto LABEL_7;
      }
      if ( v4 == -2147483136 || v4 == -2147482880 || v4 == -2147482112 || v4 == -1073739264 )
      {
        v9 = -1073741811;
        goto LABEL_7;
      }
      goto LABEL_38;
    }
    if ( v4 == -1073737728 )
    {
      v9 = -1073741670;
      goto LABEL_7;
    }
    if ( v4 != -1073713152 )
    {
      if ( v4 == -1073676288 )
      {
        v9 = -1073741536;
        goto LABEL_7;
      }
      if ( !v4 )
        goto LABEL_6;
LABEL_38:
      v9 = -1073741823;
      goto LABEL_7;
    }
LABEL_32:
    v9 = -1073741810;
    goto LABEL_7;
  }
  ++*(_DWORD *)(v7 + 404);
  *(_DWORD *)&Context[v6] = 0;
  if ( *(_BYTE *)(v7 + 396) )
  {
    *((_DWORD *)Context + 1) = -1073713152;
    goto LABEL_32;
  }
  v11 = *((_WORD *)Context + 1) == 10;
  *((_DWORD *)Context + 1) = -1073676288;
  if ( v11 )
  {
    for ( i = 0; i < *((_DWORD *)Context + 33); *(_DWORD *)&Context[12 * v13 + 148] = -1 )
      v13 = i++;
    *((_DWORD *)Context + 34) = 0;
  }
LABEL_8:
  if ( Irp->PendingReturned )
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( *((_WORD *)Context + 1) == 56 )
  {
LABEL_11:
    if ( (*((_DWORD *)Context + 4) & 0x20000000) != 0 )
    {
      MmUnlockPages(*((PMDL *)Context + 6));
      IoFreeMdl(*((PMDL *)Context + 6));
      *((_DWORD *)Context + 4) &= ~0x20000000u;
      *((_QWORD *)Context + 6) = 0LL;
    }
  }
  else
  {
    switch ( *((_WORD *)Context + 1) )
    {
      case '9':
      case ':':
        break;
      default:
        goto LABEL_11;
    }
  }
  *((_DWORD *)Context - 17) = -1412628480;
  Etw_UrbComplete(Irp, Context);
  return 0LL;
}
