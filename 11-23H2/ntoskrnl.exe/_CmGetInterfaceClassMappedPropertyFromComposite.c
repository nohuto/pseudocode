/*
 * XREFs of _CmGetInterfaceClassMappedPropertyFromComposite
 * Callers:
 *     _CmGetInterfaceClassMappedProperty
 *     _CmGetInterfaceClassMappedPropertyKeys
 * Callees:
 *     _PnpGetObjectProperty
 */

__int64 __fastcall CmGetInterfaceClassMappedPropertyFromComposite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const DEVPROPKEY *a4,
        int *a5,
        __int64 *a6,
        int a7,
        _DWORD *a8)
{
  int *v8; // rdi
  unsigned int v9; // r10d
  _DWORD *v10; // rbx
  unsigned __int64 v12; // r11
  int v13; // r8d
  unsigned int pid; // eax
  __int64 v15; // rax
  unsigned int ObjectProperty; // eax
  ULONG v18; // [rsp+88h] [rbp+20h] BYREF

  v8 = a5;
  v9 = 0;
  v10 = a8;
  v18 = 0;
  v12 = (unsigned __int64)a6;
  *a5 = 0;
  *v10 = 0;
  if ( v12 )
  {
    v13 = a7;
    v12 &= -(__int64)(a7 != 0);
  }
  else
  {
    v13 = 0;
  }
  pid = a4->pid;
  if ( pid >= 2 )
  {
    if ( pid == 10 )
    {
      v15 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
      {
        v15 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
      }
      if ( !v15 )
      {
        ObjectProperty = PnpGetObjectProperty(
                           a1,
                           a2,
                           4LL,
                           a3,
                           0LL,
                           (__int64)&DEVPKEY_DeviceInterfaceClass_Name,
                           v8,
                           (__int64 *)v12,
                           v13,
                           &v18,
                           0);
        v9 = ObjectProperty;
        if ( !ObjectProperty || ObjectProperty == -1073741789 )
        {
          *v10 = v18;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741264;
  }
  return v9;
}
