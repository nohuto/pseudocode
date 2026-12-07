/*
 * XREFs of DifZwPowerInformationWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ZwPowerInformation
 */

NTSTATUS __fastcall DifZwPowerInformationWrapper(
        POWER_INFORMATION_LEVEL InformationLevel,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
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
  APIThunkContextById = DifGetAPIThunkContextById(577);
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
  DWORD2(v17) = OutputBufferLength;
  DWORD2(v19) = InformationLevel;
  *(_QWORD *)&v19 = InputBuffer;
  DWORD2(v18) = InputBufferLength;
  *(_QWORD *)&v18 = OutputBuffer;
  for ( i = (__int64 *)v10[4]; i != v10 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v17);
    }
  }
LABEL_17:
  result = ZwPowerInformation(InformationLevel, InputBuffer, InputBufferLength, OutputBuffer, OutputBufferLength);
  HIDWORD(v19) = result;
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
      return HIDWORD(v19);
    }
  }
  return result;
}
