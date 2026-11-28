/*
 * XREFs of WfpAlepSecureSocketAddAsync @ 0x1C0169048
 * Callers:
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0168CB0 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1C004E7A8 (WfpAleReferenceEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IsRemoteAddressSet @ 0x1C01683A8 (IsRemoteAddressSet.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C01692B0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleRetrieveEngineHandle @ 0x1C01729FC (WfpAleRetrieveEngineHandle.c)
 */

__int64 __fastcall WfpAlepSecureSocketAddAsync(_QWORD *Entry)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // r15
  UUID *v5; // r14
  __int64 result; // rax
  __int64 v7; // rcx
  const char *v8; // rdx
  int v9; // edx
  UUID v10; // xmm0
  int v11; // edx
  __int64 v12; // rax
  unsigned int *v13; // rdi
  int v14; // ecx
  __int64 v15; // rax
  __int128 v16; // xmm0
  _OWORD *v17; // rdi
  __int64 v18; // [rsp+38h] [rbp-59h] BYREF
  _OWORD v19[7]; // [rsp+48h] [rbp-49h] BYREF

  memset(v19, 0, 0x68uLL);
  v2 = Entry[3];
  v18 = 0LL;
  WfpAleReferenceEndpoint(v2, 9);
  v3 = v2;
  v4 = *(_QWORD *)(v2 + 160);
  if ( (*(_DWORD *)(v2 + 48) & 1) == 0 )
    v3 = *(_QWORD *)(v2 + 496);
  v5 = (UUID *)(v4 + 12);
  if ( *((_WORD *)Entry + 16) != 2 )
    v5 = (UUID *)(v4 + 28);
  LODWORD(result) = ExUuidCreate(v5);
  if ( (_DWORD)result != 1073872982 && (_DWORD)result )
  {
    v8 = "ExUuidCreate";
    goto LABEL_32;
  }
  v9 = v19[2];
  *((_QWORD *)&v19[1] + 1) = L"Secure Socket Filters";
  *(_QWORD *)&v19[1] = L"Secure Socket";
  v10 = *v5;
  *(_QWORD *)&v19[5] = v4 + 44;
  *(_QWORD *)&v19[6] = v4 + 60;
  *((_QWORD *)&v19[5] + 1) = v4 + 76;
  v19[0] = v10;
  if ( *(_WORD *)(v3 + 62) )
  {
    v9 = LODWORD(v19[2]) | 8;
    LODWORD(v19[2]) |= 8u;
    WORD6(v19[4]) = __ROR2__(*(_WORD *)(v3 + 62), 8);
  }
  if ( *(_WORD *)(v2 + 64) )
  {
    v9 |= 0x10u;
    LODWORD(v19[2]) = v9;
    HIWORD(v19[4]) = __ROR2__(*(_WORD *)(v2 + 64), 8);
  }
  v11 = v9 | 1;
  BYTE8(v19[2]) = *(_BYTE *)(v2 + 40);
  LODWORD(v19[2]) = v11;
  if ( *((_WORD *)Entry + 16) == 2 )
  {
    DWORD1(v19[2]) = 0;
    v12 = *(_QWORD *)(v3 + 472);
    if ( v12 )
    {
      HIDWORD(v19[2]) = _byteswap_ulong(***(_DWORD ***)(v12 + 16));
      LODWORD(v19[2]) = v11 | 2;
    }
    v13 = (unsigned int *)(Entry + 7);
    if ( !IsRemoteAddressSet(Entry + 7) )
      v13 = *(unsigned int **)(v2 + 32);
    if ( v13 )
    {
      HIDWORD(v19[3]) = _byteswap_ulong(*v13);
LABEL_19:
      v14 = LODWORD(v19[2]) | 4;
      LODWORD(v19[2]) |= 4u;
      goto LABEL_27;
    }
  }
  else
  {
    DWORD1(v19[2]) = 1;
    v15 = *(_QWORD *)(v3 + 472);
    if ( v15 )
    {
      v16 = *(_OWORD *)**(_QWORD **)(v15 + 16);
      LODWORD(v19[2]) = v11 | 2;
      *(_OWORD *)((char *)&v19[2] + 12) = v16;
    }
    v17 = Entry + 7;
    if ( !IsRemoteAddressSet(Entry + 7) )
      v17 = *(_OWORD **)(v2 + 32);
    if ( v17 )
    {
      *(_OWORD *)((char *)&v19[3] + 12) = *v17;
      goto LABEL_19;
    }
  }
  v14 = v19[2];
LABEL_27:
  if ( (*(_DWORD *)(v4 + 128) & 2) != 0 )
    LODWORD(v19[2]) = v14 | 0x10000;
  if ( !WfpAleRetrieveEngineHandle(&v18) )
  {
    result = FwpmSecureSocketAddAsync0(v18, v19, 0LL, WfpAlepSecureSocketAddComplete, Entry);
    if ( !(_DWORD)result )
      return result;
    v8 = "FwpmSecureSocketAddAsync0";
LABEL_32:
    result = WfpReportSysErrorAsNtStatus(v7, (int)v8, result);
    if ( !result )
      return result;
  }
  return WfpAlepSecureSocketAddComplete(Entry);
}
