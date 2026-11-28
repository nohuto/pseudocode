/*
 * XREFs of ??$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800A5C38
 * Callers:
 *     ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x18008C910 (-Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Write<tagPOINT>(__int64 a1, _WORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // ebx
  int v7; // eax
  _WORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdi
  __int64 v11; // r10
  unsigned int v12; // ecx
  char *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  signed __int64 v16; // r11
  __int16 v17; // r10
  char *v18; // rax
  __int64 v19; // r8
  _WORD *v20; // rax
  __int64 v21; // r10
  unsigned int v22; // ecx
  char *v23; // rcx
  __int64 v24; // rdx
  signed __int64 v25; // rax
  __int16 v26; // r8
  char *v27; // rax
  __int64 v29; // rdx
  int v30; // eax
  int v31; // [rsp+20h] [rbp-248h]
  __int64 v32; // [rsp+30h] [rbp-238h] BYREF
  char v33[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v34[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v32 = a1;
  if ( a3 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v32, 8LL, v33);
    if ( v6 < 0 )
    {
      v29 = 17LL;
      goto LABEL_41;
    }
    a1 = v32;
  }
  if ( !a2 )
    return 0LL;
  if ( a5 )
  {
    v7 = StringCchPrintfW(v34, 256LL, L"      Key: %s", a5);
    v6 = v7;
    if ( v7 != -2147024774 && v7 < 0 )
    {
      v29 = 34LL;
      goto LABEL_41;
    }
  }
  else
  {
    v30 = StringCchPrintfW(v34, 256LL, L"      Key: %s", a1);
    v6 = v30;
    if ( v30 != -2147024774 && v30 < 0 )
    {
      v29 = 47LL;
      goto LABEL_41;
    }
  }
  v8 = a2;
  v9 = 64000LL;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v9;
  }
  while ( v9 );
  v10 = 2147483646LL;
  v11 = (64000 - v9) & -(__int64)(v9 != 0);
  v12 = v9 == 0 ? 0x80070057 : 0;
  if ( v9 )
  {
    v13 = (char *)&a2[v11];
    v14 = 64000 - v11;
    if ( v11 != 64000 )
    {
      v15 = 2147483646LL;
      v16 = (char *)v34 - v13;
      do
      {
        if ( !v15 )
          break;
        v17 = *(_WORD *)&v13[v16];
        if ( !v17 )
          break;
        *(_WORD *)v13 = v17;
        --v15;
        v13 += 2;
        --v14;
      }
      while ( v14 );
    }
    v18 = v13 - 2;
    if ( v14 )
      v18 = v13;
    v12 = v14 == 0 ? 0x8007007A : 0;
    *(_WORD *)v18 = 0;
  }
  v6 = 0;
  if ( v12 != -2147024774 )
    v6 = v12;
  if ( v6 < 0 )
  {
    v29 = 49LL;
  }
  else
  {
    v19 = 64000LL;
    v20 = a2;
    do
    {
      if ( !*v20 )
        break;
      ++v20;
      --v19;
    }
    while ( v19 );
    v21 = (64000 - v19) & -(__int64)(v19 != 0);
    v22 = v19 == 0 ? 0x80070057 : 0;
    if ( v19 )
    {
      v23 = (char *)&a2[v21];
      v24 = 64000 - v21;
      if ( 64000 != v21 )
      {
        v25 = (char *)L"\r\n" - v23;
        do
        {
          if ( !v10 )
            break;
          v26 = *(_WORD *)&v23[v25];
          if ( !v26 )
            break;
          *(_WORD *)v23 = v26;
          --v10;
          v23 += 2;
          --v24;
        }
        while ( v24 );
      }
      v27 = v23 - 2;
      if ( v24 )
        v27 = v23;
      v22 = v24 == 0 ? 0x8007007A : 0;
      *(_WORD *)v27 = 0;
    }
    v6 = 0;
    if ( v22 != -2147024774 )
      v6 = v22;
    if ( v6 >= 0 )
      return 0LL;
    v29 = 50LL;
  }
LABEL_41:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v29,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v6,
    v31);
  return (unsigned int)v6;
}
