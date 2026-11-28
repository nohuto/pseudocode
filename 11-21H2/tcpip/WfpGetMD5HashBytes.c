/*
 * XREFs of WfpGetMD5HashBytes @ 0x1C019F018
 * Callers:
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C019923C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall WfpGetMD5HashBytes(ULONG cbInput, UCHAR *a2, void *a3, _DWORD *a4, UCHAR **a5)
{
  UCHAR *v8; // rsi
  NTSTATUS Property; // eax
  __int64 v10; // rcx
  const char *v11; // rdx
  int v12; // r8d
  __int64 v13; // rbx
  __int64 v14; // rax
  UCHAR *v15; // rdi
  NTSTATUS v16; // eax
  __int64 v17; // rcx
  const char *v18; // rdx
  int v19; // eax
  PUCHAR v21; // [rsp+40h] [rbp-31h] BYREF
  PUCHAR pbHashObject; // [rsp+48h] [rbp-29h] BYREF
  PUCHAR pbInput; // [rsp+50h] [rbp-21h]
  UCHAR v24[4]; // [rsp+58h] [rbp-19h] BYREF
  UCHAR pbOutput[4]; // [rsp+5Ch] [rbp-15h] BYREF
  BCRYPT_HASH_HANDLE phHash; // [rsp+60h] [rbp-11h] BYREF
  ULONG pcbResult; // [rsp+68h] [rbp-9h] BYREF

  pbInput = a2;
  *a4 = 0;
  phHash = 0LL;
  *(_DWORD *)pbOutput = 0;
  pbHashObject = 0LL;
  *(_DWORD *)v24 = 0;
  v21 = 0LL;
  v8 = 0LL;
  pcbResult = 0;
  *a5 = 0LL;
  Property = BCryptGetProperty(a3, L"ObjectLength", pbOutput, 4u, &pcbResult, 0);
  if ( Property )
  {
    v11 = "BCryptGetProperty(L\"ObjectLength\")";
LABEL_3:
    v12 = Property;
LABEL_4:
    v13 = WfpReportSysErrorAsNtStatus(v10, (int)v11, v12);
    goto LABEL_20;
  }
  WfpPoolAllocNonPaged(*(unsigned int *)pbOutput, 0x70707746u, (__int64 *)&pbHashObject);
  v8 = pbHashObject;
  if ( !pbHashObject )
    goto LABEL_6;
  Property = BCryptGetProperty(a3, L"HashDigestLength", v24, 4u, &pcbResult, 0);
  if ( Property )
  {
    v11 = "BCryptGetProperty(L\"HashDigestLength\")";
    goto LABEL_3;
  }
  v14 = WfpPoolAllocNonPaged(*(unsigned int *)v24, 0x70707746u, (__int64 *)&v21);
  v15 = v21;
  v13 = v14;
  if ( !v21 )
  {
LABEL_6:
    v12 = -1073741801;
    v11 = "WfpMemAlloc";
    goto LABEL_4;
  }
  v16 = BCryptCreateHash(a3, &phHash, v8, *(ULONG *)pbOutput, (PUCHAR)"SecurityRealmPolicyHmacKey", 0x1Au, 0);
  if ( v16 )
  {
    v18 = "BCryptCreateHash";
LABEL_12:
    v13 = WfpReportSysErrorAsNtStatus(v17, (int)v18, v16);
    goto LABEL_18;
  }
  v16 = BCryptHashData(phHash, pbInput, cbInput, 0);
  if ( v16 )
  {
    v18 = "BCryptHashData";
    goto LABEL_12;
  }
  v16 = BCryptFinishHash(phHash, v15, *(ULONG *)v24, 0);
  if ( v16 )
  {
    v18 = "BCryptFinishHash";
    goto LABEL_12;
  }
  v19 = *(_DWORD *)v24;
  *a5 = v15;
  v15 = 0LL;
  *(_DWORD *)v24 = 0;
  v21 = 0LL;
  *a4 = v19;
LABEL_18:
  if ( v15 )
    WfpNamedPoolFree(0x70707746u, (PVOID *)&v21);
LABEL_20:
  if ( phHash )
    BCryptDestroyHash(phHash);
  if ( v8 )
  {
    memset(v8, 0, *(unsigned int *)pbOutput);
    WfpNamedPoolFree(0x70707746u, (PVOID *)&pbHashObject);
  }
  if ( v13 )
    WfpReportError(v13, (int)"WfpGetMD5HashBytes");
  return v13;
}
