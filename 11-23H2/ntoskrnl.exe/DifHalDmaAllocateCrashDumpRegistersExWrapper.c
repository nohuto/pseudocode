/*
 * XREFs of DifHalDmaAllocateCrashDumpRegistersExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     HalDmaAllocateCrashDumpRegistersEx
 */

NTSTATUS __fastcall DifHalDmaAllocateCrashDumpRegistersExWrapper(
        PADAPTER_OBJECT Adapter,
        ULONG NumberOfMapRegisters,
        unsigned __int32 Type,
        PVOID *MapRegisterBase,
        PULONG MapRegistersAvailable)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v10; // rdi
  int v11; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v15; // rdi
  _QWORD *v16; // rbx
  __int128 v17; // [rsp+30h] [rbp-30h] BYREF
  __int128 v18; // [rsp+40h] [rbp-20h]
  __int128 v19; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(126);
  v10 = APIThunkContextById;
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
    v11 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v11 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v17 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v11 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v17 = 0LL;
LABEL_10:
  *((_QWORD *)&v17 + 1) = MapRegistersAvailable;
  *(_QWORD *)&v19 = Adapter;
  *((_QWORD *)&v18 + 1) = __PAIR64__(NumberOfMapRegisters, Type);
  *(_QWORD *)&v18 = MapRegisterBase;
  for ( i = (__int64 *)v10[4]; i != v10 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v17);
    }
  }
LABEL_17:
  result = HalDmaAllocateCrashDumpRegistersEx(
             Adapter,
             NumberOfMapRegisters,
             (HAL_DMA_CRASH_DUMP_REGISTER_TYPE)Type,
             MapRegisterBase,
             MapRegistersAvailable);
  DWORD2(v19) = result;
  if ( v10 )
  {
    v15 = (_QWORD **)(v10 + 6);
    v16 = *v15;
    if ( *v15 != v15 )
    {
      do
      {
        if ( v16 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v16 - 1))(&v17);
        }
        v16 = (_QWORD *)*v16;
      }
      while ( v16 != v15 );
      return DWORD2(v19);
    }
  }
  return result;
}
