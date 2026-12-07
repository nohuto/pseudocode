/*
 * XREFs of AlpcpCreateConnectionPort
 * Callers:
 *     NtAlpcCreatePort
 *     NtCreatePort
 *     NtCreateWaitablePort
 * Callees:
 *     __security_check_cookie
 *     AlpcInitializeHandleTable
 *     AlpcpAllocateBlob
 *     AlpcpCreatePort
 *     AlpcpInitializePort
 *     AlpcpSetOwnerProcessPort
 *     AlpcpValidateAndSetPortAttributes
 *     memset
 *     NtClose
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 */

__int64 __fastcall AlpcpCreateConnectionPort(
        HANDLE *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        char a5,
        char a6)
{
  char PreviousMode; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 result; // rax
  char v14; // al
  PVOID v15; // rbx
  int v16; // r14d
  _QWORD *v17; // r14
  int v18; // edi
  char *Blob; // rax
  _QWORD *v20; // rax
  int v21; // eax
  int inserted; // ebx
  HANDLE Handle; // [rsp+40h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+48h] [rbp-A0h] BYREF
  _OWORD v25[5]; // [rsp+50h] [rbp-98h] BYREF

  memset(v25, 0, 0x48uLL);
  Object = 0LL;
  Handle = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v11 = 0x7FFFFFFF0000LL;
    v12 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
    {
      v12 = (__int64)a1;
    }
    *(_QWORD *)v12 = *(_QWORD *)v12;
    if ( a3 )
    {
      if ( a3 < 0x7FFFFFFF0000LL )
      {
        v11 = a3;
      }
      v25[0] = *(_OWORD *)v11;
      v25[1] = *(_OWORD *)(v11 + 16);
      v25[2] = *(_OWORD *)(v11 + 32);
      v25[3] = *(_OWORD *)(v11 + 48);
      *(_QWORD *)&v25[4] = *(_QWORD *)(v11 + 64);
    }
  }
  else if ( a3 )
  {
    v25[0] = *(_OWORD *)a3;
    v25[1] = *(_OWORD *)(a3 + 16);
    v25[2] = *(_OWORD *)(a3 + 32);
    v25[3] = *(_OWORD *)(a3 + 48);
    *(_QWORD *)&v25[4] = *(_QWORD *)(a3 + 64);
  }
  result = AlpcpCreatePort(PreviousMode, a2, &Object);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      v14 = a5;
      if ( (v25[0] & 0x40000) != 0 )
      {
        v14 = 1;
      }
      a5 = v14;
    }
    v15 = Object;
    v16 = AlpcpInitializePort((__int64)Object, 1, a5);
    if ( v16 < 0 )
    {
      ObfDereferenceObject(v15);
      return (unsigned int)v16;
    }
    v17 = (_QWORD *)((unsigned __int64)v25 & -(__int64)(a3 != 0));
    v18 = AlpcpValidateAndSetPortAttributes((__int64)v15, v17, (__int64)v15, 0LL, a4, a5, a6);
    if ( v18 >= 0 )
    {
      if ( a6 )
      {
        *((_DWORD *)v15 + 104) |= 0x3000u;
      }
      AlpcpSetOwnerProcessPort((__int64)v15, v17);
      Blob = AlpcpAllocateBlob((__int64)AlpcConnectionType, 80LL, 1);
      *((_QWORD *)v15 + 2) = Blob;
      if ( Blob )
      {
        *((_QWORD *)Blob + 2) = 0LL;
        **((_QWORD **)v15 + 2) = v15;
        *(_QWORD *)(*((_QWORD *)v15 + 2) + 8LL) = 0LL;
        *(_QWORD *)(*((_QWORD *)v15 + 2) + 72LL) = 0LL;
        v20 = (_QWORD *)(*((_QWORD *)v15 + 2) + 24LL);
        v20[1] = v20;
        *v20 = v20;
        v21 = AlpcInitializeHandleTable(*((_QWORD *)v15 + 2) + 40LL);
        if ( v21 >= 0 )
        {
          inserted = ObInsertObjectEx((char *)v15, 0LL, 2031617, 0, 0, 0LL, (__int64 *)&Handle);
          if ( inserted >= 0 )
          {
            *a1 = Handle;
          }
          return (unsigned int)inserted;
        }
        v18 = v21;
      }
      else
      {
        v18 = -1073741801;
      }
    }
    ObfDereferenceObject(v15);
    return (unsigned int)v18;
  }
  return result;
}
