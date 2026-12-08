/*
 * XREFs of ACPIEcDisconnectHandler
 * Callers:
 *     ACPIEcInternalControl
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIEcDisconnectHandler(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // rbp
  unsigned __int64 NamedPipeType_low; // rsi
  int v7; // r14d
  PVOID v8; // r12
  unsigned __int64 v9; // rsi
  unsigned int v10; // edi
  KIRQL v11; // r11
  int v12; // edx
  __int64 v13; // r10
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x20 )
  {
    return 3221225507LL;
  }
  NamedPipeType_low = LOBYTE(Parameters->NamedPipeType);
  v7 = 1 << (Parameters->NamedPipeType & 0x1F);
  v8 = MmLockPagableDataSection(ACPIEcDisconnectHandler);
  v9 = NamedPipeType_low >> 5;
  v10 = -1073741823;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
  v12 = *(_DWORD *)(a1 + 4 * v9 + 156);
  if ( (v12 & v7) != 0 )
  {
    v10 = 0;
    *(_DWORD *)(a1 + 4 * v9 + 156) = ~v7 & v12;
    v13 = *(unsigned __int8 *)(LOBYTE(Parameters->NamedPipeType) + a1 + 188);
    v14 = *(_DWORD *)(a1 + 4 * v9 + 124);
    if ( (v14 & v7) != 0 )
    {
      *(_DWORD *)(a1 + 4 * v9 + 124) = ~v7 & v14;
      v15 = *(unsigned __int8 *)(a1 + 445);
      if ( *(_BYTE *)(a1 + 445) )
      {
        v16 = *(_QWORD *)(a1 + 448);
        while ( 1 )
        {
          v17 = 3 * v15;
          v15 = *(unsigned __int8 *)(v16 + 24 * v15);
          if ( (_DWORD)v15 == (_DWORD)v13 )
          {
            break;
          }
          if ( !(_DWORD)v15 )
          {
            goto LABEL_11;
          }
        }
        *(_BYTE *)(v16 + 8 * v17) = *(_BYTE *)(v16 + 24 * v13);
      }
    }
LABEL_11:
    *(_BYTE *)(*(_QWORD *)(a1 + 448) + 24 * v13) = *(_BYTE *)(a1 + 446);
    *(_BYTE *)(a1 + 446) = v13;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 88), v11);
  MmUnlockPagableImageSection(v8);
  return v10;
}
