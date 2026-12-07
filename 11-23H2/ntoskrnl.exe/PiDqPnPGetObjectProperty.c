/*
 * XREFs of PiDqPnPGetObjectProperty
 * Callers:
 *     PiDqActionDataGetAllPropertiesInAllLanguages
 *     PiDqActionDataGetChangedProperties
 *     PiDqActionDataGetRequestedProperties
 *     PiDqPnPGetObjectPropertyInBestLocale
 *     PiDqPropertyCallback
 * Callees:
 *     _PnpGetGenericStoreProperty
 *     _PnpGetObjectProperty
 *     _PnpValidatePropertyData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_1784824122__private_IsEnabledDeviceUsage
 *     PnpAllocatePWSTR
 */

__int64 __fastcall PiDqPnPGetObjectProperty(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        NTSTRSAFE_PCWSTR pszSrc,
        PVOID *a7)
{
  PVOID *v7; // rsi
  __int128 v8; // xmm0
  const wchar_t *v9; // r12
  PVOID Pool2; // rdi
  SIZE_T v13; // r14
  int PWSTR; // ebx
  int ObjectProperty; // eax
  int v17[4]; // [rsp+60h] [rbp-10h] BYREF
  SIZE_T NumberOfBytes; // [rsp+C8h] [rbp+58h] BYREF

  v7 = a7;
  v8 = *(_OWORD *)a4;
  v9 = pszSrc;
  v17[0] = 0;
  *(_OWORD *)a7 = v8;
  Pool2 = 0LL;
  *((_DWORD *)v7 + 4) = *(_DWORD *)(a4 + 16);
  LODWORD(v13) = 0;
  *((_DWORD *)v7 + 5) = a5;
  v7[4] = 0LL;
  v7[5] = 0LL;
  LODWORD(NumberOfBytes) = 512;
  a7 = v7 + 3;
  PWSTR = PnpAllocatePWSTR(v9, 0x7FFFFFFFuLL, 0x58706E50u, v7 + 3);
  if ( PWSTR < 0 )
  {
    goto LABEL_21;
  }
  do
  {
    if ( (unsigned int)NumberOfBytes > (unsigned int)v13 )
    {
      v13 = (unsigned int)NumberOfBytes;
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'XpnP');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v13, 'XpnP');
      if ( !Pool2 )
      {
        PWSTR = -1073741670;
        goto LABEL_16;
      }
    }
    LODWORD(NumberOfBytes) = 0;
    if ( a2 )
    {
      ObjectProperty = PnpGetObjectProperty(
                         *(__int64 *)&PiPnpRtlCtx,
                         a1,
                         a2,
                         a3,
                         v9,
                         a4,
                         v17,
                         (__int64 *)Pool2,
                         v13,
                         (ULONG *)&NumberOfBytes,
                         0);
LABEL_11:
      PWSTR = ObjectProperty;
      continue;
    }
    PWSTR = PnpGetGenericStoreProperty(*(__int64 *)&PiPnpRtlCtx, a3, v9, a4, v17, (__int64)Pool2, v13, &NumberOfBytes);
    if ( (unsigned int)Feature_1784824122__private_IsEnabledDeviceUsage() && PWSTR >= 0 )
    {
      ObjectProperty = PnpValidatePropertyData((__int64 *)Pool2, NumberOfBytes, v17[0]);
      goto LABEL_11;
    }
  }
  while ( PWSTR == -1073741789 );
  if ( PWSTR >= 0 )
  {
    *((_DWORD *)v7 + 8) = v17[0];
    *((_DWORD *)v7 + 9) = NumberOfBytes;
    v7[5] = Pool2;
    return (unsigned int)PWSTR;
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'XpnP');
  }
LABEL_21:
  if ( PWSTR == -1073741275 )
  {
    return 0;
  }
  else
  {
LABEL_16:
    if ( *a7 )
    {
      ExFreePoolWithTag(*a7, 'XpnP');
    }
  }
  return (unsigned int)PWSTR;
}
