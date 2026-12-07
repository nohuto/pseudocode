/*
 * XREFs of DifZwAccessCheckAndAuditAlarmWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 *     ZwAccessCheckAndAuditAlarm
 */

NTSTATUS __fastcall DifZwAccessCheckAndAuditAlarmWrapper(
        PCUNICODE_STRING SubsystemName,
        PVOID HandleId,
        PCUNICODE_STRING ObjectTypeName,
        PCUNICODE_STRING ObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ACCESS_MASK DesiredAccess,
        PGENERIC_MAPPING GenericMapping,
        BOOLEAN ObjectCreation,
        PACCESS_MASK GrantedAccess,
        PNTSTATUS AccessStatus,
        PBOOLEAN GenerateOnClose)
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
  APIThunkContextById = DifGetAPIThunkContextById(490);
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
  v22[7] = SecurityDescriptor;
  LODWORD(v22[6]) = DesiredAccess;
  v22[5] = GenericMapping;
  LOBYTE(v22[4]) = ObjectCreation;
  v22[3] = GrantedAccess;
  v22[2] = AccessStatus;
  v22[1] = GenerateOnClose;
  v22[11] = SubsystemName;
  v22[10] = HandleId;
  v22[9] = ObjectTypeName;
  v22[8] = ObjectName;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v22);
    }
  }
LABEL_17:
  result = ZwAccessCheckAndAuditAlarm(
             SubsystemName,
             HandleId,
             ObjectTypeName,
             ObjectName,
             SecurityDescriptor,
             DesiredAccess,
             GenericMapping,
             ObjectCreation,
             GrantedAccess,
             AccessStatus,
             GenerateOnClose);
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
