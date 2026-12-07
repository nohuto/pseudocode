/*
 * XREFs of PiDqDeleteUserObjectFromLoadedHives
 * Callers:
 *     PiDqObjectManagerHandleObjectEvent
 * Callees:
 *     __security_check_cookie
 *     _RegRtlEnumKey
 *     _SysCtxRegOpenKey
 *     PiDqDeleteUserObject
 *     ZwClose
 */

NTSTATUS __fastcall PiDqDeleteUserObjectFromLoadedHives(const wchar_t *a1, int a2)
{
  __int64 v4; // rcx
  NTSTATUS result; // eax
  ULONG i; // ebx
  __int64 v7; // rcx
  HANDLE KeyHandle; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR v11[256]; // [rsp+58h] [rbp-B0h] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  if ( *(_QWORD *)&PiPnpRtlCtx )
  {
    v4 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL);
  }
  else
  {
    v4 = 0LL;
  }
  result = SysCtxRegOpenKey(v4, 0LL, L"\\REGISTRY\\USER", 0, 8u, &KeyHandle);
  if ( result >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      LODWORD(v9) = 256;
      result = RegRtlEnumKey(KeyHandle, i, (char *)v11, (unsigned int *)&v9);
      if ( result < 0 )
      {
        break;
      }
      if ( *(_QWORD *)&PiPnpRtlCtx )
      {
        v7 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL);
      }
      else
      {
        v7 = 0LL;
      }
      if ( (int)SysCtxRegOpenKey(v7, (__int64)KeyHandle, v11, 0, 1u, &Handle) >= 0 )
      {
        PiDqDeleteUserObject(Handle, a1, a2);
        ZwClose(Handle);
      }
    }
  }
  if ( KeyHandle )
  {
    return ZwClose(KeyHandle);
  }
  return result;
}
