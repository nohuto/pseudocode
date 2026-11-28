/*
 * XREFs of IPSecInitAuth @ 0x1C0260D90
 * Callers:
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0259D90 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspInitOutbound @ 0x1C025A630 (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C025AF48 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhInitOutbound @ 0x1C025B420 (IpSecAhInitOutbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecIsOperationAesGcm @ 0x1C0261064 (IPSecIsOperationAesGcm.c)
 *     IPsecAllocateHashObject @ 0x1C0261314 (IPsecAllocateHashObject.c)
 */

__int64 __fastcall IPSecInitAuth(__int64 a1, __int64 a2, __int64 a3, const void *a4, int a5)
{
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int16 *v11; // r14
  int v12; // eax
  ULONG cbSecret; // edx
  BCRYPT_HANDLE *v14; // rbp
  NTSTATUS Hash; // eax
  __int64 v16; // rcx
  const char *v17; // rdx
  unsigned int v18; // eax
  int v19; // ebx
  ULONG cbHashObject; // [rsp+40h] [rbp-68h] BYREF
  UCHAR pbInput[4]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v23[28]; // [rsp+4Ch] [rbp-5Ch] BYREF

  v8 = 0LL;
  cbHashObject = 0;
  if ( !a5 )
  {
    if ( (unsigned int)IPSecIsOperationAesGcm(a1, 0LL) && v10 )
    {
      *(_DWORD *)a3 = 1;
      return v8;
    }
    *(_DWORD *)a3 = 0;
    v8 = IPsecAllocateHashObject(v9, a3 + 16, &cbHashObject);
    if ( v8 )
    {
LABEL_15:
      WfpReportErrorIPSec(v8, "IPSecInitAuth");
      return v8;
    }
    v11 = (unsigned __int16 *)(a1 + 8);
    if ( !(unsigned int)IPSecIsOperationAesGcm(a1, 0LL) || (v12 = *v11, cbSecret = v12 - 4, !(_WORD)v12) )
      cbSecret = *v11;
    v14 = (BCRYPT_HANDLE *)(a3 + 8);
    Hash = BCryptCreateHash(
             (&off_1C02118C0)[24 * *(unsigned __int8 *)(a1 + 1) + 1],
             (BCRYPT_HASH_HANDLE *)(a3 + 8),
             *(PUCHAR *)(a3 + 16),
             cbHashObject,
             *(PUCHAR *)(a1 + 16),
             cbSecret,
             0);
    if ( Hash )
    {
      v17 = "BCryptCreateHash";
      goto LABEL_14;
    }
    v18 = *((unsigned __int8 *)&off_1C02118C0 + 192 * *(unsigned __int8 *)(a1 + 1) + 9);
    if ( (_BYTE)v18 )
    {
      v19 = *((unsigned __int8 *)&off_1C02118C0 + 192 * *(unsigned __int8 *)(a1 + 1) + 9);
      *(_DWORD *)pbInput = *(_DWORD *)(*v11 + *(_QWORD *)(a1 + 16) - 4LL);
      memmove(v23, a4, v18);
      Hash = BCryptSetProperty(*v14, L"IV", pbInput, v19 + 4, 0);
      if ( Hash )
      {
        v17 = "BCryptSetProperty";
LABEL_14:
        v8 = WfpReportSysErrorAsNtStatus(v16, (int)v17, Hash);
        if ( !v8 )
          return v8;
        goto LABEL_15;
      }
    }
  }
  return v8;
}
