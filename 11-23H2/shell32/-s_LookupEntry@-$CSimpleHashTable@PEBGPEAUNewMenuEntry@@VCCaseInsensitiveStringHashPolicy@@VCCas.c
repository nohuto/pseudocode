/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18004DA8C
 * Callers:
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x1800150F0 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z @ 0x1800162AC (--R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x18005A730 (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805DE1B8 (-_RehashTable@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCase.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        LPCWCH *a3)
{
  __int64 v6; // rdx
  unsigned int v7; // r9d
  __int64 v8; // r8
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r8
  int v11; // edx
  unsigned int v12; // edx
  int v13; // ecx
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // edi
  WCHAR sz[264]; // [rsp+30h] [rbp-258h] BYREF

  _o_wcsncpy_s(sz, 260LL, *a3, -1LL);
  v6 = -1LL;
  do
    ++v6;
  while ( sz[v6] );
  CharLowerBuffW(sz, v6);
  v7 = 314159269;
  v8 = -1LL;
  do
    ++v8;
  while ( sz[v8] );
  v9 = 0LL;
  v10 = 2 * v8;
  if ( v10 )
  {
    do
    {
      v11 = *((unsigned __int8 *)sz + v9++);
      v7 ^= (v7 >> 2) + 2080 * v7 + v11;
    }
    while ( v9 < v10 );
  }
  v12 = (v7 & 0x7FFFFFFF) % a2;
  v13 = -1;
  while ( 1 )
  {
    v14 = v12;
    v15 = *(_DWORD *)(a1 + 24LL * v12);
    if ( v15 != 2 )
      break;
    if ( v13 == -1 )
    {
      v13 = v12;
      goto LABEL_19;
    }
LABEL_10:
    v16 = v13;
    if ( v15 == 1 )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)(a1 + 24LL * v12 + 8), -1, *a3, -1, 1) == 2 )
        return a1 + 24LL * v14;
      v13 = v16;
    }
LABEL_19:
    v12 = (v14 + 1) % a2;
  }
  if ( v15 )
    goto LABEL_10;
  if ( v13 != -1 )
    v14 = v13;
  return a1 + 24LL * v14;
}
