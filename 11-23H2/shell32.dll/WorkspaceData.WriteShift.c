/*
 * XREFs of ?WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall WorkspaceData::WriteShift(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // r15
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int16 *v11; // rax
  __int64 v12; // r8
  unsigned int v13; // ecx
  unsigned __int16 *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  char *v17; // r8
  unsigned __int16 v18; // r9
  unsigned __int16 *v19; // rax
  __int64 v20; // rdx
  unsigned __int16 *v21; // rax
  __int64 v22; // r8
  unsigned int v23; // ecx
  unsigned __int16 *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  char *v27; // r8
  unsigned __int16 v28; // r9
  unsigned __int16 *v29; // rax
  __int64 v30; // r9
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  unsigned __int16 *v34; // rax
  __int64 v35; // r8
  unsigned int v36; // ecx
  unsigned __int16 *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  char *v40; // r8
  unsigned __int16 v41; // r9
  unsigned __int16 *v42; // rax
  __int64 v43; // rdx
  unsigned __int16 *v44; // rax
  __int64 v45; // r8
  unsigned int v46; // ecx
  unsigned __int16 *v47; // rcx
  __int64 v48; // rdi
  char *v49; // r12
  unsigned __int16 v50; // ax
  unsigned __int16 *v51; // rax
  unsigned __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rdx
  unsigned __int64 v57; // r9
  unsigned int v58; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v59[8]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v60[256]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v58 = *((_DWORD *)this + 14);
  if ( a2
    && (v6 = ((__int64 (__fastcall *)(struct IStream *, unsigned int *, __int64, _BYTE *))a2->lpVtbl->Write)(
               a2,
               &v58,
               4LL,
               v59),
        v7 = v6,
        v6 < 0) )
  {
    v53 = (unsigned int)v6;
    v54 = 17LL;
  }
  else
  {
    v8 = 2147483646LL;
    if ( !a3 )
    {
      goto LABEL_36;
    }
    v9 = StringCchPrintfW(v60, 256LL, L"      Link Shift X: %d");
    v7 = v9;
    if ( v9 == -2147024774 || v9 >= 0 )
    {
      v10 = 64000LL;
      v11 = a3;
      do
      {
        if ( !*v11 )
        {
          break;
        }
        ++v11;
        --v10;
      }
      while ( v10 );
      v12 = (64000 - v10) & -(__int64)(v10 != 0);
      v13 = v10 == 0 ? 0x80070057 : 0;
      if ( v10 )
      {
        v14 = &a3[v12];
        v15 = 64000 - v12;
        if ( v12 != 64000 )
        {
          v16 = 2147483646LL;
          v17 = (char *)((char *)v60 - (char *)v14);
          do
          {
            if ( !v16 )
            {
              break;
            }
            v18 = *(_WORD *)&v17[(_QWORD)v14];
            if ( !v18 )
            {
              break;
            }
            *v14 = v18;
            --v16;
            ++v14;
            --v15;
          }
          while ( v15 );
        }
        v19 = v14 - 1;
        if ( v15 )
        {
          v19 = v14;
        }
        v13 = v15 == 0 ? 0x8007007A : 0;
        *v19 = 0;
      }
      v7 = 0;
      if ( v13 != -2147024774 )
      {
        v7 = v13;
      }
      if ( v7 < 0 )
      {
        v54 = 49LL;
      }
      else
      {
        v20 = 64000LL;
        v21 = a3;
        do
        {
          if ( !*v21 )
          {
            break;
          }
          ++v21;
          --v20;
        }
        while ( v20 );
        v22 = (64000 - v20) & -(__int64)(v20 != 0);
        v23 = v20 == 0 ? 0x80070057 : 0;
        if ( v20 )
        {
          v24 = &a3[v22];
          v25 = 64000 - v22;
          if ( v22 != 64000 )
          {
            v26 = 2147483646LL;
            v27 = (char *)((char *)L"\r\n" - (char *)v24);
            do
            {
              if ( !v26 )
              {
                break;
              }
              v28 = *(unsigned __int16 *)((char *)v24 + (_QWORD)v27);
              if ( !v28 )
              {
                break;
              }
              *v24 = v28;
              --v26;
              ++v24;
              --v25;
            }
            while ( v25 );
          }
          v29 = v24 - 1;
          if ( v25 )
          {
            v29 = v24;
          }
          v23 = v25 == 0 ? 0x8007007A : 0;
          *v29 = 0;
        }
        v7 = 0;
        if ( v23 != -2147024774 )
        {
          v7 = v23;
        }
        if ( v7 >= 0 )
        {
LABEL_36:
          v30 = *((unsigned int *)this + 15);
          v58 = *((_DWORD *)this + 15);
          if ( a2 )
          {
            v31 = ((__int64 (__fastcall *)(struct IStream *, unsigned int *, __int64, _BYTE *))a2->lpVtbl->Write)(
                    a2,
                    &v58,
                    4LL,
                    v59);
            v7 = v31;
            if ( v31 < 0 )
            {
              v57 = (unsigned int)v31;
              v56 = 17LL;
LABEL_81:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v56,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
                (const char *)v57);
              v55 = 79LL;
              goto LABEL_82;
            }
            v30 = v58;
          }
          if ( !a3 )
          {
            return 0LL;
          }
          v32 = StringCchPrintfW(v60, 256LL, L"      Link Shift Y: %d", v30);
          v7 = v32;
          if ( v32 == -2147024774 || v32 >= 0 )
          {
            v33 = 64000LL;
            v34 = a3;
            do
            {
              if ( !*v34 )
              {
                break;
              }
              ++v34;
              --v33;
            }
            while ( v33 );
            v35 = (64000 - v33) & -(__int64)(v33 != 0);
            v36 = v33 == 0 ? 0x80070057 : 0;
            if ( v33 )
            {
              v37 = &a3[v35];
              v38 = 64000 - v35;
              if ( v35 != 64000 )
              {
                v39 = 2147483646LL;
                v40 = (char *)((char *)v60 - (char *)v37);
                do
                {
                  if ( !v39 )
                  {
                    break;
                  }
                  v41 = *(_WORD *)&v40[(_QWORD)v37];
                  if ( !v41 )
                  {
                    break;
                  }
                  *v37 = v41;
                  --v39;
                  ++v37;
                  --v38;
                }
                while ( v38 );
              }
              v42 = v37 - 1;
              if ( v38 )
              {
                v42 = v37;
              }
              v36 = v38 == 0 ? 0x8007007A : 0;
              *v42 = 0;
            }
            v7 = 0;
            if ( v36 != -2147024774 )
            {
              v7 = v36;
            }
            if ( v7 < 0 )
            {
              v56 = 49LL;
            }
            else
            {
              v43 = 64000LL;
              v44 = a3;
              do
              {
                if ( !*v44 )
                {
                  break;
                }
                ++v44;
                --v43;
              }
              while ( v43 );
              v45 = (64000 - v43) & -(__int64)(v43 != 0);
              v46 = v43 == 0 ? 0x80070057 : 0;
              if ( v43 )
              {
                v47 = &a3[v45];
                v48 = 64000 - v45;
                if ( 64000 != v45 )
                {
                  v49 = (char *)((char *)L"\r\n" - (char *)v47);
                  do
                  {
                    if ( !v8 )
                    {
                      break;
                    }
                    v50 = *(_WORD *)&v49[(_QWORD)v47];
                    if ( !v50 )
                    {
                      break;
                    }
                    *v47 = v50;
                    --v8;
                    ++v47;
                    --v48;
                  }
                  while ( v48 );
                }
                v51 = v47 - 1;
                if ( v48 )
                {
                  v51 = v47;
                }
                v46 = v48 == 0 ? 0x8007007A : 0;
                *v51 = 0;
              }
              v7 = 0;
              if ( v46 != -2147024774 )
              {
                v7 = v46;
              }
              if ( v7 >= 0 )
              {
                return 0LL;
              }
              v56 = 50LL;
            }
            v57 = (unsigned int)v7;
          }
          else
          {
            v57 = (unsigned int)v32;
            v56 = 47LL;
          }
          goto LABEL_81;
        }
        v54 = 50LL;
      }
      v53 = (unsigned int)v7;
    }
    else
    {
      v53 = (unsigned int)v9;
      v54 = 47LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v54,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)v53);
  v55 = 78LL;
LABEL_82:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v55,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
