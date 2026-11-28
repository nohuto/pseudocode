/*
 * XREFs of SHTranslateSIDToName @ 0x18068A3B8
 * Callers:
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x180390248 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18063D064 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     ?StringCbCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180390524 (-StringCbCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCbCatNW@@YAJPEAG_KPEBG1@Z @ 0x180689DFC (-StringCbCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     StringValidateDestAndLengthW @ 0x180689E74 (StringValidateDestAndLengthW.c)
 */

__int64 __fastcall SHTranslateSIDToName(void *a1, unsigned __int16 **a2)
{
  int v3; // ebx
  NTSTATUS v4; // eax
  NTSTATUS v5; // eax
  unsigned int v6; // r8d
  unsigned __int64 v7; // rsi
  unsigned __int16 *v8; // rdi
  size_t v9; // r9
  __int64 v10; // r11
  char *v11; // rdx
  size_t v12; // rcx
  __int64 v13; // r8
  signed __int64 v14; // r9
  __int16 v15; // ax
  char *v16; // rax
  size_t pcchDestLength; // [rsp+30h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-40h] BYREF
  PSID Sids; // [rsp+B0h] [rbp+38h] BYREF
  PLSA_TRANSLATED_NAME Names; // [rsp+B8h] [rbp+40h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+C0h] [rbp+48h] BYREF
  PVOID PolicyHandle; // [rsp+C8h] [rbp+50h] BYREF

  Sids = a1;
  *a2 = 0LL;
  v3 = -2147024809;
  if ( a1 )
  {
    PolicyHandle = 0LL;
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    v4 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x800u, &PolicyHandle);
    v3 = v4 | 0x10000000;
    if ( v4 >= 0 )
    {
      ReferencedDomains = 0LL;
      Names = 0LL;
      v5 = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names);
      v3 = v5 | 0x10000000;
      if ( v5 < 0 )
      {
LABEL_27:
        LsaFreeMemory(ReferencedDomains);
        LsaFreeMemory(Names);
        LsaClose(PolicyHandle);
        return (unsigned int)v3;
      }
      if ( (unsigned int)(Names->Use - 7) <= 1 )
      {
        v3 = -2147467259;
        goto LABEL_27;
      }
      v6 = Names->Name.Length + 2;
      if ( Names->DomainIndex >= 0 )
        v6 = ReferencedDomains->Domains[Names->DomainIndex].Name.Length + Names->Name.Length + 4;
      v7 = v6;
      v8 = (unsigned __int16 *)CoTaskMemAlloc(v6);
      if ( v8 )
      {
        if ( Names->DomainIndex < 0 )
        {
          *v8 = 0;
        }
        else
        {
          v3 = StringCbCopyNW(
                 v8,
                 (unsigned int)v7,
                 (size_t *)ReferencedDomains->Domains[Names->DomainIndex].Name.Buffer,
                 ReferencedDomains->Domains[Names->DomainIndex].Name.Length);
          if ( v3 < 0 )
            goto LABEL_25;
          v3 = StringValidateDestAndLengthW(v8, (unsigned __int64)(unsigned int)v7 >> 1, &pcchDestLength, v9);
          if ( v3 >= 0 )
          {
            v11 = (char *)&v8[pcchDestLength];
            v12 = v10 - pcchDestLength;
            if ( v10 != pcchDestLength )
            {
              v13 = 2147483646LL;
              v14 = (char *)L"\\" - v11;
              do
              {
                if ( !v13 )
                  break;
                v15 = *(_WORD *)&v11[v14];
                if ( !v15 )
                  break;
                *(_WORD *)v11 = v15;
                --v13;
                v11 += 2;
                --v12;
              }
              while ( v12 );
            }
            v16 = v11 - 2;
            if ( v12 )
              v16 = v11;
            v3 = v12 == 0 ? 0x8007007A : 0;
            *(_WORD *)v16 = 0;
          }
          if ( v3 < 0 )
            goto LABEL_25;
        }
        v3 = StringCbCatNW(v8, v7, Names->Name.Buffer, Names->Name.Length);
        if ( v3 >= 0 )
        {
          *a2 = v8;
          v8 = 0LL;
        }
      }
      else
      {
        v3 = -2147024882;
      }
LABEL_25:
      CoTaskMemFree(v8);
      goto LABEL_27;
    }
  }
  return (unsigned int)v3;
}
