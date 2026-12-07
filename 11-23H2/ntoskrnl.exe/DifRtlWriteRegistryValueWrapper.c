/*
 * XREFs of DifRtlWriteRegistryValueWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     RtlWriteRegistryValue
 */

NTSTATUS __fastcall DifRtlWriteRegistryValueWrapper(
        ULONG RelativeTo,
        PCWSTR Path,
        PCWSTR ValueName,
        ULONG ValueType,
        PVOID ValueData,
        ULONG ValueLength)
{
  __int64 *APIThunkContextById; // rdi
  int v11; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v15; // rdi
  _QWORD *v16; // rbx
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h]
  __int128 v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+28h]

  v20 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(444);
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
  *(_QWORD *)&v18 = ValueData;
  DWORD2(v17) = ValueLength;
  LODWORD(v20) = RelativeTo;
  *((_QWORD *)&v19 + 1) = Path;
  *(_QWORD *)&v19 = ValueName;
  DWORD2(v18) = ValueType;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v17);
    }
  }
LABEL_17:
  result = RtlWriteRegistryValue(RelativeTo, Path, ValueName, ValueType, ValueData, ValueLength);
  HIDWORD(v20) = result;
  if ( APIThunkContextById )
  {
    v15 = (_QWORD **)(APIThunkContextById + 6);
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
      return HIDWORD(v20);
    }
  }
  return result;
}
