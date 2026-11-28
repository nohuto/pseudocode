/*
 * XREFs of USBPORT_AxCsqPeekNextIrp @ 0x1C00326A0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_AxFindIrpCsq @ 0x1C0032DB4 (USBPORT_AxFindIrpCsq.c)
 */

__int64 __fastcall USBPORT_AxCsqPeekNextIrp(char *Csq, PIRP Irp, PVOID PeekContext)
{
  char *v3; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rcx
  char *v10; // r9
  char *IrpCsq; // rax
  __int64 v12; // rcx
  char *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx

  v3 = Csq - 880;
  v6 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *((_QWORD *)v3 + 2);
  v8 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_DWORD *)v9 = 810580033;
    *(_QWORD *)(v9 + 8) = Irp;
    *(_QWORD *)(v9 + 16) = PeekContext;
    v8 = *(_QWORD *)(v7 + 64);
  }
  if ( !Irp )
  {
    v10 = (char *)*((_QWORD *)v3 + 118);
    goto LABEL_9;
  }
  IrpCsq = (char *)USBPORT_AxFindIrpCsq(v7, Irp, v8);
  v8 = *(_QWORD *)(v7 + 64);
  v10 = IrpCsq;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v12 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v12 + 24) = 0LL;
    *(_DWORD *)v12 = 827357249;
    *(_QWORD *)(v12 + 8) = Irp;
    *(_QWORD *)(v12 + 16) = IrpCsq;
    v8 = *(_QWORD *)(v7 + 64);
  }
  if ( IrpCsq )
  {
    v10 = *(char **)IrpCsq;
LABEL_9:
    if ( v10 )
    {
      v13 = v3 + 944;
      v14 = v8;
      do
      {
        v8 = v14;
        if ( v10 == v13 )
          break;
        v8 = *(_QWORD *)(v7 + 64);
        v15 = v8;
        if ( *(_QWORD *)(v8 + 40) )
        {
          v16 = *(_QWORD *)(v8 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
          *(_QWORD *)(v16 + 24) = 0LL;
          *(_DWORD *)v16 = 844134465;
          *(_QWORD *)(v16 + 8) = Irp;
          *(_QWORD *)(v16 + 16) = v10;
          v8 = *(_QWORD *)(v7 + 64);
          v15 = v8;
        }
        v6 = *((_QWORD *)v10 + 10);
        if ( *(_QWORD *)(v15 + 40) )
        {
          v17 = *(_QWORD *)(v15 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
          *(_DWORD *)v17 = 860911681;
          *(_QWORD *)(v17 + 8) = Irp;
          *(_QWORD *)(v17 + 16) = v10;
          *(_QWORD *)(v17 + 24) = v6;
          v8 = *(_QWORD *)(v7 + 64);
        }
        if ( !PeekContext )
          break;
        v10 = *(char **)v10;
        v14 = v8;
      }
      while ( v10 );
    }
  }
  if ( *(_QWORD *)(v8 + 40) )
  {
    v18 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v18 + 16) = 0LL;
    *(_DWORD *)v18 = 877688897;
    *(_QWORD *)(v18 + 8) = v6;
    *(_QWORD *)(v18 + 24) = v10;
  }
  return v6;
}
