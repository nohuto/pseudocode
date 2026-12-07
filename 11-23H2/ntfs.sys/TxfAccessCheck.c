/*
 * XREFs of TxfAccessCheck
 * Callers:
 *     NtfsAccessCheck
 *     NtfsCaseSensitiveInfoAccessCheck
 *     NtfsCheckFileForDelete
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsOpenAttribute
 *     NtfsSetDispositionInfo
 *     NtfsSetLinkInfo
 *     NtfsWriteCheck
 * Callees:
 *     _guard_dispatch_icall_nop
 *     NtfsDereferenceSharedSecurity
 *     NtfsLoadSecurityDescriptor
 *     TxfLookupAclForTransaction
 */

__int64 __fastcall TxfAccessCheck(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v18; // rdi
  _DWORD *v19; // rbx
  __int64 v20; // rdx
  _QWORD *v21; // rbx
  void (*v22)(void); // rax
  void (*v23)(void); // rax
  signed __int32 v24; // eax
  bool v25; // cc
  signed __int32 v26; // eax
  __int64 v28; // [rsp+20h] [rbp-138h]
  __int64 v29; // [rsp+28h] [rbp-130h]
  __int64 v30; // [rsp+40h] [rbp-118h]
  char v31; // [rsp+60h] [rbp-F8h]
  unsigned __int8 v32; // [rsp+61h] [rbp-F7h]
  PVOID P; // [rsp+68h] [rbp-F0h] BYREF
  char *v34; // [rsp+70h] [rbp-E8h] BYREF
  __int128 v35; // [rsp+78h] [rbp-E0h] BYREF
  int v36; // [rsp+88h] [rbp-D0h]
  __int128 v37; // [rsp+90h] [rbp-C8h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-B8h]
  __int64 v39; // [rsp+B0h] [rbp-A8h]
  __int128 v40; // [rsp+B8h] [rbp-A0h] BYREF
  __int128 v41; // [rsp+C8h] [rbp-90h]
  __int128 v42; // [rsp+D8h] [rbp-80h]
  __int64 v43; // [rsp+E8h] [rbp-70h]
  _DWORD v44[24]; // [rsp+F0h] [rbp-68h] BYREF

  v18 = 0LL;
  v34 = 0LL;
  v19 = 0LL;
  P = 0LL;
  v35 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  LODWORD(v43) = 0;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  memset(v44, 0, sizeof(v44));
  v31 = 1;
  if ( *(_QWORD *)(a3 + 328) )
  {
    TxfLookupAclForTransaction(a1, a2, a3, &v34, (volatile signed __int32 **)&P);
    v18 = (__int64)v34;
    v19 = P;
  }
  if ( !v19 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
    {
      NtfsLoadSecurityDescriptor(a1, a3);
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(a3 + 216), 0);
    P = *(PVOID *)(a3 + 208);
    if ( _InterlockedIncrement((volatile signed __int32 *)P) <= 1 )
    {
      __fastfail(0xEu);
    }
    ExReleasePushLockEx(a3 + 216, 0LL);
    v18 = (__int64)v34;
    v19 = P;
  }
  if ( !v18 )
  {
    v18 = (__int64)(v19 + 7);
    v34 = (char *)(v19 + 7);
  }
  v20 = (unsigned int)v19[1];
  v36 = v19[1];
  if ( a13 )
  {
    LODWORD(v35) = 16;
    *((_QWORD *)&v35 + 1) = v18;
    DWORD1(v35) = v20;
    v43 = 0LL;
    *(_QWORD *)&v40 = 56LL;
    v41 = __PAIR64__(a8, a7);
    v42 = (unsigned __int64)a10;
    *((_QWORD *)&v40 + 1) = &v35;
    *(_QWORD *)&v37 = 0x100000028LL;
    *((_QWORD *)&v37 + 1) = a12;
    *(_QWORD *)&v38 = a14;
    *((_QWORD *)&v38 + 1) = a13;
    v39 = a9;
    v44[0] = 96;
    LOBYTE(v29) = a11;
    v32 = SeAccessCheckEx(a4, a5, (__int64)&v40, (__int64)&v37, (__int64)v44, v29);
    if ( a15 )
    {
      v21 = *(_QWORD **)(a15 + 72);
      if ( a6 )
      {
        if ( v21[8] )
        {
          v22 = (void (*)(void))v21[9];
          if ( v22 )
          {
            if ( v21[10] )
            {
              v22();
              v21[8] = 0LL;
            }
          }
        }
        v21[8] = v18;
      }
      else
      {
        if ( v21[7] )
        {
          v23 = (void (*)(void))v21[9];
          if ( v23 )
          {
            if ( v21[10] )
            {
              v23();
              v21[7] = 0LL;
            }
          }
        }
        v21[7] = v18;
      }
      v31 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = *(_QWORD *)(a3 + 96);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 96) + 284LL));
      v19 = P;
    }
  }
  else
  {
    LOBYTE(v30) = a11;
    LODWORD(v29) = a8;
    LODWORD(v28) = a7;
    v32 = SeAccessCheckWithHint(v18, v20, a4, a5, v28, v29, a9, a10, v30, a12, a14);
  }
  if ( v31 )
  {
    v24 = _InterlockedExchangeAdd(v19, 0xFFFFFFFF);
    v25 = v24 <= 1;
    v26 = v24 - 1;
    if ( v25 )
    {
      if ( v26 )
      {
        __fastfail(0xEu);
      }
      ExFreePoolWithTag(P, 0);
    }
  }
  return v32;
}
