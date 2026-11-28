/*
 * XREFs of ?WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18008A984
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x18008A790 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::WriteVersionInfo(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  unsigned __int16 *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r11
  __int64 v10; // r9
  unsigned int v11; // ecx
  unsigned __int16 *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  char *v15; // r10
  unsigned __int16 v16; // r9
  unsigned __int16 *v17; // rax
  __int64 v18; // r8
  unsigned __int16 *v19; // rax
  __int64 v20; // r9
  unsigned int v21; // ecx
  unsigned __int16 *v22; // rcx
  __int64 v23; // rdx
  char *v24; // rax
  unsigned __int16 v25; // r8
  unsigned __int16 *v26; // rax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // [rsp+20h] [rbp-248h]
  int v31; // [rsp+20h] [rbp-248h]
  int v32; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v33[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v34[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v32 = 65539;
  if ( a2
    && (v4 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v32, 4LL, v33),
        v5 = v4,
        v4 < 0) )
  {
    v28 = (unsigned int)v4;
    v29 = 17LL;
  }
  else
  {
    if ( !a3 )
      return 0LL;
    v6 = StringCchPrintfW(v34, 0x100uLL, L"  Version: %08X");
    v5 = v6;
    if ( v6 == -2147024774 || v6 >= 0 )
    {
      v7 = a3;
      v8 = 64000LL;
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v8;
      }
      while ( v8 );
      v9 = 2147483646LL;
      v10 = (64000 - v8) & -(__int64)(v8 != 0);
      v11 = v8 == 0 ? 0x80070057 : 0;
      if ( v8 )
      {
        v12 = &a3[v10];
        v13 = 64000 - v10;
        if ( v10 != 64000 )
        {
          v14 = 2147483646LL;
          v15 = (char *)((char *)v34 - (char *)v12);
          do
          {
            if ( !v14 )
              break;
            v16 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v15);
            if ( !v16 )
              break;
            *v12 = v16;
            --v14;
            ++v12;
            --v13;
          }
          while ( v13 );
        }
        v17 = v12 - 1;
        if ( v13 )
          v17 = v12;
        v11 = v13 == 0 ? 0x8007007A : 0;
        *v17 = 0;
      }
      v5 = 0;
      if ( v11 != -2147024774 )
        v5 = v11;
      if ( v5 < 0 )
      {
        v29 = 49LL;
      }
      else
      {
        v18 = 64000LL;
        v19 = a3;
        do
        {
          if ( !*v19 )
            break;
          ++v19;
          --v18;
        }
        while ( v18 );
        v20 = (64000 - v18) & -(__int64)(v18 != 0);
        v21 = v18 == 0 ? 0x80070057 : 0;
        if ( v18 )
        {
          v22 = &a3[v20];
          v23 = 64000 - v20;
          if ( 64000 != v20 )
          {
            v24 = (char *)((char *)L"\r\n" - (char *)v22);
            do
            {
              if ( !v9 )
                break;
              v25 = *(unsigned __int16 *)((char *)v22 + (_QWORD)v24);
              if ( !v25 )
                break;
              *v22 = v25;
              --v9;
              ++v22;
              --v23;
            }
            while ( v23 );
          }
          v26 = v22 - 1;
          if ( v23 )
            v26 = v22;
          v21 = v23 == 0 ? 0x8007007A : 0;
          *v26 = 0;
        }
        v5 = 0;
        if ( v21 != -2147024774 )
          v5 = v21;
        if ( v5 >= 0 )
          return 0LL;
        v29 = 50LL;
      }
      v28 = (unsigned int)v5;
    }
    else
    {
      v28 = (unsigned int)v6;
      v29 = 47LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v29,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)v28,
    v30);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x66,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v5,
    v31);
  return (unsigned int)v5;
}
