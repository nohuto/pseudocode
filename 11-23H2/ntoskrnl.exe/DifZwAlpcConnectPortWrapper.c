/*
 * XREFs of DifZwAlpcConnectPortWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 *     ZwAlpcConnectPort
 */

NTSTATUS __fastcall DifZwAlpcConnectPortWrapper(
        PHANDLE PortHandle,
        PCUNICODE_STRING PortName,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PALPC_PORT_ATTRIBUTES PortAttributes,
        ULONG Flags,
        PSID RequiredServerSid,
        PPORT_MESSAGE ConnectionMessage,
        PSIZE_T BufferLength,
        PALPC_MESSAGE_ATTRIBUTES OutMessageAttributes,
        PALPC_MESSAGE_ATTRIBUTES InMessageAttributes,
        PLARGE_INTEGER Timeout)
{
  __int64 *APIThunkContextById; // rdi
  int v16; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v20; // rdi
  _QWORD *v21; // rbx
  _QWORD v22[14]; // [rsp+68h] [rbp-69h] BYREF
  void *retaddr; // [rsp+100h] [rbp+2Fh]

  memset(v22, 0, 0x68uLL);
  APIThunkContextById = DifGetAPIThunkContextById(497);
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
  LODWORD(v22[7]) = Flags;
  v22[6] = RequiredServerSid;
  v22[5] = ConnectionMessage;
  v22[4] = BufferLength;
  v22[3] = OutMessageAttributes;
  v22[2] = InMessageAttributes;
  v22[1] = Timeout;
  v22[11] = PortHandle;
  v22[10] = PortName;
  v22[9] = ObjectAttributes;
  v22[8] = PortAttributes;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v22);
    }
  }
LABEL_17:
  result = ZwAlpcConnectPort(
             PortHandle,
             PortName,
             ObjectAttributes,
             PortAttributes,
             Flags,
             RequiredServerSid,
             ConnectionMessage,
             BufferLength,
             OutMessageAttributes,
             InMessageAttributes,
             Timeout);
  LODWORD(v22[12]) = result;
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
      return v22[12];
    }
  }
  return result;
}
