/*
 * XREFs of ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DesktopData::WriteVersionInfo(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v5; // rbp
  int v6; // eax
  int ShouldSerialize; // ebx
  int v8; // eax
  __int64 v9; // rdx
  unsigned __int16 *v10; // rax
  __int64 v11; // r8
  unsigned int v12; // ecx
  unsigned __int16 *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  char *v16; // r8
  unsigned __int16 v17; // r9
  unsigned __int16 *v18; // rax
  __int64 v19; // rdx
  unsigned __int16 *v20; // rax
  __int64 v21; // r8
  unsigned int v22; // ecx
  unsigned __int16 *v23; // rcx
  __int64 v24; // rdi
  char *v25; // rax
  unsigned __int16 v26; // dx
  unsigned __int16 *v27; // rax
  __int64 v29; // rdx
  __int64 v30; // rdx
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  unsigned __int16 *v33; // rax
  __int64 v34; // r8
  unsigned int v35; // ecx
  unsigned __int16 *v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  char *v39; // r8
  unsigned __int16 v40; // r9
  unsigned __int16 *v41; // rax
  __int64 v42; // r8
  unsigned int v43; // ecx
  unsigned __int16 *v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  char *v47; // r8
  unsigned __int16 v48; // r9
  unsigned __int16 *v49; // rax
  bool v50; // [rsp+30h] [rbp-268h] BYREF
  int v51; // [rsp+38h] [rbp-260h] BYREF
  _BYTE v52[16]; // [rsp+40h] [rbp-258h] BYREF
  unsigned __int16 v53[256]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v5 = 2147483646LL;
  if ( a2 )
  {
    goto LABEL_2;
  }
  ShouldSerialize = DesktopData::ShouldSerialize(this, &v50);
  if ( ShouldSerialize >= 0 )
  {
    if ( a3 )
    {
      v32 = 64000LL;
      v33 = a3;
      if ( v50 )
      {
        do
        {
          if ( !*v33 )
          {
            break;
          }
          ++v33;
          --v32;
        }
        while ( v32 );
        v34 = (64000 - v32) & -(__int64)(v32 != 0);
        v35 = v32 == 0 ? 0x80070057 : 0;
        if ( v32 )
        {
          v36 = &a3[v34];
          v37 = 64000 - v34;
          if ( v34 != 64000 )
          {
            v38 = 2147483646LL;
            v39 = (char *)((char *)L"    Should Serialize: Yes\r\n" - (char *)v36);
            do
            {
              if ( !v38 )
              {
                break;
              }
              v40 = *(unsigned __int16 *)((char *)v36 + (_QWORD)v39);
              if ( !v40 )
              {
                break;
              }
              *v36 = v40;
              --v38;
              ++v36;
              --v37;
            }
            while ( v37 );
          }
          v41 = v36 - 1;
          if ( v37 )
          {
            v41 = v36;
          }
          v35 = v37 == 0 ? 0x8007007A : 0;
          *v41 = 0;
        }
        ShouldSerialize = 0;
        if ( v35 != -2147024774 )
        {
          ShouldSerialize = v35;
        }
        if ( ShouldSerialize < 0 )
        {
          v29 = 877LL;
          goto LABEL_43;
        }
      }
      else
      {
        do
        {
          if ( !*v33 )
          {
            break;
          }
          ++v33;
          --v32;
        }
        while ( v32 );
        v42 = (64000 - v32) & -(__int64)(v32 != 0);
        v43 = v32 == 0 ? 0x80070057 : 0;
        if ( v32 )
        {
          v44 = &a3[v42];
          v45 = 64000 - v42;
          if ( v42 != 64000 )
          {
            v46 = 2147483646LL;
            v47 = (char *)((char *)L"    Should Serialize: No\r\n" - (char *)v44);
            do
            {
              if ( !v46 )
              {
                break;
              }
              v48 = *(_WORD *)&v47[(_QWORD)v44];
              if ( !v48 )
              {
                break;
              }
              *v44 = v48;
              --v46;
              ++v44;
              --v45;
            }
            while ( v45 );
          }
          v49 = v44 - 1;
          if ( v45 )
          {
            v49 = v44;
          }
          v43 = v45 == 0 ? 0x8007007A : 0;
          *v49 = 0;
        }
        ShouldSerialize = 0;
        if ( v43 != -2147024774 )
        {
          ShouldSerialize = v43;
        }
        if ( ShouldSerialize < 0 )
        {
          v29 = 882LL;
          goto LABEL_43;
        }
      }
      v51 = 65538;
      goto LABEL_5;
    }
LABEL_2:
    v51 = 65538;
    if ( a2 )
    {
      v6 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v51, 4LL, v52);
      ShouldSerialize = v6;
      if ( v6 < 0 )
      {
        v31 = (unsigned int)v6;
        v30 = 17LL;
LABEL_42:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v30,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)v31);
        v29 = 886LL;
        goto LABEL_43;
      }
    }
    if ( !a3 )
    {
      return 0LL;
    }
LABEL_5:
    v8 = StringCchPrintfW(v53, 256LL, L"    Version: %08X");
    ShouldSerialize = v8;
    if ( v8 == -2147024774 || v8 >= 0 )
    {
      v9 = 64000LL;
      v10 = a3;
      do
      {
        if ( !*v10 )
        {
          break;
        }
        ++v10;
        --v9;
      }
      while ( v9 );
      v11 = (64000 - v9) & -(__int64)(v9 != 0);
      v12 = v9 == 0 ? 0x80070057 : 0;
      if ( v9 )
      {
        v13 = &a3[v11];
        v14 = 64000 - v11;
        if ( v11 != 64000 )
        {
          v15 = 2147483646LL;
          v16 = (char *)((char *)v53 - (char *)v13);
          do
          {
            if ( !v15 )
            {
              break;
            }
            v17 = *(_WORD *)&v16[(_QWORD)v13];
            if ( !v17 )
            {
              break;
            }
            *v13 = v17;
            --v15;
            ++v13;
            --v14;
          }
          while ( v14 );
        }
        v18 = v13 - 1;
        if ( v14 )
        {
          v18 = v13;
        }
        v12 = v14 == 0 ? 0x8007007A : 0;
        *v18 = 0;
      }
      ShouldSerialize = 0;
      if ( v12 != -2147024774 )
      {
        ShouldSerialize = v12;
      }
      if ( ShouldSerialize < 0 )
      {
        v30 = 49LL;
      }
      else
      {
        v19 = 64000LL;
        v20 = a3;
        do
        {
          if ( !*v20 )
          {
            break;
          }
          ++v20;
          --v19;
        }
        while ( v19 );
        v21 = (64000 - v19) & -(__int64)(v19 != 0);
        v22 = v19 == 0 ? 0x80070057 : 0;
        if ( v19 )
        {
          v23 = &a3[v21];
          v24 = 64000 - v21;
          if ( 64000 != v21 )
          {
            v25 = (char *)((char *)L"\r\n" - (char *)v23);
            do
            {
              if ( !v5 )
              {
                break;
              }
              v26 = *(_WORD *)&v25[(_QWORD)v23];
              if ( !v26 )
              {
                break;
              }
              *v23 = v26;
              --v5;
              ++v23;
              --v24;
            }
            while ( v24 );
          }
          v27 = v23 - 1;
          if ( v24 )
          {
            v27 = v23;
          }
          v22 = v24 == 0 ? 0x8007007A : 0;
          *v27 = 0;
        }
        ShouldSerialize = 0;
        if ( v22 != -2147024774 )
        {
          ShouldSerialize = v22;
        }
        if ( ShouldSerialize >= 0 )
        {
          return 0LL;
        }
        v30 = 50LL;
      }
      v31 = (unsigned int)ShouldSerialize;
    }
    else
    {
      v31 = (unsigned int)v8;
      v30 = 47LL;
    }
    goto LABEL_42;
  }
  v29 = 871LL;
LABEL_43:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v29,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)ShouldSerialize);
  return (unsigned int)ShouldSerialize;
}
