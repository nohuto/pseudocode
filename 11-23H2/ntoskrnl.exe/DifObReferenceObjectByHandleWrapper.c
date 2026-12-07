/*
 * XREFs of DifObReferenceObjectByHandleWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall DifObReferenceObjectByHandleWrapper(
        HANDLE Handle,
        ACCESS_MASK DesiredAccess,
        POBJECT_TYPE ObjectType,
        KPROCESSOR_MODE AccessMode,
        PVOID *a5,
        POBJECT_HANDLE_INFORMATION HandleInformation)
{
  __int64 *APIThunkContextById; // rdi
  int v11; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  unsigned int v14; // ecx
  _QWORD **v15; // rdi
  _QWORD *v16; // rbx
  PVOID Object; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v19[8]; // [rsp+40h] [rbp-40h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  memset(v19, 0, sizeof(v19));
  APIThunkContextById = DifGetAPIThunkContextById(368);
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
      v19[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v11 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v19[0] = 0LL;
LABEL_10:
  v19[2] = a5;
  v19[1] = HandleInformation;
  v19[6] = Handle;
  LODWORD(v19[5]) = DesiredAccess;
  v19[4] = ObjectType;
  LOBYTE(v19[3]) = AccessMode;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v19);
    }
  }
LABEL_17:
  Object = 0LL;
  v14 = ObReferenceObjectByHandle(Handle, DesiredAccess, ObjectType, AccessMode, &Object, HandleInformation);
  LODWORD(v19[7]) = v14;
  *a5 = Object;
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
          ((void (__fastcall *)(_QWORD *))*(v16 - 1))(v19);
        }
        v16 = (_QWORD *)*v16;
      }
      while ( v16 != v15 );
      return LODWORD(v19[7]);
    }
  }
  return v14;
}
