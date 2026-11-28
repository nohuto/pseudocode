/*
 * XREFs of LoadStringResource @ 0x1801F5058
 * Callers:
 *     GetLocalizedName @ 0x1801F4590 (GetLocalizedName.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18000F288 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001BFE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall LoadStringResource(HMODULE hModule, __int64 a2, unsigned int a3, char *a4)
{
  char v5; // di
  unsigned int v7; // esi
  HRSRC Resource; // rax
  HGLOBAL v9; // rax
  char *v10; // rbx
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // r10
  __int64 v14; // r9
  signed __int64 v15; // rbx
  unsigned __int16 *v16; // r8
  unsigned __int16 v17; // ax
  unsigned __int16 *v18; // rax
  unsigned __int16 v20[128]; // [rsp+20h] [rbp-138h] BYREF

  v5 = a3;
  v7 = -2147467259;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a3 >> 4) + 1), 0x400u);
  if ( Resource )
  {
    v9 = LoadResource(hModule, Resource);
    if ( v9 )
    {
      v10 = (char *)LockResource(v9);
      if ( v10 )
      {
        memset_0(v20, 0, sizeof(v20));
        v11 = v5 & 0xF;
        if ( v11 )
        {
          v12 = v11;
          do
          {
            v10 += 2 * *(unsigned __int16 *)v10 + 2;
            --v12;
          }
          while ( v12 );
        }
        v13 = *(unsigned __int16 *)v10;
        if ( (unsigned __int16)v13 < 0x80u )
        {
          v14 = 128LL;
          v15 = v10 - (char *)v20;
          v16 = v20;
          do
          {
            if ( v14 == -2147483518 )
              break;
            v17 = *(unsigned __int16 *)((char *)v16 + v15 + 2);
            if ( !v17 )
              break;
            *v16++ = v17;
            --v14;
          }
          while ( v14 );
          v18 = v16 - 1;
          if ( v14 )
            v18 = v16;
          *v18 = 0;
          if ( (unsigned __int64)(2 * v13) >= 0x100 )
            _report_rangecheckfailure();
          v20[v13] = 0;
          return (unsigned int)StringCchCopyW(a4, 128LL, (char *)v20);
        }
      }
    }
  }
  return v7;
}
