/*
 * XREFs of DifIoConnectInterruptWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     IoConnectInterrupt
 *     memset
 */

NTSTATUS __fastcall DifIoConnectInterruptWrapper(
        PKINTERRUPT *InterruptObject,
        PKSERVICE_ROUTINE ServiceRoutine,
        PVOID ServiceContext,
        PKSPIN_LOCK SpinLock,
        ULONG Vector,
        KIRQL Irql,
        KIRQL SynchronizeIrql,
        KINTERRUPT_MODE InterruptMode,
        BOOLEAN ShareVector,
        KAFFINITY ProcessorEnableMask,
        BOOLEAN FloatingSave)
{
  __int64 *APIThunkContextById; // rdi
  int v16; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v20; // rdi
  _QWORD *v21; // rbx
  _QWORD v22[10]; // [rsp+68h] [rbp-49h] BYREF
  void *retaddr; // [rsp+E0h] [rbp+2Fh]

  memset(v22, 0, sizeof(v22));
  APIThunkContextById = DifGetAPIThunkContextById(149);
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  if ( ViVerifierEnabled && (VfRuleClasses & 0xFF217644) != 0 || (VfRuleClasses & 0x800000000LL) == 0 )
  {
    if ( (*((_DWORD *)APIThunkContextById + 3) & 0x20) == 0 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v16 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v16 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      v22[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v16 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v22[0] = 0LL;
LABEL_10:
  HIDWORD(v22[4]) = Vector;
  BYTE1(v22[4]) = Irql;
  LOBYTE(v22[4]) = SynchronizeIrql;
  HIDWORD(v22[3]) = InterruptMode;
  LOBYTE(v22[3]) = ShareVector;
  v22[2] = ProcessorEnableMask;
  LOBYTE(v22[1]) = FloatingSave;
  v22[8] = InterruptObject;
  v22[7] = ServiceRoutine;
  v22[6] = ServiceContext;
  v22[5] = SpinLock;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v22);
    }
  }
LABEL_17:
  result = IoConnectInterrupt(
             InterruptObject,
             ServiceRoutine,
             ServiceContext,
             SpinLock,
             Vector,
             Irql,
             SynchronizeIrql,
             InterruptMode,
             ShareVector,
             ProcessorEnableMask,
             FloatingSave);
  LODWORD(v22[9]) = result;
  if ( APIThunkContextById )
  {
    v20 = (_QWORD **)(APIThunkContextById + 6);
    v21 = *v20;
    if ( *v20 != v20 )
    {
      do
      {
        if ( v21 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(_QWORD *))*(v21 - 1))(v22);
        }
        v21 = (_QWORD *)*v21;
      }
      while ( v21 != v20 );
      return v22[9];
    }
  }
  return result;
}
