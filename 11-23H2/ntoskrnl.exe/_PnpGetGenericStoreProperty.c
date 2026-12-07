/*
 * XREFs of _PnpGetGenericStoreProperty
 * Callers:
 *     _PnpGetObjectPropertyWorker
 *     PiCreateDriverSwDeviceCallback
 *     PiDevCfgCopyObjectProperties
 *     PiDqPnPGetObjectProperty
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegQueryValueIndirect
 *     _PnpOpenPropertiesKey
 *     RtlStringCchPrintfExW
 *     RtlUnalignedStringCchLengthW
 *     ZwClose
 */

__int64 __fastcall PnpGetGenericStoreProperty(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        int a7,
        _DWORD *a8)
{
  NTSTATUS v9; // ebx
  __int64 v10; // rsi
  int v11; // eax
  NTSTATUS ValueIndirect; // eax
  NTSTATUS v14; // ecx
  int v15; // eax
  NTSTRSAFE_PCWSTR pszFormat; // [rsp+28h] [rbp-E8h]
  char v17[4]; // [rsp+90h] [rbp-80h] BYREF
  int v18; // [rsp+94h] [rbp-7Ch] BYREF
  int v19; // [rsp+98h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-70h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-68h]
  __int64 v22; // [rsp+B0h] [rbp-60h]
  __int64 v23; // [rsp+B8h] [rbp-58h]
  _DWORD *v24; // [rsp+C0h] [rbp-50h]
  size_t pcchLength; // [rsp+C8h] [rbp-48h] BYREF
  wchar_t pszDest[48]; // [rsp+D0h] [rbp-40h] BYREF

  v22 = a1;
  *a5 = 0;
  *a8 = 0;
  v21 = a2;
  v24 = a5;
  v23 = a6;
  Handle = 0LL;
  v19 = 0;
  v18 = 0;
  v17[0] = 0;
  if ( a3 )
  {
    v9 = RtlUnalignedStringCchLengthW(a3, 0x55uLL, &pcchLength);
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
  }
  v9 = RtlStringCchPrintfExW(
         pszDest,
         0x30uLL,
         0LL,
         0LL,
         0x800u,
         L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}\\%04lX");
  if ( v9 >= 0 )
  {
    v10 = v22;
    v11 = PnpOpenPropertiesKey(v22, v21, pszDest, 1u, 0, (__int64)pszFormat, &Handle);
    v9 = v11;
    if ( v11 == -1073741772 )
    {
LABEL_4:
      v9 = STATUS_NOT_FOUND;
      goto LABEL_5;
    }
    if ( v11 >= 0 )
    {
      v18 = a7;
      ValueIndirect = PnpCtxRegQueryValueIndirect(
                        v10,
                        (__int64)Handle,
                        (__int64)a3,
                        (__int64)&v19,
                        v23,
                        (__int64)&v18,
                        (__int64)v17);
      v14 = ValueIndirect;
      if ( ValueIndirect != STATUS_OBJECT_NAME_NOT_FOUND && ValueIndirect != STATUS_KEY_DELETED )
      {
        if ( !ValueIndirect || ValueIndirect == STATUS_BUFFER_TOO_SMALL )
        {
          v15 = (unsigned __int16)v19;
          *v24 = (unsigned __int16)v19;
          if ( v15 != 1 )
          {
            *a8 = v18;
            if ( v14 || !a7 )
            {
              v9 = STATUS_BUFFER_TOO_SMALL;
            }
          }
        }
        else
        {
          v9 = ValueIndirect;
        }
        goto LABEL_5;
      }
      goto LABEL_4;
    }
  }
LABEL_5:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v9;
}
