/*
 * XREFs of TxfAccessCheck @ 0x1C010D360
 * Callers:
 *     NtfsCheckFileForDelete @ 0x1C00E518C (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00ECB8C (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsAccessCheck @ 0x1C0109C00 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C010B940 (NtfsOpenAttribute.c)
 *     NtfsSetDispositionInfo @ 0x1C0126A00 (NtfsSetDispositionInfo.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C02588A8 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C025AAAC (NtfsWriteCheck.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C001D354 (NtfsDereferenceSharedSecurity.c)
 *     TxfLookupAclForTransaction @ 0x1C002E5B0 (TxfLookupAclForTransaction.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146FC4 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall TxfAccessCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        unsigned __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  char *v18; // rdi
  _DWORD *v19; // rbx
  __int64 v20; // rdx
  _QWORD *v21; // rbx
  void (*v22)(void); // rax
  void (*v23)(void); // rax
  signed __int32 v24; // eax
  bool v25; // cc
  signed __int32 v26; // eax
  char v28; // [rsp+60h] [rbp-F8h]
  unsigned __int8 v29; // [rsp+61h] [rbp-F7h]
  PVOID P; // [rsp+68h] [rbp-F0h] BYREF
  char *v31; // [rsp+70h] [rbp-E8h] BYREF
  __int128 v32; // [rsp+78h] [rbp-E0h] BYREF
  int v33; // [rsp+88h] [rbp-D0h]
  __int128 v34; // [rsp+90h] [rbp-C8h] BYREF
  __int128 v35; // [rsp+A0h] [rbp-B8h]
  __int64 v36; // [rsp+B0h] [rbp-A8h]
  __int128 v37; // [rsp+B8h] [rbp-A0h] BYREF
  __int128 v38; // [rsp+C8h] [rbp-90h]
  __int128 v39; // [rsp+D8h] [rbp-80h]
  __int64 v40; // [rsp+E8h] [rbp-70h]
  _DWORD v41[24]; // [rsp+F0h] [rbp-68h] BYREF

  v18 = 0LL;
  v31 = 0LL;
  v19 = 0LL;
  P = 0LL;
  v32 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  LODWORD(v40) = 0;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  memset(v41, 0, sizeof(v41));
  v28 = 1;
  if ( *(_QWORD *)(a3 + 320) )
  {
    TxfLookupAclForTransaction(a1, a2, a3, &v31, (__int64 *)&P);
    v18 = v31;
    v19 = P;
  }
  if ( !v19 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1, a3);
    P = *(PVOID *)(a3 + 208);
    if ( _InterlockedIncrement((volatile signed __int32 *)P) <= 1 )
      __fastfail(0xEu);
    v19 = P;
    v18 = v31;
  }
  if ( !v18 )
  {
    v18 = (char *)(v19 + 7);
    v31 = (char *)(v19 + 7);
  }
  v20 = (unsigned int)v19[1];
  v33 = v19[1];
  if ( a13 )
  {
    LODWORD(v32) = 16;
    *((_QWORD *)&v32 + 1) = v18;
    DWORD1(v32) = v20;
    v40 = 0LL;
    *(_QWORD *)&v37 = 56LL;
    v38 = __PAIR64__(a8, a7);
    v39 = a10;
    *((_QWORD *)&v37 + 1) = &v32;
    *(_QWORD *)&v34 = 0x100000028LL;
    *((_QWORD *)&v34 + 1) = a12;
    *(_QWORD *)&v35 = a14;
    *((_QWORD *)&v35 + 1) = a13;
    v36 = a9;
    v41[0] = 96;
    v29 = SeAccessCheckEx(a4, a5, &v37, &v34, v41, a11);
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
      v28 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = *(_QWORD *)(a3 + 96);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 96) + 284LL));
      v19 = P;
    }
  }
  else
  {
    v29 = SeAccessCheckWithHint(v18, v20, a4, a5, a7, a8, a9, a10, a11, a12, a14);
  }
  if ( v28 )
  {
    v24 = _InterlockedExchangeAdd(v19, 0xFFFFFFFF);
    v25 = v24 <= 1;
    v26 = v24 - 1;
    if ( v25 )
    {
      if ( v26 )
        __fastfail(0xEu);
      ExFreePoolWithTag(P, 0);
    }
  }
  return v29;
}
