/*
 * XREFs of DifZwCreateResourceManagerWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 *     ZwCreateResourceManager
 */

NTSTATUS __fastcall DifZwCreateResourceManagerWrapper(
        PHANDLE ResourceManagerHandle,
        ACCESS_MASK DesiredAccess,
        HANDLE TmHandle,
        LPGUID ResourceManagerGuid,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG CreateOptions,
        PUNICODE_STRING Description)
{
  __int64 *APIThunkContextById; // rdi
  int v12; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v16; // rdi
  _QWORD *v17; // rbx
  _QWORD v18[10]; // [rsp+48h] [rbp-31h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+47h]

  memset(v18, 0, 0x48uLL);
  APIThunkContextById = DifGetAPIThunkContextById(521);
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
    v12 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v12 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      v18[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v12 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v18[0] = 0LL;
LABEL_10:
  v18[3] = ObjectAttributes;
  LODWORD(v18[2]) = CreateOptions;
  v18[1] = Description;
  v18[7] = ResourceManagerHandle;
  LODWORD(v18[6]) = DesiredAccess;
  v18[5] = TmHandle;
  v18[4] = ResourceManagerGuid;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v18);
    }
  }
LABEL_17:
  result = ZwCreateResourceManager(
             ResourceManagerHandle,
             DesiredAccess,
             TmHandle,
             ResourceManagerGuid,
             ObjectAttributes,
             CreateOptions,
             Description);
  LODWORD(v18[8]) = result;
  if ( APIThunkContextById )
  {
    v16 = (_QWORD **)(APIThunkContextById + 6);
    v17 = *v16;
    if ( *v16 != v16 )
    {
      do
      {
        if ( v17 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(_QWORD *))*(v17 - 1))(v18);
        }
        v17 = (_QWORD *)*v17;
      }
      while ( v17 != v16 );
      return v18[8];
    }
  }
  return result;
}
