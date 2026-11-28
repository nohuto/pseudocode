/*
 * XREFs of ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1805AA704
 * Callers:
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1805AA430 (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetXPMap@CPublishedUsersFilesDescription@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1805ADB90 (-_GetXPMap@CPublishedUsersFilesDescription@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x1805A8C14 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x1805A96BC (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1805AA13C (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetXP_Map_usersFilesDescription(const struct XMLPROP_ITEM **a1)
{
  const struct XMLPROP_ITEM **v1; // r14
  struct XMLPROP_ITEM *v2; // rbx
  int XP_Map_i; // edi
  struct XMLPROP_ITEM *v4; // rax
  struct XMLPROP_ITEM *v5; // rax
  struct XMLPROP_ITEM *v6; // r12
  _QWORD *v7; // rax
  unsigned int v8; // edx
  _QWORD *v9; // r14
  struct XMLPROP_ITEM ****v10; // rax
  unsigned int v11; // edx
  struct XMLPROP_ITEM ****v12; // rdi
  struct XMLPROP_ITEM ***v13; // rax
  struct XMLPROP_ITEM ***v14; // r13
  struct XMLPROP_ITEM **v15; // rax
  struct XMLPROP_ITEM **v16; // r15
  struct XMLPROP_ITEM *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // r15
  unsigned int v20; // edx
  _DWORD *v21; // rax
  _DWORD *v22; // rax
  _DWORD *v23; // r14
  unsigned int v24; // edx
  _DWORD *v25; // rax
  struct XMLPROP_ITEM *v27; // [rsp+28h] [rbp-79h] BYREF
  const struct XMLPROP_ITEM **v28; // [rsp+30h] [rbp-71h]
  _DWORD *v29; // [rsp+38h] [rbp-69h]
  _QWORD v30[8]; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v31[8]; // [rsp+88h] [rbp-19h] BYREF

  v1 = a1;
  v28 = a1;
  v2 = 0LL;
  XP_Map_i = 0;
  v4 = p_xpMap_usersFilesDescription;
  if ( p_xpMap_usersFilesDescription )
    goto LABEL_30;
  v5 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v27 = v5;
  if ( !v5 )
  {
    XP_Map_i = -2147024882;
    goto LABEL_31;
  }
  *(_QWORD *)v5 = 0LL;
  *((_DWORD *)v5 + 2) = 6;
  *((_QWORD *)v5 + 2) = L"usersFilesDescription";
  *((_QWORD *)v5 + 3) = CPublishBase::s_GetPropertyStore;
  *((_QWORD *)v5 + 4) = 0LL;
  *((_DWORD *)v5 + 10) = 1;
  *((_QWORD *)v5 + 6) = 0LL;
  *((_BYTE *)v5 + 56) = 1;
  memset_0(v31, 0, sizeof(v31));
  v7 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v7;
  v27 = (struct XMLPROP_ITEM *)v7;
  if ( !v7 )
  {
    XP_Map_i = -2147024882;
    goto LABEL_28;
  }
  *v7 = 0LL;
  *((_DWORD *)v7 + 2) = 6;
  v7[2] = L"o";
  v7[3] = 0LL;
  v7[4] = 0LL;
  *((_DWORD *)v7 + 10) = 1;
  v7[6] = 0LL;
  *((_BYTE *)v7 + 56) = 1;
  v31[0] = v7;
  memset_0(v30, 0, sizeof(v30));
  v10 = (struct XMLPROP_ITEM ****)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v10;
  v27 = (struct XMLPROP_ITEM *)v10;
  if ( !v10 )
    goto LABEL_9;
  *v10 = 0LL;
  *((_DWORD *)v10 + 2) = 3;
  v10[2] = (struct XMLPROP_ITEM ***)L"un";
  v10[4] = 0LL;
  *((_WORD *)v10 + 20) = 0;
  *((_DWORD *)v10 + 6) = 0;
  v30[0] = v10;
  v13 = (struct XMLPROP_ITEM ***)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  v27 = (struct XMLPROP_ITEM *)v13;
  if ( !v13 )
    goto LABEL_9;
  *v13 = 0LL;
  *((_DWORD *)v13 + 2) = 3;
  v13[2] = (struct XMLPROP_ITEM **)L"a";
  v13[4] = 0LL;
  *((_WORD *)v13 + 20) = 0;
  *((_DWORD *)v13 + 6) = 0;
  *v12 = v13;
  v15 = (struct XMLPROP_ITEM **)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v15;
  v27 = (struct XMLPROP_ITEM *)v15;
  if ( !v15 )
    goto LABEL_9;
  *v15 = 0LL;
  *((_DWORD *)v15 + 2) = 3;
  v15[2] = (struct XMLPROP_ITEM *)L"s";
  v15[4] = 0LL;
  *((_WORD *)v15 + 20) = 0;
  *((_DWORD *)v15 + 6) = 0;
  *v14 = v15;
  v17 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v27 = v17;
  if ( v17 )
  {
    *(_QWORD *)v17 = 0LL;
    *((_DWORD *)v17 + 2) = 3;
    *((_QWORD *)v17 + 2) = L"cs";
    *((_QWORD *)v17 + 4) = 0LL;
    *((_WORD *)v17 + 20) = 0;
    *((_DWORD *)v17 + 6) = 0;
    XP_Map_i = 0;
    *v16 = v17;
  }
  else
  {
LABEL_9:
    XP_Map_i = -2147024882;
  }
  v9[4] = v30[0];
  v30[0] = 0LL;
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v30, v11);
  if ( XP_Map_i >= 0 )
  {
    v18 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v19 = v18;
    v27 = (struct XMLPROP_ITEM *)v18;
    if ( !v18 )
      goto LABEL_26;
    *v18 = 0LL;
    *((_DWORD *)v18 + 2) = 6;
    v18[2] = L"il";
    v18[3] = 0LL;
    v18[4] = 0LL;
    *((_DWORD *)v18 + 10) = 1;
    v18[6] = 0LL;
    *((_BYTE *)v18 + 56) = 1;
    *v9 = v18;
    memset_0(v30, 0, sizeof(v30));
    XP_Map_i = GetXP_Map_i(&v27);
    if ( XP_Map_i >= 0 )
    {
      v21 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v29 = v21;
      if ( v21 )
      {
        *(_QWORD *)v21 = 0LL;
        v21[2] = 7;
        *((_QWORD *)v21 + 2) = v27;
        *((_QWORD *)v21 + 3) = CPublishedUsersFilesDescription::s_CreateItem;
        v21[8] = 0;
        XP_Map_i = 0;
        goto LABEL_17;
      }
      XP_Map_i = -2147024882;
    }
    v21 = (_DWORD *)v30[0];
LABEL_17:
    v19[4] = v21;
    v30[0] = 0LL;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v30, v20);
    if ( XP_Map_i < 0 )
      goto LABEL_28;
    v22 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v23 = v22;
    v29 = v22;
    if ( v22 )
    {
      *(_QWORD *)v22 = 0LL;
      v22[2] = 6;
      *((_QWORD *)v22 + 2) = L"dil";
      *((_QWORD *)v22 + 3) = 0LL;
      *((_QWORD *)v22 + 4) = 0LL;
      v22[10] = 1;
      *((_QWORD *)v22 + 6) = 0LL;
      *((_BYTE *)v22 + 56) = 1;
      *v19 = v22;
      memset_0(v30, 0, sizeof(v30));
      XP_Map_i = GetXP_Map_i(&v27);
      if ( XP_Map_i >= 0 )
      {
        v25 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v29 = v25;
        if ( v25 )
        {
          *(_QWORD *)v25 = 0LL;
          v25[2] = 7;
          *((_QWORD *)v25 + 2) = v27;
          *((_QWORD *)v25 + 3) = CPublishedUsersFilesDescription::s_CreateDiscretionaryShareItem;
          v25[8] = 0;
          XP_Map_i = 0;
          goto LABEL_24;
        }
        XP_Map_i = -2147024882;
      }
      v25 = (_DWORD *)v30[0];
LABEL_24:
      *((_QWORD *)v23 + 4) = v25;
      v30[0] = 0LL;
      XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v30, v24);
      if ( XP_Map_i >= 0 )
      {
        *((_QWORD *)v6 + 4) = v31[0];
        v31[0] = 0LL;
        XP_Map_i = FinalizeMap(v6, &p_xpMap_usersFilesDescription);
      }
      goto LABEL_28;
    }
LABEL_26:
    XP_Map_i = -2147024882;
  }
LABEL_28:
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v31, v8);
  v1 = v28;
  if ( XP_Map_i >= 0 )
  {
    v4 = p_xpMap_usersFilesDescription;
LABEL_30:
    v2 = v4;
  }
LABEL_31:
  *v1 = v2;
  return (unsigned int)XP_Map_i;
}
