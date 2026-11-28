/*
 * XREFs of ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x18009CBD0
 * Callers:
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x18009AABC (-WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x18009A080 (--$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_WriteString(_QWORD *a1, _WORD *a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  _WORD *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r10
  __int64 v12; // r9
  unsigned int v13; // ecx
  _WORD *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r15
  __int16 v18; // r9
  _WORD *v19; // rax
  __int64 v20; // r8
  _WORD *v21; // rax
  __int64 v22; // r9
  unsigned int v23; // ecx
  char *v24; // rcx
  __int64 v25; // rdx
  signed __int64 v26; // rax
  __int16 v27; // r8
  char *v28; // rax
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // rbx
  int v33; // eax
  unsigned int v34; // edi
  unsigned __int64 v35; // rcx
  int v36; // [rsp+20h] [rbp-58h]
  char v37[8]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !a3 )
    goto LABEL_4;
  if ( !*a1 )
  {
    v8 = StreamHelper_Write<unsigned __int64>(0LL, 0LL, a3, 0LL);
    if ( v8 >= 0 )
      goto LABEL_4;
    v30 = 71LL;
    goto LABEL_39;
  }
  v31 = -1LL;
  do
    ++v31;
  while ( *(_WORD *)(*a1 + 2 * v31) );
  v32 = v31 + 1;
  v33 = StreamHelper_Write<unsigned __int64>(v32, 0LL, a3, 0LL);
  v34 = v33;
  if ( v33 >= 0 )
  {
    v35 = 2LL * (unsigned int)v32;
    if ( v35 > 0xFFFFFFFF )
    {
      v8 = -2147024362;
      v30 = 79LL;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *))(*(_QWORD *)a3 + 32LL))(
             a3,
             *a1,
             (unsigned int)v35,
             v37);
      if ( v8 >= 0 )
      {
LABEL_4:
        if ( !a2 || !a4 )
          return 0LL;
        v9 = a2;
        v10 = 64000LL;
        do
        {
          if ( !*v9 )
            break;
          ++v9;
          --v10;
        }
        while ( v10 );
        v11 = 2147483646LL;
        v12 = (64000 - v10) & -(__int64)(v10 != 0);
        v13 = v10 == 0 ? 0x80070057 : 0;
        if ( v10 )
        {
          v14 = &a2[v12];
          v15 = 64000 - v12;
          if ( v12 != 64000 )
          {
            v16 = 2147483646LL;
            v17 = a4 - (_QWORD)v14;
            do
            {
              if ( !v16 )
                break;
              v18 = *(_WORD *)((char *)v14 + v17);
              if ( !v18 )
                break;
              *v14 = v18;
              --v16;
              ++v14;
              --v15;
            }
            while ( v15 );
          }
          v19 = v14 - 1;
          if ( v15 )
            v19 = v14;
          v13 = v15 == 0 ? 0x8007007A : 0;
          *v19 = 0;
        }
        v8 = 0;
        if ( v13 != -2147024774 )
          v8 = v13;
        if ( v8 < 0 )
        {
          v30 = 88LL;
        }
        else
        {
          v20 = 64000LL;
          v21 = a2;
          do
          {
            if ( !*v21 )
              break;
            ++v21;
            --v20;
          }
          while ( v20 );
          v22 = (64000 - v20) & -(__int64)(v20 != 0);
          v23 = v20 == 0 ? 0x80070057 : 0;
          if ( v20 )
          {
            v24 = (char *)&a2[v22];
            v25 = 64000 - v22;
            if ( 64000 != v22 )
            {
              v26 = (char *)L"\r\n" - v24;
              do
              {
                if ( !v11 )
                  break;
                v27 = *(_WORD *)&v24[v26];
                if ( !v27 )
                  break;
                *(_WORD *)v24 = v27;
                --v11;
                v24 += 2;
                --v25;
              }
              while ( v25 );
            }
            v28 = v24 - 2;
            if ( v25 )
              v28 = v24;
            v23 = v25 == 0 ? 0x8007007A : 0;
            *(_WORD *)v28 = 0;
          }
          v8 = 0;
          if ( v23 != -2147024774 )
            v8 = v23;
          if ( v8 >= 0 )
            return 0LL;
          v30 = 89LL;
        }
        goto LABEL_39;
      }
      v30 = 82LL;
    }
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v8,
      v36);
    return (unsigned int)v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4C,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v33,
    v36);
  return v34;
}
