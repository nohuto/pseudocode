/*
 * XREFs of ?_EnumFileSystems@CFormatEngine@@AEAAJPEAPEAUFORMATINFO@@PEAK@Z @ 0x1802AC178
 * Callers:
 *     ?Initialize@CFormatEngine@@UEAAJIII@Z @ 0x1802A9B40 (-Initialize@CFormatEngine@@UEAAJIII@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GenerateUDFDesc@@YAJPEAUFORMATINFO@@@Z @ 0x1802AC3F0 (-_GenerateUDFDesc@@YAJPEAUFORMATINFO@@@Z.c)
 */

__int64 __fastcall CFormatEngine::_EnumFileSystems(CFormatEngine *this, LPVOID *a2, unsigned int *a3)
{
  char *v6; // rax
  char *v7; // rdi
  SIZE_T v8; // rcx
  struct FORMATINFO *v9; // rax
  signed int UDFDesc; // ebx
  unsigned int v11; // r14d
  __int64 v12; // rdx
  char *v13; // rbx
  unsigned int v15; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v16[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]

  *a2 = 0LL;
  *a3 = 0;
  v15 = 0;
  v17 = 0LL;
  v16[0] = 0LL;
  LOBYTE(v16[0]) = 1;
  v16[1] = (unsigned __int64)this + 670;
  (*((void (__fastcall **)(_OWORD *, _QWORD, unsigned int *))this + 8))(v16, 0LL, &v15);
  if ( GetLastError() == 234 )
  {
    v6 = (char *)CoTaskMemAlloc(200 * v15);
    v7 = v6;
    if ( v6 )
    {
      if ( (*((unsigned __int8 (__fastcall **)(_OWORD *, char *, unsigned int *))this + 8))(v16, v6, &v15) )
      {
        v8 = 208LL * v15;
        *a3 = v15;
        v9 = (struct FORMATINFO *)CoTaskMemAlloc(v8);
        *a2 = v9;
        if ( v9 )
        {
          UDFDesc = 0;
          v11 = 0;
          do
          {
            if ( v11 >= v15 )
              break;
            v12 = 200LL * v11;
            v13 = (char *)*a2 + 208 * v11;
            *(_WORD *)v13 = *(_WORD *)&v7[v12];
            *((_WORD *)v13 + 1) = *(_WORD *)&v7[v12 + 2];
            *((_DWORD *)v13 + 1) = *(_DWORD *)&v7[v12 + 4];
            *(_OWORD *)(v13 + 8) = *(_OWORD *)&v7[v12 + 8];
            *(_OWORD *)(v13 + 24) = *(_OWORD *)&v7[v12 + 24];
            *(_OWORD *)(v13 + 40) = *(_OWORD *)&v7[v12 + 40];
            *(_OWORD *)(v13 + 56) = *(_OWORD *)&v7[v12 + 56];
            *(_OWORD *)(v13 + 72) = *(_OWORD *)&v7[v12 + 72];
            *(_OWORD *)(v13 + 88) = *(_OWORD *)&v7[v12 + 88];
            *(_OWORD *)(v13 + 104) = *(_OWORD *)&v7[v12 + 104];
            *(_OWORD *)(v13 + 120) = *(_OWORD *)&v7[v12 + 120];
            StringCchCopyW(v13 + 136, 32LL, &v7[v12 + 136]);
            ++v11;
            UDFDesc = _GenerateUDFDesc((struct FORMATINFO *)v13);
          }
          while ( UDFDesc >= 0 );
        }
        else
        {
          UDFDesc = -2147024882;
        }
      }
      else
      {
        UDFDesc = ResultFromKnownLastError();
      }
      CoTaskMemFree(v7);
    }
    else
    {
      UDFDesc = -2147024882;
    }
  }
  else
  {
    UDFDesc = ResultFromKnownLastError();
  }
  if ( UDFDesc < 0 )
  {
    CoTaskMemFree(*a2);
    *a2 = 0LL;
    *a3 = 0;
  }
  return (unsigned int)UDFDesc;
}
