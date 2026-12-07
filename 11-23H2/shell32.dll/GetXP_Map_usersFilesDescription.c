/*
 * XREFs of ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?_GetXPMap@CPublishedUsersFilesDescription@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callees:
 *     ??1XMLPROP_ITEM@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     __security_check_cookie
 *     memset_0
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
  _QWORD *v8; // r14
  struct XMLPROP_ITEM ****v9; // rax
  struct XMLPROP_ITEM ****v10; // rdi
  struct XMLPROP_ITEM ***v11; // rax
  struct XMLPROP_ITEM ***v12; // r13
  struct XMLPROP_ITEM **v13; // rax
  struct XMLPROP_ITEM **v14; // r15
  struct XMLPROP_ITEM *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // r15
  _DWORD *v18; // rax
  _DWORD *v19; // rax
  _DWORD *v20; // r14
  _DWORD *v21; // rax
  struct XMLPROP_ITEM *v23; // [rsp+28h] [rbp-79h] BYREF
  const struct XMLPROP_ITEM **v24; // [rsp+30h] [rbp-71h]
  _DWORD *v25; // [rsp+38h] [rbp-69h]
  _QWORD v26[8]; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v27[8]; // [rsp+88h] [rbp-19h] BYREF

  v1 = a1;
  v24 = a1;
  v2 = 0LL;
  XP_Map_i = 0;
  v4 = p_xpMap_usersFilesDescription;
  if ( p_xpMap_usersFilesDescription )
  {
    goto LABEL_30;
  }
  v5 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v23 = v5;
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
  memset_0(v27, 0, sizeof(v27));
  v7 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  v23 = (struct XMLPROP_ITEM *)v7;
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
  v27[0] = v7;
  memset_0(v26, 0, sizeof(v26));
  v9 = (struct XMLPROP_ITEM ****)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v23 = (struct XMLPROP_ITEM *)v9;
  if ( !v9 )
  {
    goto LABEL_9;
  }
  *v9 = 0LL;
  *((_DWORD *)v9 + 2) = 3;
  v9[2] = (struct XMLPROP_ITEM ***)L"un";
  v9[4] = 0LL;
  *((_WORD *)v9 + 20) = 0;
  *((_DWORD *)v9 + 6) = 0;
  v26[0] = v9;
  v11 = (struct XMLPROP_ITEM ***)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  v23 = (struct XMLPROP_ITEM *)v11;
  if ( !v11 )
  {
    goto LABEL_9;
  }
  *v11 = 0LL;
  *((_DWORD *)v11 + 2) = 3;
  v11[2] = (struct XMLPROP_ITEM **)L"a";
  v11[4] = 0LL;
  *((_WORD *)v11 + 20) = 0;
  *((_DWORD *)v11 + 6) = 0;
  *v10 = v11;
  v13 = (struct XMLPROP_ITEM **)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  v23 = (struct XMLPROP_ITEM *)v13;
  if ( !v13 )
  {
    goto LABEL_9;
  }
  *v13 = 0LL;
  *((_DWORD *)v13 + 2) = 3;
  v13[2] = (struct XMLPROP_ITEM *)L"s";
  v13[4] = 0LL;
  *((_WORD *)v13 + 20) = 0;
  *((_DWORD *)v13 + 6) = 0;
  *v12 = v13;
  v15 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v23 = v15;
  if ( v15 )
  {
    *(_QWORD *)v15 = 0LL;
    *((_DWORD *)v15 + 2) = 3;
    *((_QWORD *)v15 + 2) = L"cs";
    *((_QWORD *)v15 + 4) = 0LL;
    *((_WORD *)v15 + 20) = 0;
    *((_DWORD *)v15 + 6) = 0;
    XP_Map_i = 0;
    *v14 = v15;
  }
  else
  {
LABEL_9:
    XP_Map_i = -2147024882;
  }
  v8[4] = v26[0];
  v26[0] = 0LL;
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v26);
  if ( XP_Map_i >= 0 )
  {
    v16 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v17 = v16;
    v23 = (struct XMLPROP_ITEM *)v16;
    if ( !v16 )
    {
      goto LABEL_26;
    }
    *v16 = 0LL;
    *((_DWORD *)v16 + 2) = 6;
    v16[2] = L"il";
    v16[3] = 0LL;
    v16[4] = 0LL;
    *((_DWORD *)v16 + 10) = 1;
    v16[6] = 0LL;
    *((_BYTE *)v16 + 56) = 1;
    *v8 = v16;
    memset_0(v26, 0, sizeof(v26));
    XP_Map_i = GetXP_Map_i(&v23);
    if ( XP_Map_i >= 0 )
    {
      v18 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v25 = v18;
      if ( v18 )
      {
        *(_QWORD *)v18 = 0LL;
        v18[2] = 7;
        *((_QWORD *)v18 + 2) = v23;
        *((_QWORD *)v18 + 3) = CPublishedUsersFilesDescription::s_CreateItem;
        v18[8] = 0;
        XP_Map_i = 0;
        goto LABEL_17;
      }
      XP_Map_i = -2147024882;
    }
    v18 = (_DWORD *)v26[0];
LABEL_17:
    v17[4] = v18;
    v26[0] = 0LL;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v26);
    if ( XP_Map_i < 0 )
    {
      goto LABEL_28;
    }
    v19 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v20 = v19;
    v25 = v19;
    if ( v19 )
    {
      *(_QWORD *)v19 = 0LL;
      v19[2] = 6;
      *((_QWORD *)v19 + 2) = L"dil";
      *((_QWORD *)v19 + 3) = 0LL;
      *((_QWORD *)v19 + 4) = 0LL;
      v19[10] = 1;
      *((_QWORD *)v19 + 6) = 0LL;
      *((_BYTE *)v19 + 56) = 1;
      *v17 = v19;
      memset_0(v26, 0, sizeof(v26));
      XP_Map_i = GetXP_Map_i(&v23);
      if ( XP_Map_i >= 0 )
      {
        v21 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v25 = v21;
        if ( v21 )
        {
          *(_QWORD *)v21 = 0LL;
          v21[2] = 7;
          *((_QWORD *)v21 + 2) = v23;
          *((_QWORD *)v21 + 3) = CPublishedUsersFilesDescription::s_CreateDiscretionaryShareItem;
          v21[8] = 0;
          XP_Map_i = 0;
          goto LABEL_24;
        }
        XP_Map_i = -2147024882;
      }
      v21 = (_DWORD *)v26[0];
LABEL_24:
      *((_QWORD *)v20 + 4) = v21;
      v26[0] = 0LL;
      XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v26);
      if ( XP_Map_i >= 0 )
      {
        *((_QWORD *)v6 + 4) = v27[0];
        v27[0] = 0LL;
        XP_Map_i = FinalizeMap((PCWSTR *)v6, &p_xpMap_usersFilesDescription);
      }
      goto LABEL_28;
    }
LABEL_26:
    XP_Map_i = -2147024882;
  }
LABEL_28:
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v27);
  v1 = v24;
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
