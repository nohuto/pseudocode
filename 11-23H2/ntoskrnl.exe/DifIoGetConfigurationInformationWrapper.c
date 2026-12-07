/*
 * XREFs of DifIoGetConfigurationInformationWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     IoGetConfigurationInformation
 */

PCONFIGURATION_INFORMATION DifIoGetConfigurationInformationWrapper()
{
  __int64 *APIThunkContextById; // rax
  __int64 *v1; // rbx
  int v2; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rdi
  PCONFIGURATION_INFORMATION result; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v8 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(173);
  v1 = APIThunkContextById;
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
    v2 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v2 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v8 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v2 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v8 = 0LL;
LABEL_10:
  for ( i = (__int64 *)v1[4]; i != v1 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v8);
    }
  }
LABEL_17:
  result = IoGetConfigurationInformation();
  *((_QWORD *)&v8 + 1) = result;
  if ( v1 )
  {
    v6 = v1 + 6;
    v7 = (_QWORD *)v1[6];
    if ( v7 != v6 )
    {
      do
      {
        if ( v7 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v7 - 1))(&v8);
        }
        v7 = (_QWORD *)*v7;
      }
      while ( v7 != v6 );
      return (PCONFIGURATION_INFORMATION)*((_QWORD *)&v8 + 1);
    }
  }
  return result;
}
