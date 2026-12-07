/*
 * XREFs of ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DesktopDictionary::WriteDesktops(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  DesktopData *v8; // rcx
  int v9; // eax
  unsigned int v10; // r14d
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  unsigned __int16 *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r10
  __int64 v17; // r9
  unsigned int v18; // ecx
  unsigned __int16 *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  char *v22; // r9
  unsigned __int16 v23; // r11
  unsigned __int16 *v24; // rax
  __int64 v25; // r8
  unsigned __int16 *v26; // rax
  __int64 v27; // r9
  unsigned int v28; // ecx
  unsigned __int16 *v29; // rcx
  __int64 v30; // rdx
  char *v31; // rax
  unsigned __int16 v32; // r8
  unsigned __int16 *v33; // rax
  __int64 v34; // rbx
  DesktopData *v35; // r14
  int ShouldSerialize; // esi
  unsigned __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rdx
  bool v41; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v42; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v43[16]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v44[256]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v6 = 0LL;
  v7 = 0LL;
  if ( !*((_QWORD *)this + 7) )
  {
LABEL_6:
    v42 = v6;
    if ( a2 )
    {
      v11 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, _BYTE *))a2->lpVtbl->Write)(
              a2,
              &v42,
              8LL,
              v43);
      v12 = v11;
      if ( v11 < 0 )
      {
        v38 = (unsigned int)v11;
        v39 = 17LL;
        goto LABEL_55;
      }
      v6 = v42;
    }
    if ( !a3 )
    {
      goto LABEL_42;
    }
    v13 = StringCchPrintfW(v44, 256LL, L"  Serializable Desktop Count: %d", v6);
    v12 = v13;
    if ( v13 == -2147024774 || v13 >= 0 )
    {
      v14 = a3;
      v15 = 64000LL;
      do
      {
        if ( !*v14 )
        {
          break;
        }
        ++v14;
        --v15;
      }
      while ( v15 );
      v16 = 2147483646LL;
      v17 = (64000 - v15) & -(__int64)(v15 != 0);
      v18 = v15 == 0 ? 0x80070057 : 0;
      if ( v15 )
      {
        v19 = &a3[v17];
        v20 = 64000 - v17;
        if ( v17 != 64000 )
        {
          v21 = 2147483646LL;
          v22 = (char *)((char *)v44 - (char *)v19);
          do
          {
            if ( !v21 )
            {
              break;
            }
            v23 = *(unsigned __int16 *)((char *)v19 + (_QWORD)v22);
            if ( !v23 )
            {
              break;
            }
            *v19 = v23;
            --v21;
            ++v19;
            --v20;
          }
          while ( v20 );
        }
        v24 = v19 - 1;
        if ( v20 )
        {
          v24 = v19;
        }
        v18 = v20 == 0 ? 0x8007007A : 0;
        *v24 = 0;
      }
      v12 = 0;
      if ( v18 != -2147024774 )
      {
        v12 = v18;
      }
      if ( v12 < 0 )
      {
        v39 = 49LL;
      }
      else
      {
        v25 = 64000LL;
        v26 = a3;
        do
        {
          if ( !*v26 )
          {
            break;
          }
          ++v26;
          --v25;
        }
        while ( v25 );
        v27 = (64000 - v25) & -(__int64)(v25 != 0);
        v28 = v25 == 0 ? 0x80070057 : 0;
        if ( v25 )
        {
          v29 = &a3[v27];
          v30 = 64000 - v27;
          if ( 64000 != v27 )
          {
            v31 = (char *)((char *)L"\r\n" - (char *)v29);
            do
            {
              if ( !v16 )
              {
                break;
              }
              v32 = *(_WORD *)&v31[(_QWORD)v29];
              if ( !v32 )
              {
                break;
              }
              *v29 = v32;
              --v16;
              ++v29;
              --v30;
            }
            while ( v30 );
          }
          v33 = v29 - 1;
          if ( v30 )
          {
            v33 = v29;
          }
          v28 = v30 == 0 ? 0x8007007A : 0;
          *v33 = 0;
        }
        v12 = 0;
        if ( v28 != -2147024774 )
        {
          v12 = v28;
        }
        if ( v12 >= 0 )
        {
LABEL_42:
          v34 = 0LL;
          if ( !*((_QWORD *)this + 7) )
          {
            return 0LL;
          }
          while ( 1 )
          {
            v35 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * v34);
            ShouldSerialize = DesktopData::ShouldSerialize(v35, &v41);
            if ( ShouldSerialize < 0 )
            {
              break;
            }
            if ( !a2 || v41 )
            {
              ShouldSerialize = (**(__int64 (__fastcall ***)(DesktopData *, struct IStream *, unsigned __int16 *))v35)(
                                  v35,
                                  a2,
                                  a3);
              if ( ShouldSerialize < 0 )
              {
                v40 = 164LL;
                goto LABEL_58;
              }
            }
            if ( (unsigned __int64)++v34 >= *((_QWORD *)this + 7) )
            {
              return 0LL;
            }
          }
          v40 = 159LL;
LABEL_58:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v40,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)ShouldSerialize);
          return (unsigned int)ShouldSerialize;
        }
        v39 = 50LL;
      }
      v38 = (unsigned int)v12;
    }
    else
    {
      v38 = (unsigned int)v13;
      v39 = 47LL;
    }
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v39,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v38);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      153LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  while ( 1 )
  {
    v8 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * v7);
    *((_QWORD *)v8 + 1) = this;
    v9 = DesktopData::ShouldSerialize(v8, &v41);
    v10 = v9;
    if ( v9 < 0 )
    {
      break;
    }
    if ( v41 )
    {
      ++v6;
    }
    if ( (unsigned __int64)++v7 >= *((_QWORD *)this + 7) )
    {
      goto LABEL_6;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    147LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
