/*
 * XREFs of RtlCopyContext
 * Callers:
 *     <none>
 * Callees:
 *     RtlpCopyKernelCetChunk
 *     RtlpCopyLegacyContext
 *     RtlpCopyXStateChunk
 *     RtlpGetContextFlagsLocation
 *     RtlpValidateContextFlags
 */

NTSTATUS RtlCopyContext(PCONTEXT Context, ULONG ContextFlags, PCONTEXT Source)
{
  M128A *v6; // rdi
  M128A *XmmRegisters; // rsi
  NTSTATUS result; // eax
  int v9; // edx
  int *v10; // rax
  int *v11; // r8
  int v12; // r12d
  int v13; // ebp
  ULONG v14; // ebp
  __int64 v15; // rcx
  NTSTATUS v16; // ebx
  __int64 v17; // rcx
  char v18; // bp
  int v19; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *ContextFlagsLocation; // [rsp+38h] [rbp-30h]
  int v21; // [rsp+88h] [rbp+20h] BYREF

  v6 = 0LL;
  XmmRegisters = 0LL;
  result = RtlpValidateContextFlags(ContextFlags, 0LL);
  if ( result >= 0 )
  {
    ContextFlagsLocation = (_DWORD *)RtlpGetContextFlagsLocation((__int64)Context, ContextFlags);
    v10 = (int *)RtlpGetContextFlagsLocation((__int64)Source, v9);
    v12 = *v11;
    v13 = *v10;
    result = RtlpValidateContextFlags(ContextFlags | *v10 | *v11, 0LL);
    if ( result >= 0 )
    {
      v14 = ContextFlags & v13;
      result = RtlpValidateContextFlags(v14, &v19);
      if ( result >= 0 )
      {
        result = RtlpValidateContextFlags(v12, &v21);
        v16 = result;
        if ( result >= 0 )
        {
          if ( (~v21 & v19) != 0 )
          {
            return STATUS_BUFFER_OVERFLOW;
          }
          else
          {
            RtlpCopyLegacyContext(v15, (__int64)Context, v14, (__int64)Source);
            *ContextFlagsLocation |= v12;
            if ( (v21 & 0xFFFFFFFE) != 0 )
            {
              if ( (v14 & 0x10000) != 0 )
              {
                XmmRegisters = (M128A *)((char *)&Source->1 + 460);
                v6 = (M128A *)((char *)&Context->1 + 460);
                LOBYTE(v17) = (v12 & 0x10020) != 65568;
                if ( ((unsigned __int8)v17 & ((v14 & 0x10020) == 65568)) != 0 )
                {
                  *((_DWORD *)&Context->1 + 118) = 716;
                }
              }
              else if ( (ContextFlags & 0x100000) != 0 )
              {
                XmmRegisters = (M128A *)&Source[1];
                v6 = (M128A *)&Context[1];
              }
              else if ( (ContextFlags & 0x200000) != 0 )
              {
                XmmRegisters = Source->FltSave.XmmRegisters;
                v6 = Context->FltSave.XmmRegisters;
              }
              else if ( (ContextFlags & 0x400000) != 0 )
              {
                XmmRegisters = &Source->VectorRegister[9];
                v6 = &Context->VectorRegister[9];
              }
            }
            v18 = v19;
            if ( (v19 & 2) == 0
              || (result = RtlpCopyXStateChunk(
                             v17,
                             (__int64)v6,
                             (__int64)v6,
                             (__int64)XmmRegisters,
                             (__int64)XmmRegisters),
                  v16 = result,
                  result >= 0) )
            {
              if ( (v18 & 4) == 0 )
              {
                return v16;
              }
              result = RtlpCopyKernelCetChunk(
                         v17,
                         (__int64)v6,
                         (__int64)v6,
                         (__int64)XmmRegisters,
                         (__int64)XmmRegisters);
              v16 = result;
              if ( result >= 0 )
              {
                return v16;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
