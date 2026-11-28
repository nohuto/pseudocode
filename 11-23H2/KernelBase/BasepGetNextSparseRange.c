/*
 * XREFs of BasepGetNextSparseRange @ 0x180126F0C
 * Callers:
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     DeviceIoControl @ 0x18002B8E0 (DeviceIoControl.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall BasepGetNextSparseRange(
        _QWORD *lpOutBuffer,
        DWORD *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int a5,
        HANDLE hDevice,
        __int64 a7,
        _QWORD *a8,
        unsigned int *a9)
{
  unsigned int v10; // edx
  unsigned int v13; // ebx
  DWORD v14; // r8d
  unsigned int v15; // r9d
  DWORD v16; // eax
  __int64 v17; // rdx
  __int64 result; // rax
  unsigned int v19; // ebp
  unsigned int v20; // r11d
  __int64 v21; // r10
  __int64 v22; // rsi
  unsigned __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // eax
  unsigned int *v26; // rax
  DWORD BytesReturned; // [rsp+40h] [rbp-78h] BYREF
  unsigned int *v28; // [rsp+48h] [rbp-70h]
  _QWORD InBuffer[2]; // [rsp+50h] [rbp-68h] BYREF

  v10 = *a3;
  v28 = a4;
  v13 = 1;
  v14 = *a2;
  v15 = *a4;
  *a8 = 0LL;
  *a9 = 0;
  BytesReturned = v14;
  if ( v10 != v14 )
  {
    v16 = v14;
    if ( v14 )
    {
LABEL_14:
      v19 = v10;
      if ( v16 )
      {
        v20 = a5;
        v21 = lpOutBuffer[2 * v10 + 1];
        v22 = lpOutBuffer[2 * v10];
        if ( v21 <= a5 )
        {
          *a8 = v22;
          ++v10;
          *a9 = v21;
        }
        else
        {
          v23 = a5 * (unsigned __int64)v15;
          *a8 = v23 + v22;
          if ( a5 >= (__int64)(v21 - v23) )
            v20 = v21 - v23;
          v24 = a5 + v23;
          *a9 = v20;
          ++v10;
          v25 = v15 + 1;
          if ( v24 < v21 )
            v10 = v19;
          v15 = 0;
          if ( v24 < v21 )
            v15 = v25;
        }
      }
      goto LABEL_24;
    }
  }
  InBuffer[0] = 0LL;
  if ( v14 )
    v17 = lpOutBuffer[2 * v10 - 2] + lpOutBuffer[2 * v10 - 1];
  else
    v17 = 0LL;
  InBuffer[0] = v17;
  InBuffer[1] = a7 - v17;
  if ( v17 < a7 )
  {
    v13 = DeviceIoControl(hDevice, 0x940CFu, InBuffer, 0x10u, lpOutBuffer, 0x1000u, &BytesReturned, 0LL);
    if ( !v13 )
    {
      if ( GetLastError() != 234 && GetLastError() != 122 )
        return 0LL;
      v13 = 1;
    }
    v10 = 0;
    v14 = BytesReturned >> 4;
    v15 = 0;
    v16 = BytesReturned >> 4;
    goto LABEL_14;
  }
  v14 = 0;
  v10 = 0;
  v15 = 0;
LABEL_24:
  v26 = v28;
  *a3 = v10;
  *v26 = v15;
  result = v13;
  *a2 = v14;
  return result;
}
