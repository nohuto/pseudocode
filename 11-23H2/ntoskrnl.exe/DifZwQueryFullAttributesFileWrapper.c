/*
 * XREFs of DifZwQueryFullAttributesFileWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ZwQueryFullAttributesFile
 */

NTSTATUS __fastcall DifZwQueryFullAttributesFileWrapper(
        POBJECT_ATTRIBUTES ObjectAttributes,
        PFILE_NETWORK_OPEN_INFORMATION FileInformation)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v5; // rdi
  int v6; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v10; // rdi
  _QWORD *v11; // rbx
  __int128 v12; // [rsp+20h] [rbp-20h] BYREF
  __int128 v13; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+18h]

  v12 = 0LL;
  v13 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(593);
  v5 = APIThunkContextById;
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
    v6 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v6 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v12 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v6 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v12 = 0LL;
LABEL_10:
  *(_QWORD *)&v13 = ObjectAttributes;
  *((_QWORD *)&v12 + 1) = FileInformation;
  for ( i = (__int64 *)v5[4]; i != v5 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v12);
    }
  }
LABEL_17:
  result = ZwQueryFullAttributesFile(ObjectAttributes, FileInformation);
  DWORD2(v13) = result;
  if ( v5 )
  {
    v10 = (_QWORD **)(v5 + 6);
    v11 = *v10;
    if ( *v10 != v10 )
    {
      do
      {
        if ( v11 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v11 - 1))(&v12);
        }
        v11 = (_QWORD *)*v11;
      }
      while ( v11 != v10 );
      return DWORD2(v13);
    }
  }
  return result;
}
