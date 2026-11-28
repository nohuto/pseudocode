/*
 * XREFs of Urb_USBPORTStyle_ProcessURB @ 0x1C0007D90
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0006ED0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessSubmitUrbIoctl @ 0x1C00077F0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     Xrb_ProcessURB @ 0x1C0008500 (Xrb_ProcessURB.c)
 * Callees:
 *     Urb_ValidatePipeHandle @ 0x1C0009D90 (Urb_ValidatePipeHandle.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Urb_USBPORTStyle_ProcessURB(__int64 a1, _IRP *a2, ULONG_PTR a3)
{
  __int64 v3; // rbp
  int v4; // esi
  _IRP *v6; // r14
  __int64 v7; // r15
  __int64 v8; // r12
  __int16 v9; // ax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r13
  __int64 v13; // r9
  int v14; // eax
  _QWORD *v15; // rdi
  char v16; // dl
  __int64 v17; // rax
  __int64 v18; // r8
  int v19; // edx
  char v20; // r14
  KIRQL v21; // al
  __int64 i; // rcx
  __int64 v23; // rcx
  bool v24; // zf
  bool v25; // cc
  unsigned int v26; // ecx
  ULONG_PTR v27; // r8
  __int64 v29; // rax
  __int64 *v30; // rdi
  unsigned int v31; // ecx
  __int64 *v32; // rdx
  unsigned int v33; // r10d
  unsigned int v34; // ecx
  unsigned int v35; // eax
  int v36; // r10d
  __int64 v37; // rax

  v3 = *(unsigned __int16 *)(a3 + 2);
  v4 = 0;
  *(_DWORD *)(a3 + 16) &= 0xFF000000;
  *(_DWORD *)(a3 + 4) = 0;
  v6 = a2;
  v7 = a1;
  if ( (unsigned int)v3 > 0x34 )
  {
    v19 = -2147483136;
    v4 = -1073741811;
    goto LABEL_18;
  }
  v8 = 24 * v3;
  v9 = *((_WORD *)&UrbDispatchTable + 12 * v3 + 4);
  if ( v9 && v9 != *(_WORD *)a3 )
  {
    v19 = -2147482880;
    v4 = -1073741811;
    goto LABEL_18;
  }
  v10 = *(_QWORD *)(a3 + 8);
  if ( !v10 )
  {
    v19 = -2147482880;
    v4 = -1073741811;
    goto LABEL_18;
  }
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v10,
          off_1C002A8C0);
  if ( *(_BYTE *)(v12 + 396) )
  {
    v19 = -1073713152;
    v4 = -1073741810;
    goto LABEL_18;
  }
  v13 = 0LL;
  v14 = *(_DWORD *)((char *)&UrbDispatchTable + v8 + 16);
  if ( (v14 & 1) == 0 )
  {
    if ( (v14 & 0x40) != 0 )
    {
      v30 = *(__int64 **)(a3 + 24);
      if ( !(unsigned __int8)Urb_ValidatePipeHandle(v12, v30, v11, 0LL) )
      {
        v19 = -2147482112;
        goto LABEL_96;
      }
      v13 = *v30;
      if ( *((_DWORD *)v30 + 4) == 1 )
      {
        v19 = 0;
        goto LABEL_18;
      }
    }
    goto LABEL_40;
  }
  *(_DWORD *)(a3 + 64) = KeGetCurrentProcessorNumberEx(0LL);
  if ( (*(_DWORD *)((_BYTE *)&UrbDispatchTable + v8 + 16) & 4) != 0 )
  {
    v29 = *(_QWORD *)(v12 + 248);
    *(_DWORD *)(a3 + 32) |= 8u;
    *(_QWORD *)(a3 + 24) = v29;
  }
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 && ((_DWORD)v3 == 50 || (_DWORD)v3 == 8) )
    *(_QWORD *)(a3 + 24) = *(_QWORD *)(v12 + 248);
  if ( *(_QWORD *)(a3 + 56) && (_DWORD)v3 != 50 )
  {
    v19 = -2147482880;
    v4 = -1073741811;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)((_BYTE *)&UrbDispatchTable + v8 + 16) & 8) != 0 )
  {
    *(_QWORD *)(a3 + 40) = 0LL;
    *(_QWORD *)(a3 + 48) = 0LL;
    *(_DWORD *)(a3 + 36) = 0;
  }
  v15 = *(_QWORD **)(a3 + 24);
  if ( !v15 || *((_BYTE *)v15 + 8) )
  {
LABEL_16:
    v16 = 0;
    v17 = *(_QWORD *)(v12 + 448);
    v18 = v17 - 56;
    if ( v12 + 448 != v17 )
    {
      do
      {
        v37 = *(_QWORD *)(v18 + 56);
        if ( *(_BYTE *)(v18 + 138) )
          v16 = 1;
        v18 = v37 - 56;
      }
      while ( v12 + 448 != v37 );
      if ( v16 )
      {
        DbgPrint("Client attempted I/O on stale or invalid pipe handle 0x%p", v15);
        if ( !KdRefreshDebuggerNotPresent() )
          __debugbreak();
      }
    }
    v19 = -2147482112;
    v4 = -1073741811;
    goto LABEL_18;
  }
  if ( *(_BYTE *)(v12 + 401) )
  {
    v20 = 0;
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 128));
    for ( i = *(_QWORD *)(v12 + 112); ; i = *(_QWORD *)(v23 + 272) )
    {
      v23 = i - 272;
      if ( v12 + 112 == v23 + 272 )
        break;
      if ( v15 == (_QWORD *)(v23 + 16) )
      {
        v20 = 1;
        break;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 128), v21);
    v24 = v20 == 0;
    v6 = a2;
    if ( v24 )
      goto LABEL_16;
    v7 = a1;
  }
  else if ( (_QWORD *)v15[4] != v15 )
  {
    goto LABEL_16;
  }
  v13 = *v15;
  if ( *((_DWORD *)v15 + 4) == 1 )
  {
    v19 = -2147482880;
    v4 = -1073741811;
    goto LABEL_18;
  }
  switch ( (_DWORD)v3 )
  {
    case 9:
      if ( ((*((_DWORD *)v15 + 3) - 2) & 0xFFFFFFFD) != 0 )
      {
        v19 = -2147482112;
        v4 = -1073741811;
      }
      else
      {
        v19 = 0;
      }
      v25 = *(_DWORD *)(a3 + 36) <= *((_DWORD *)v15 + 5);
LABEL_34:
      if ( !v25 )
        goto LABEL_53;
      if ( v4 < 0 )
        goto LABEL_18;
      break;
    case 0xA:
      if ( *((_DWORD *)v15 + 3) != 3 )
      {
        v19 = -2147482112;
        v4 = -1073741811;
        goto LABEL_18;
      }
      break;
    case 0x32:
    case 8:
      if ( *((_DWORD *)v15 + 3) == 1 )
      {
        v19 = 0;
      }
      else
      {
        v19 = -2147482112;
        v4 = -1073741811;
      }
      v31 = *(_DWORD *)(a3 + 36);
      if ( v31 > *((_DWORD *)v15 + 5) && (*(_DWORD *)(a3 + 16) & 0x40000000) == 0 )
        goto LABEL_53;
      v25 = v31 <= 0xFFFF;
      goto LABEL_34;
  }
  v26 = *(_DWORD *)(a3 + 36);
  if ( v26 )
  {
    if ( !*(_QWORD *)(a3 + 40) && !*(_QWORD *)(a3 + 48) )
      goto LABEL_53;
    goto LABEL_38;
  }
  if ( !*(_QWORD *)(a3 + 48) )
  {
LABEL_38:
    if ( *((_DWORD *)v15 + 3) == 1
      && (v26 > *((_DWORD *)v15 + 5) && (*(_DWORD *)(a3 + 16) & 0x40000000) == 0 || v26 > 0xFFFF) )
    {
      goto LABEL_53;
    }
    v27 = *(_QWORD *)(a3 + 48);
    if ( v27 )
    {
      v32 = *(__int64 **)v27;
      if ( *(_QWORD *)v27 )
      {
        v33 = *(_DWORD *)(v27 + 40);
        if ( v26 > v33 )
        {
          if ( ((v33 + *(_DWORD *)(v27 + 44)) & 0xFFF) != 0 )
            goto LABEL_76;
          v34 = v26 - v33;
          while ( 1 )
          {
            v35 = *((_DWORD *)v32 + 10);
            v36 = *((_DWORD *)v32 + 11);
            if ( v34 <= v35 )
              break;
            if ( !v36 && (v35 & 0xFFF) == 0 )
            {
              v32 = (__int64 *)*v32;
              v34 -= v35;
              if ( v32 )
                continue;
            }
            goto LABEL_76;
          }
          if ( v36 )
          {
LABEL_76:
            if ( *(_BYTE *)(*(_QWORD *)(v12 + 24) + 1017LL) )
              KeBugCheckEx(0x144u, 0x807uLL, v27, a3, 0LL);
          }
        }
      }
    }
LABEL_40:
    *(_DWORD *)(a3 + 4) = 0x40000000;
    return (*(unsigned int (__fastcall **)(__int64, _IRP *, ULONG_PTR, __int64))((char *)&UrbDispatchTable + v8))(
             v7,
             v6,
             a3,
             v13);
  }
LABEL_53:
  v19 = -2147482880;
LABEL_96:
  v4 = -1073741811;
LABEL_18:
  if ( v6 )
  {
    if ( (_FILE_OBJECT *)a3 == v6->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 - 68) = -1412628480;
    *(_DWORD *)(a3 + 4) = v19;
    v6->IoStatus.Status = v4;
    v6->IoStatus.Information = 0LL;
    IofCompleteRequest(v6, 0);
  }
  return (unsigned int)v4;
}
