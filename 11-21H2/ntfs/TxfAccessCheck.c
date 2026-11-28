/*
 * XREFs of TxfAccessCheck @ 0x1C00DE810
 * Callers:
 *     NtfsAccessCheck @ 0x1C00DB0D0 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     NtfsCheckFileForDelete @ 0x1C00FF3A4 (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C0104D10 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C0135E18 (NtfsSetDispositionInfo.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C0250D04 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C0253320 (NtfsWriteCheck.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00057C4 (NtfsDereferenceSharedSecurity.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     TxfLookupAclForTransaction @ 0x1C0028254 (TxfLookupAclForTransaction.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C006FE48 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsIsSystemThread @ 0x1C020EBA0 (NtfsIsSystemThread.c)
 *     NtfsTelemetryFailedAccess @ 0x1C0267438 (NtfsTelemetryFailedAccess.c)
 */

__int64 __fastcall TxfAccessCheck(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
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
        int *a14,
        __int64 a15)
{
  char *v18; // rdi
  _DWORD *v19; // rbx
  void *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rbx
  void (*v25)(void); // rax
  void (*v26)(void); // rax
  signed __int32 v27; // eax
  bool v28; // cc
  signed __int32 v29; // eax
  char v31; // [rsp+60h] [rbp-108h]
  unsigned __int8 v32; // [rsp+61h] [rbp-107h]
  PVOID P; // [rsp+68h] [rbp-100h] BYREF
  char *v34; // [rsp+70h] [rbp-F8h] BYREF
  unsigned __int64 v35; // [rsp+78h] [rbp-F0h] BYREF
  __int128 v36; // [rsp+80h] [rbp-E8h] BYREF
  __int128 v37; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-C8h]
  __int64 v39; // [rsp+B0h] [rbp-B8h]
  int v40; // [rsp+B8h] [rbp-B0h]
  __int128 v41; // [rsp+C0h] [rbp-A8h] BYREF
  __int128 v42; // [rsp+D0h] [rbp-98h]
  __int128 v43; // [rsp+E0h] [rbp-88h]
  __int64 v44; // [rsp+F0h] [rbp-78h]
  _DWORD v45[24]; // [rsp+100h] [rbp-68h] BYREF

  v18 = 0LL;
  v34 = 0LL;
  v19 = 0LL;
  P = 0LL;
  v36 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  LODWORD(v44) = 0;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  memset(v45, 0, sizeof(v45));
  v31 = 1;
  if ( a3[40] )
  {
    TxfLookupAclForTransaction(a1, a2, (__int64)a3, &v34, (__int64 *)&P);
    v18 = v34;
    v19 = P;
  }
  if ( !v19 )
  {
    v20 = (void *)a3[26];
    if ( !v20 )
    {
      NtfsLoadSecurityDescriptor(a1, (__int64)a3);
      v20 = (void *)a3[26];
    }
    P = v20;
    if ( _InterlockedIncrement((volatile signed __int32 *)v20) <= 1 )
      __fastfail(0xEu);
    v19 = P;
    v18 = v34;
  }
  if ( !v18 )
  {
    v18 = (char *)(v19 + 7);
    v34 = (char *)(v19 + 7);
  }
  v21 = (unsigned int)v19[1];
  v40 = v19[1];
  if ( a13 )
  {
    LODWORD(v36) = 16;
    *((_QWORD *)&v36 + 1) = v18;
    DWORD1(v36) = v21;
    v44 = 0LL;
    *(_QWORD *)&v41 = 56LL;
    v42 = __PAIR64__(a8, a7);
    v43 = a10;
    *((_QWORD *)&v41 + 1) = &v36;
    *(_QWORD *)&v37 = 0x100000028LL;
    *((_QWORD *)&v37 + 1) = a12;
    *(_QWORD *)&v38 = a14;
    *((_QWORD *)&v38 + 1) = a13;
    v39 = a9;
    v45[0] = 96;
    v32 = SeAccessCheckEx(a4, a5, &v41, &v37, v45, a11);
    if ( !v32 && (*(_DWORD *)(a1 + 16) & 0x400000) != 0 && (unsigned __int8)NtfsIsSystemThread(a1, 0LL) )
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v23,
        v38,
        *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL),
        (__int64)"SeAccessCheck failed - 4");
    if ( a15 )
    {
      v24 = *(_QWORD **)(a15 + 72);
      if ( a6 )
      {
        if ( v24[8] )
        {
          v25 = (void (*)(void))v24[9];
          if ( v25 )
          {
            if ( v24[10] )
            {
              v25();
              v24[8] = 0LL;
            }
          }
        }
        v24[8] = v18;
      }
      else
      {
        if ( v24[7] )
        {
          v26 = (void (*)(void))v24[9];
          if ( v26 )
          {
            if ( v24[10] )
            {
              v26();
              v24[7] = 0LL;
            }
          }
        }
        v24[7] = v18;
      }
      v31 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = a3[12];
      _InterlockedIncrement((volatile signed __int32 *)(a3[12] + 284LL));
      v19 = P;
    }
  }
  else
  {
    v32 = SeAccessCheckWithHint(v18, v21, a4, a5, a7, a8, a9, a10, a11, a12, a14);
    if ( !v32 && (*(_DWORD *)(a1 + 16) & 0x400000) != 0 && (unsigned __int8)NtfsIsSystemThread(a1, 0LL) )
    {
      v35 = 0xFFFFFFFF00000000uLL;
      LODWORD(v35) = *a14;
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryFailedAccess(*(_QWORD *)(a1 + 112), &v35);
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v22,
        *a14,
        *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL),
        (__int64)"SeAccessCheck failed - 5");
    }
  }
  if ( v31 )
  {
    v27 = _InterlockedExchangeAdd(v19, 0xFFFFFFFF);
    v28 = v27 <= 1;
    v29 = v27 - 1;
    if ( v28 )
    {
      if ( v29 )
        __fastfail(0xEu);
      ExFreePoolWithTag(P, 0);
    }
  }
  return v32;
}
