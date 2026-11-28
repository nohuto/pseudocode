/*
 * XREFs of ??$GetGuidForNameImpl@_W@detail@tld@@YA?AU_GUID@@PEB_W@Z @ 0x180298EB0
 * Callers:
 *     ??$make_unique@VProvider@tld@@PEB_W$0A@@std@@YA?AV?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@0@$$QEAPEB_W@Z @ 0x18029DFF4 (--$make_unique@VProvider@tld@@PEB_W$0A@@std@@YA-AV-$unique_ptr@VProvider@tld@@U-$default_delete@.c)
 * Callees:
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?Append@Sha1ForNonSecretPurposes@detail@tld@@QEAAXE@Z @ 0x18029ECF8 (-Append@Sha1ForNonSecretPurposes@detail@tld@@QEAAXE@Z.c)
 *     ?Append@Sha1ForNonSecretPurposes@detail@tld@@QEAAXPEBXI@Z @ 0x18029ED20 (-Append@Sha1ForNonSecretPurposes@detail@tld@@QEAAXPEBXI@Z.c)
 *     ?Drain@Sha1ForNonSecretPurposes@detail@tld@@AEAAXXZ @ 0x18029F760 (-Drain@Sha1ForNonSecretPurposes@detail@tld@@AEAAXXZ.c)
 */

_OWORD *__fastcall tld::detail::GetGuidForNameImpl<wchar_t>(_OWORD *a1, WCHAR *a2)
{
  unsigned __int8 *v4; // rdi
  __int64 v5; // rsi
  WCHAR v6; // cx
  unsigned int cchDest; // edi
  __int64 v8; // rdx
  int v9; // r8d
  WCHAR v10; // si
  unsigned __int8 v11; // dl
  unsigned __int64 v12; // rbx
  unsigned int *v13; // rcx
  __int64 v14; // rdx
  _OWORD *result; // rax
  __int64 v16; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v17[20]; // [rsp+60h] [rbp-A8h] BYREF
  int v18; // [rsp+74h] [rbp-94h]
  unsigned __int64 v19; // [rsp+B0h] [rbp-58h]
  WCHAR DestStr[16]; // [rsp+1B8h] [rbp+B0h] BYREF

  v16 = 0LL;
  *(_QWORD *)v17 = 0x6745230100000000LL;
  *(_DWORD *)&v17[8] = -271733879;
  v4 = (unsigned __int8 *)&tld::detail::NamespaceValue;
  v5 = 16LL;
  *(_DWORD *)&v17[12] = -1732584194;
  *(_DWORD *)&v17[16] = 271733878;
  v18 = -1009589776;
  do
  {
    tld::detail::Sha1ForNonSecretPurposes::Append((tld::detail::Sha1ForNonSecretPurposes *)&v16, *v4++);
    --v5;
  }
  while ( v5 );
  v6 = *a2;
  if ( *a2 )
  {
    cchDest = 0;
    while ( 1 )
    {
      v8 = cchDest;
      ++a2;
      v9 = 1;
      if ( (unsigned __int16)(v6 + 10240) <= 0x3FFu && (unsigned __int16)(*a2 + 9216) <= 0x3FFu )
      {
        DestStr[cchDest + 1] = *a2++;
        v9 = 2;
      }
      v10 = *a2;
      cchDest += v9;
      DestStr[v8] = v6;
      if ( !v10 || cchDest >= 0xF )
      {
        LCMapStringEx(&LocaleName, 0xA00u, DestStr, cchDest, DestStr, cchDest, 0LL, 0LL, 0LL);
        tld::detail::Sha1ForNonSecretPurposes::Append(
          (tld::detail::Sha1ForNonSecretPurposes *)&v16,
          DestStr,
          2 * cchDest);
        if ( !v10 )
          break;
        cchDest = 0;
      }
      v6 = *a2;
    }
  }
  v11 = 0x80;
  v12 = v16 + (unsigned int)(8 * *(_DWORD *)v17);
  while ( 1 )
  {
    tld::detail::Sha1ForNonSecretPurposes::Append((tld::detail::Sha1ForNonSecretPurposes *)&v16, v11);
    if ( *(_DWORD *)v17 == 56 )
      break;
    v11 = 0;
  }
  v19 = _byteswap_uint64(v12);
  tld::detail::Sha1ForNonSecretPurposes::Drain((tld::detail::Sha1ForNonSecretPurposes *)&v16);
  v13 = (unsigned int *)&v17[4];
  v14 = 5LL;
  do
  {
    *v13 = _byteswap_ulong(*v13);
    ++v13;
    --v14;
  }
  while ( v14 );
  v17[11] = v17[11] & 0xF | 0x50;
  result = a1;
  *a1 = *(_OWORD *)&v17[4];
  return result;
}
