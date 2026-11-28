/*
 * XREFs of ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z @ 0x18012B634
 * Callers:
 *     FormatApplicationUserModelIdA @ 0x180128500 (FormatApplicationUserModelIdA.c)
 *     VerifyPackageRelativeApplicationIdA @ 0x180128940 (VerifyPackageRelativeApplicationIdA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ??$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z @ 0x18012B010 (--$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::FormatApplicationUserModelId(
        ReservedForLocalUse *this,
        char *a2,
        unsigned int *a3,
        void *a4)
{
  char *v6; // rdi
  __int64 v8; // rdx
  unsigned int v9; // ecx
  __int64 v10; // rcx
  _BYTE *v11; // r11
  unsigned int v12; // eax
  char *v13; // r10
  char v14; // dl
  const char *v15; // r9
  char v16; // r8
  __int64 result; // rax
  __int64 v18; // rcx
  int v19; // r10d
  _BYTE *v20; // r8
  unsigned int v21; // eax
  char v22; // r9
  const char *v23; // rdx
  char v24; // cl
  unsigned int v25; // ecx
  unsigned int v26; // edi
  __int64 v27; // rbx
  unsigned int v28[4]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE Src[144]; // [rsp+30h] [rbp-B8h] BYREF

  v6 = a2;
  if ( this && a2 && a3 && (!*a3 || a4) )
  {
    memset_0(Src, 0, 0x82uLL);
    v28[0] = 0;
    if ( ReservedForLocalUse::FormatNameFromMoniker<char,char const *>(this, v8, v28) )
    {
      v9 = v28[0];
      if ( *((_BYTE *)this + v28[0]) == 95 )
      {
        Src[v28[0]] = 95;
        v10 = v9 + 1;
        v11 = &Src[(unsigned int)v10];
        v12 = 0;
        v13 = (char *)this + v10;
        v14 = *((_BYTE *)this + v10);
        if ( v14 )
        {
          while ( v12 < 0xD )
          {
            v15 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
            v16 = 49;
            while ( v14 != v16 )
            {
              v16 = *++v15;
              if ( !*v15 )
                return 87LL;
            }
            ++v13;
            *v11++ = v14;
            ++v12;
            v14 = *v13;
            if ( !*v13 )
            {
              if ( v12 == 13 )
              {
                v18 = (unsigned int)(v10 + 13);
                v19 = v18 + 1;
                Src[v18] = 33;
                v20 = &Src[(unsigned int)(v18 + 1)];
                v21 = 0;
                if ( *v6 )
                {
                  while ( v21 <= 0x3F )
                  {
                    v22 = *v6;
                    v23 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.";
                    v24 = 97;
                    while ( v22 != v24 )
                    {
                      v24 = *++v23;
                      if ( !*v23 )
                        return 87LL;
                    }
                    ++v6;
                    *v20++ = v22;
                    ++v21;
                    if ( !*v6 )
                    {
                      if ( !v21 )
                        return 87LL;
                      v25 = v21 + v19;
                      v26 = v21 + v19 + 1;
                      if ( *a3 >= v26 )
                      {
                        v27 = v25;
                        memcpy_0(a4, Src, v25);
                        *((_BYTE *)a4 + v27) = 0;
                        result = 0LL;
                        *a3 = v26;
                      }
                      else
                      {
                        *a3 = v26;
                        return 122LL;
                      }
                      return result;
                    }
                  }
                }
              }
              return 87LL;
            }
          }
        }
      }
    }
  }
  return 87LL;
}
