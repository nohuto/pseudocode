/*
 * XREFs of RaidGetStorageAdapterSerialNumberProperty
 * Callers:
 *     RaidAdapterStorageQueryPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaCallMiniportAdapterControl
 *     RaidAllocatePool
 *     RaidIsAdapterControlSupported
 *     RtlStringCchCopyW
 *     RtlStringCchLengthW
 *     RtlUnicodeStringCopyString
 */

signed int __fastcall RaidGetStorageAdapterSerialNumberProperty(__int64 a1, _IRP *a2, unsigned __int64 *a3)
{
  signed int result; // eax
  unsigned __int64 v7; // rax
  _MDL **p_MdlAddress; // r14
  const wchar_t *v9; // r8
  size_t v10; // rdi
  wchar_t *v11; // rax
  __int64 v12; // rdx
  wchar_t *Pool; // rax
  size_t pcchLength; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-D8h] BYREF
  STRING SourceString; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+50h] [rbp-B0h]
  int v18; // [rsp+54h] [rbp-ACh]
  char v19; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t psz[131]; // [rsp+59h] [rbp-A7h] BYREF
  wchar_t pszSrc[128]; // [rsp+160h] [rbp+60h] BYREF

  memset_0(&v19, 0, 0x104uLL);
  pcchLength = 0LL;
  DestinationString = 0LL;
  SourceString = 0LL;
  if ( !(unsigned int)RaidIsAdapterControlSupported(a1, 17) )
  {
    return -1073741637;
  }
  v7 = *a3;
  if ( *a3 < 8 )
  {
    *a3 = 0LL;
    return -1073741789;
  }
  *(_DWORD *)&a2->Type = 264;
  *(_DWORD *)(&a2->Size + 1) = 264;
  if ( v7 < 0x108 )
  {
    *a3 = 8LL;
    return 0;
  }
  *a3 = 0LL;
  p_MdlAddress = &a2->MdlAddress;
  memset_0(&a2->MdlAddress, 0, 0x100uLL);
  v9 = *(const wchar_t **)(a1 + 5016);
  if ( v9 )
  {
    result = RtlStringCchCopyW((NTSTRSAFE_PWSTR)&a2->MdlAddress, 0x80uLL, v9);
    if ( result >= 0 )
    {
LABEL_28:
      *a3 = 264LL;
    }
  }
  else
  {
    v17 = 1;
    v18 = 268;
    result = RaCallMiniportAdapterControl(a1 + 336);
    if ( result >= 0 )
    {
      if ( v19 == 1 )
      {
        result = RtlStringCchLengthW(psz, 0x7FFFFFFFuLL, &pcchLength);
        v10 = pcchLength;
      }
      else
      {
        v11 = psz;
        v12 = 0x7FFFFFFFLL;
        do
        {
          if ( !*(_BYTE *)v11 )
          {
            break;
          }
          v11 = (wchar_t *)((char *)v11 + 1);
          --v12;
        }
        while ( v12 );
        result = v12 == 0 ? 0xC000000D : 0;
        v10 = (0x7FFFFFFF - v12) & -(__int64)(v12 != 0);
      }
      if ( result >= 0 )
      {
        if ( v10 - 1 > 0x7E )
        {
          return -1073739509;
        }
        DestinationString.Buffer = pszSrc;
        DestinationString.MaximumLength = 256;
        if ( v19 == 1 )
        {
          result = RtlUnicodeStringCopyString(&DestinationString, psz);
        }
        else
        {
          RtlInitAnsiString(&SourceString, (PCSZ)psz);
          result = RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 0);
        }
        if ( result >= 0 )
        {
          result = RtlStringCchCopyW((NTSTRSAFE_PWSTR)p_MdlAddress, 0x80uLL, pszSrc);
          if ( result >= 0 )
          {
            Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 2 * v10 + 2, 0x54456152u, *(void **)(a1 + 8));
            *(_QWORD *)(a1 + 5016) = Pool;
            if ( Pool )
            {
              RtlStringCchCopyW(Pool, v10 + 1, pszSrc);
            }
            result = 0;
            goto LABEL_28;
          }
        }
      }
    }
  }
  return result;
}
