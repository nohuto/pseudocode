/*
 * XREFs of SmKmStoreTerminateWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     memmove
 *     memset
 *     SmEtwEnabled
 *     SmKmEtwAppendObjectName
 *     SmKmEtwAppendProductName
 *     SmKmSqmAddToStream
 *     SmKmStoreRefFromStoreIndex
 *     ZwQuerySystemInformation
 *     ZwSetSystemInformation
 */

void __fastcall SmKmStoreTerminateWorker(char *P)
{
  unsigned int v2; // ebx
  __int64 v3; // r12
  unsigned int v4; // edx
  int v5; // r10d
  _EX_RUNDOWN_REF *v6; // rax
  ULONG UserDataCount; // ebx
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rsi
  _BYTE *v9; // r15
  REGHANDLE *v10; // r14
  __int64 v11; // rbx
  _EX_RUNDOWN_REF *v12; // rax
  int v13; // eax
  ULONG Size; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  const wchar_t *v17; // rax
  ULONG ReturnLength; // [rsp+48h] [rbp-C0h] BYREF
  __int64 SystemInformation; // [rsp+50h] [rbp-B8h] BYREF
  __int64 *v20; // [rsp+58h] [rbp-B0h]
  __int64 v21; // [rsp+60h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23[2]; // [rsp+70h] [rbp-98h] BYREF
  int v24; // [rsp+80h] [rbp-88h]
  int v25; // [rsp+84h] [rbp-84h]
  int v26; // [rsp+88h] [rbp-80h]
  int v27; // [rsp+8Ch] [rbp-7Ch]
  int v28; // [rsp+90h] [rbp-78h] BYREF
  const wchar_t *v29; // [rsp+98h] [rbp-70h]
  int v30; // [rsp+A0h] [rbp-68h]
  int v31; // [rsp+A8h] [rbp-60h]
  _DWORD v32[20]; // [rsp+B8h] [rbp-50h] BYREF
  _DWORD v33[284]; // [rsp+108h] [rbp+0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v34[6]; // [rsp+578h] [rbp+470h] BYREF

  ReturnLength = 0;
  memset(v33, 0, 0x468uLL);
  v22 = 0LL;
  memset(v34, 0, sizeof(v34));
  memset(v32, 0, 0x44uLL);
  v21 = 68LL;
  v20 = (__int64 *)v32;
  SystemInformation = 0x800000001LL;
  v32[0] = 1;
  if ( ZwQuerySystemInformation(SystemStoreInformation, &SystemInformation, 0x18u, &ReturnLength) >= 0
    && (v20 = (__int64 *)v33,
        v2 = 0,
        SystemInformation = 0xD00000001LL,
        LODWORD(v21) = 1128,
        v33[0] = 259,
        (v32[0] & 0xFF00) != 0) )
  {
    while ( 1 )
    {
      v3 = v2;
      v33[1] = v32[v2 + 1];
      if ( ZwQuerySystemInformation(SystemStoreInformation, &SystemInformation, 0x18u, &ReturnLength) >= 0 )
      {
        v4 = 0;
        if ( v33[4] )
        {
          break;
        }
      }
LABEL_9:
      if ( ++v2 >= BYTE1(v32[0]) )
      {
        goto LABEL_10;
      }
    }
    v5 = v33[24];
    while ( !_bittest(&v5, v4) != *((_DWORD *)P + 13) || v33[v4 + 8] != *((_DWORD *)P + 12) )
    {
      if ( ++v4 >= v33[4] )
      {
        goto LABEL_9;
      }
    }
    UserDataCount = 0;
    UserData = v34;
    v23[1] = (__int64)v33;
    v23[0] = (__int64)v34;
    v25 = 6;
    v27 = 1036;
    v9 = P + 56;
    v10 = (REGHANDLE *)SmEtwEnabled(2);
    if ( v10 )
    {
      if ( P != (char *)-56LL )
      {
        LOBYTE(v33[0]) = *v9;
      }
      v34[0].Ptr = (ULONGLONG)v33;
      *(_QWORD *)&v34[0].Size = 1LL;
      if ( P != (char *)-60LL )
      {
        *(_DWORD *)((char *)v33 + 1) = *((_DWORD *)P + 15);
      }
      v34[1].Ptr = (ULONGLONG)v33 + 1;
      *(_QWORD *)&v34[1].Size = 4LL;
      v11 = *((_QWORD *)P + 5);
      v24 = 2;
      v26 = 5;
      SmKmEtwAppendProductName(v23, v11);
      SmKmEtwAppendObjectName((__int64)v23, *(_QWORD *)(v11 + 8));
      UserDataCount = v24;
      UserData = (struct _EVENT_DATA_DESCRIPTOR *)v23[0];
    }
    v12 = (_EX_RUNDOWN_REF *)SmKmStoreRefFromStoreIndex(*((_QWORD *)P + 4), *((_DWORD *)P + 12) & 0x3FF);
    ExReleaseRundownProtection_0(v12 + 1);
    SystemInformation = 0xA00000001LL;
    v20 = &v22;
    v13 = v32[v3 + 1];
    LODWORD(v22) = 1;
    LODWORD(v21) = 8;
    HIDWORD(v22) = v13;
    if ( ZwSetSystemInformation(SystemStoreInformation, &SystemInformation, 0x18u) >= 0 )
    {
      if ( v10 )
      {
        EtwWriteEx(*v10, &SmEventCacheTermination, 0LL, 0, 0LL, 0LL, UserDataCount, UserData);
        if ( !*(_DWORD *)v9 )
        {
          Size = UserData[3].Size;
          ReturnLength = Size;
          memmove(v33, (const void *)UserData[3].Ptr, Size);
          v28 = 2;
          v30 = 1;
          *((_WORD *)v33 + ((unsigned __int64)Size >> 1)) = 0;
          v17 = (const wchar_t *)v33;
          if ( !LOWORD(v33[0]) )
          {
            v17 = L"(null)";
          }
          v29 = v17;
          v31 = *((_DWORD *)P + 15);
          SmKmSqmAddToStream(*v10, v15, v16, &v28);
        }
      }
    }
  }
  else
  {
LABEL_10:
    v6 = (_EX_RUNDOWN_REF *)SmKmStoreRefFromStoreIndex(*((_QWORD *)P + 4), *((_DWORD *)P + 12) & 0x3FF);
    ExReleaseRundownProtection_0(v6 + 1);
  }
  ExFreePoolWithTag(P, 0);
}
