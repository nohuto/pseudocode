/*
 * XREFs of ??$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800A5E54
 * Callers:
 *     ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800CE4E0 (-Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Write<tagPOINTF>(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        const unsigned __int16 *a4,
        __int64 a5)
{
  __int64 v7; // xmm1_8
  int v8; // ebx
  int v9; // eax
  _WORD *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r11
  __int64 v13; // r10
  unsigned int v14; // ecx
  char *v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  signed __int64 v18; // r10
  __int16 v19; // bx
  char *v20; // rax
  __int64 v21; // r8
  _WORD *v22; // rax
  __int64 v23; // r10
  unsigned int v24; // ecx
  char *v25; // rcx
  __int64 v26; // rdx
  signed __int64 v27; // rax
  __int16 v28; // r8
  char *v29; // rax
  __int64 v31; // rdx
  int v32; // eax
  int v33; // [rsp+20h] [rbp-258h]
  __int64 v34; // [rsp+30h] [rbp-248h] BYREF
  char v35[8]; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v36[256]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v34 = a1;
  v7 = a1;
  if ( a3 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v34, 8LL, v35);
    if ( v8 < 0 )
    {
      v31 = 17LL;
      goto LABEL_42;
    }
    v7 = v34;
  }
  if ( !a2 || !a4 )
    return 0LL;
  if ( a5 )
  {
    v9 = StringCchPrintfW(v36, 256LL, a4, a5);
    v8 = v9;
    if ( v9 != -2147024774 && v9 < 0 )
    {
      v31 = 34LL;
      goto LABEL_42;
    }
  }
  else
  {
    v32 = StringCchPrintfW(v36, 256LL, a4, v7);
    v8 = v32;
    if ( v32 != -2147024774 && v32 < 0 )
    {
      v31 = 47LL;
      goto LABEL_42;
    }
  }
  v10 = a2;
  v11 = 64000LL;
  do
  {
    if ( !*v10 )
      break;
    ++v10;
    --v11;
  }
  while ( v11 );
  v12 = 2147483646LL;
  v13 = (64000 - v11) & -(__int64)(v11 != 0);
  v14 = v11 == 0 ? 0x80070057 : 0;
  if ( v11 )
  {
    v15 = (char *)&a2[v13];
    v16 = 64000 - v13;
    if ( v13 != 64000 )
    {
      v17 = 2147483646LL;
      v18 = (char *)v36 - v15;
      do
      {
        if ( !v17 )
          break;
        v19 = *(_WORD *)&v15[v18];
        if ( !v19 )
          break;
        *(_WORD *)v15 = v19;
        --v17;
        v15 += 2;
        --v16;
      }
      while ( v16 );
    }
    v20 = v15 - 2;
    if ( v16 )
      v20 = v15;
    v14 = v16 == 0 ? 0x8007007A : 0;
    *(_WORD *)v20 = 0;
  }
  v8 = 0;
  if ( v14 != -2147024774 )
    v8 = v14;
  if ( v8 < 0 )
  {
    v31 = 49LL;
  }
  else
  {
    v21 = 64000LL;
    v22 = a2;
    do
    {
      if ( !*v22 )
        break;
      ++v22;
      --v21;
    }
    while ( v21 );
    v23 = (64000 - v21) & -(__int64)(v21 != 0);
    v24 = v21 == 0 ? 0x80070057 : 0;
    if ( v21 )
    {
      v25 = (char *)&a2[v23];
      v26 = 64000 - v23;
      if ( 64000 != v23 )
      {
        v27 = (char *)L"\r\n" - v25;
        do
        {
          if ( !v12 )
            break;
          v28 = *(_WORD *)&v25[v27];
          if ( !v28 )
            break;
          *(_WORD *)v25 = v28;
          --v12;
          v25 += 2;
          --v26;
        }
        while ( v26 );
      }
      v29 = v25 - 2;
      if ( v26 )
        v29 = v25;
      v24 = v26 == 0 ? 0x8007007A : 0;
      *(_WORD *)v29 = 0;
    }
    v8 = 0;
    if ( v24 != -2147024774 )
      v8 = v24;
    if ( v8 >= 0 )
      return 0LL;
    v31 = 50LL;
  }
LABEL_42:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v31,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v8,
    v33);
  return (unsigned int)v8;
}
