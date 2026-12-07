/*
 * XREFs of IPSecInitAuth
 * Callers:
 *     IpSecAhInitOutbound
 *     IpSecEspInitOutbound
 *     IPSecSetupAhInitInboundOperationState
 *     IPSecSetupEspInitInboundOperationState
 * Callees:
 *     __security_check_cookie
 *     IPsecAllocateHashObject
 *     IPSecIsOperationAesGcm
 *     memmove
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecInitAuth(__int64 a1, __int64 a2, __int64 a3, const void *a4, int a5)
{
  __int64 v8; // rdi
  __int64 v9; // r9
  unsigned __int16 *v10; // r14
  int v11; // eax
  ULONG cbSecret; // edx
  BCRYPT_HANDLE *v13; // rbp
  NTSTATUS Hash; // eax
  __int64 v15; // rcx
  const char *v16; // rdx
  unsigned int v17; // eax
  int v18; // ebx
  ULONG cbHashObject; // [rsp+40h] [rbp-68h] BYREF
  UCHAR pbInput[4]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v22[28]; // [rsp+4Ch] [rbp-5Ch] BYREF

  v8 = 0LL;
  cbHashObject = 0;
  if ( !a5 )
  {
    if ( (unsigned int)IPSecIsOperationAesGcm(a1, 0LL) && v9 )
    {
      *(_DWORD *)a3 = 1;
      return v8;
    }
    *(_DWORD *)a3 = 0;
    v8 = IPsecAllocateHashObject(a1, (_QWORD *)(a3 + 16), &cbHashObject);
    if ( !v8 )
    {
      v10 = (unsigned __int16 *)(a1 + 8);
      if ( !(unsigned int)IPSecIsOperationAesGcm(a1, 0LL) || (v11 = *v10, cbSecret = v11 - 4, !(_WORD)v11) )
      {
        cbSecret = *v10;
      }
      v13 = (BCRYPT_HANDLE *)(a3 + 8);
      Hash = BCryptCreateHash(
               (&off_1C021B880)[24 * *(unsigned __int8 *)(a1 + 1) + 1],
               (BCRYPT_HASH_HANDLE *)(a3 + 8),
               *(PUCHAR *)(a3 + 16),
               cbHashObject,
               *(PUCHAR *)(a1 + 16),
               cbSecret,
               0);
      if ( Hash )
      {
        v16 = "BCryptCreateHash";
      }
      else
      {
        v17 = *((unsigned __int8 *)&off_1C021B880 + 192 * *(unsigned __int8 *)(a1 + 1) + 9);
        if ( !(_BYTE)v17 )
        {
          return v8;
        }
        v18 = *((unsigned __int8 *)&off_1C021B880 + 192 * *(unsigned __int8 *)(a1 + 1) + 9);
        *(_DWORD *)pbInput = *(_DWORD *)(*v10 + *(_QWORD *)(a1 + 16) - 4LL);
        memmove(v22, a4, v17);
        Hash = BCryptSetProperty(*v13, L"IV", pbInput, v18 + 4, 0);
        if ( !Hash )
        {
          return v8;
        }
        v16 = "BCryptSetProperty";
      }
      v8 = WfpReportSysErrorAsNtStatus(v15, v16, Hash);
    }
    if ( v8 )
    {
      WfpReportErrorIPSec(v8, "IPSecInitAuth", 548LL);
    }
  }
  return v8;
}
