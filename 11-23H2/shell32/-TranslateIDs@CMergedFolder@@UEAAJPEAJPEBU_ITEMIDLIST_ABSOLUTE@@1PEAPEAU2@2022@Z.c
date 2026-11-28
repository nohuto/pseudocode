/*
 * XREFs of ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x1804565C0
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x1800933B0 (ILFindLastID.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x1801C541A (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x180456B8C (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x180458488 (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x180458E5C (-_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUT.c)
 */

__int64 __fastcall CMergedFolder::TranslateIDs(
        CMergedFolder *this,
        int *a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct _ITEMIDLIST_ABSOLUTE **a6,
        int *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        struct _ITEMIDLIST_ABSOLUTE **a9)
{
  struct _ITEMIDLIST_ABSOLUTE **v13; // r13
  const struct _ITEMID_CHILD *ID; // rax
  const struct _ITEMID_CHILD *v15; // rax
  struct _ITEMIDLIST_ABSOLUTE **v17; // rax
  struct CMergedFldrNamespace *Ptr; // r14
  CMergedFolder *v19; // r12
  int IsChildIDInternal; // ebp
  struct _DPA *v21; // rcx
  int v22; // eax
  struct _DPA *v23; // rcx
  unsigned int v24; // edx
  int v25; // ecx
  int v26; // ebx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int *v32; // r9
  struct _ITEMIDLIST_ABSOLUTE **v33; // r10
  int v34; // r8d
  int v35; // eax
  int *v36; // r15
  int v37; // r14d
  int v38; // r8d
  struct CMergedFldrNamespace *v39; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v40; // rax
  struct _ITEMIDLIST_ABSOLUTE **v41; // r8
  struct _ITEMIDLIST_ABSOLUTE **v42; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v43; // [rsp+40h] [rbp-A8h]
  int v44; // [rsp+50h] [rbp-98h] BYREF
  int v45; // [rsp+54h] [rbp-94h]
  struct _ITEMIDLIST_ABSOLUTE **v46; // [rsp+58h] [rbp-90h]
  struct CMergedFldrNamespace *v47; // [rsp+60h] [rbp-88h]
  struct _ITEMIDLIST_ABSOLUTE **v48; // [rsp+68h] [rbp-80h]
  int *v49; // [rsp+70h] [rbp-78h]
  struct _ITEMIDLIST_ABSOLUTE *v50; // [rsp+78h] [rbp-70h]
  struct _ITEMIDLIST_ABSOLUTE **v51; // [rsp+80h] [rbp-68h]
  int v52; // [rsp+88h] [rbp-60h] BYREF

  v13 = a5;
  v46 = a6;
  v49 = a7;
  v51 = a8;
  v48 = a9;
  v50 = a4;
  if ( !a2 )
    return 2147942487LL;
  if ( !a5 )
    return 2147942487LL;
  if ( !a6 )
    return 2147942487LL;
  if ( !a7 )
    return 2147942487LL;
  if ( !a8 )
    return 2147942487LL;
  if ( !a9 )
    return 2147942487LL;
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(a3);
  if ( (int)CMergedFolder::_IsWrap(ID) >= 0 )
    return 2147942487LL;
  v15 = (const struct _ITEMID_CHILD *)ILFindLastID((LPCITEMIDLIST)a4);
  if ( (int)CMergedFolder::_IsWrap(v15) >= 0 )
    return 2147942487LL;
  if ( !*((_QWORD *)this + 6) )
    return 2147500037LL;
  if ( *a2 != 0x8000 && *a2 != 0x4000000 && *a2 != 0x8000000 )
  {
    *a7 = -1;
    v17 = v48;
    Ptr = 0LL;
    *a8 = 0LL;
    v47 = 0LL;
    *v17 = 0LL;
    *a5 = (struct _ITEMIDLIST_ABSOLUTE *)a3;
    *a6 = a4;
    v19 = (CMergedFolder *)((char *)this - 48);
    IsChildIDInternal = CMergedFolder::_IsChildIDInternal(
                          (CMergedFolder *)((char *)this - 48),
                          (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                          0,
                          &v44);
    if ( IsChildIDInternal )
    {
      v21 = (struct _DPA *)*((_QWORD *)this + 6);
      if ( v21 )
        Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(v21, v44);
    }
    v22 = CMergedFolder::_IsChildIDInternal((CMergedFolder *)((char *)this - 48), v50, 0, &v52);
    v45 = v22;
    if ( v22 )
    {
      v23 = (struct _DPA *)*((_QWORD *)this + 6);
      if ( v23 )
      {
        v47 = (struct CMergedFldrNamespace *)DPA_GetPtr(v23, v52);
        v22 = v45;
      }
      else
      {
        v47 = 0LL;
      }
    }
    v24 = -2147467259;
    if ( !IsChildIDInternal && !v22 )
      return v24;
    v25 = *a2;
    v24 = 0;
    v26 = 0;
    if ( *a2 > 32 )
    {
      if ( v25 != 64 && v25 != 4096 && v25 != 0x2000 )
      {
        if ( v25 != 0x20000 )
          return v24;
        v26 = 1;
        goto LABEL_42;
      }
    }
    else if ( v25 != 32 )
    {
      v27 = v25 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 2;
          if ( !v29 )
            goto LABEL_31;
          v30 = v29 - 4;
          if ( v30 )
          {
            if ( v30 != 8 )
              return v24;
            v26 = 1;
LABEL_31:
            if ( IsChildIDInternal )
              return (unsigned int)CMergedFolder::_TransformSingleNotify(
                                     v19,
                                     Ptr,
                                     v44,
                                     v26,
                                     0,
                                     (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                                     a2,
                                     a5,
                                     v46);
            return v24;
          }
          v26 = 1;
        }
        if ( !IsChildIDInternal )
          return v24;
        return (unsigned int)CMergedFolder::_TransformSingleNotify(
                               v19,
                               Ptr,
                               v44,
                               v26,
                               1,
                               (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                               a2,
                               a5,
                               v46);
      }
LABEL_42:
      v32 = a2;
      v33 = v46;
      if ( IsChildIDInternal )
      {
        v43 = v46;
        v34 = v44;
        *a2 = v26 != 0 ? 16 : 4;
        v35 = CMergedFolder::_TransformSingleNotify(
                v19,
                Ptr,
                v34,
                v26,
                0,
                (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                a2,
                a5,
                v43);
        v36 = v49;
        v24 = v35;
        v13 = v51;
        v32 = v49;
        v33 = v48;
        if ( v35 < 0 )
          return v24;
      }
      else
      {
        v36 = v49;
      }
      v37 = v45;
      if ( !v45
        || (v38 = v52,
            v39 = v47,
            v40 = v50,
            *v32 = v26 != 0 ? 8 : 2,
            v24 = CMergedFolder::_TransformSingleNotify(v19, v39, v38, v26, 1, v40, v32, v13, v33),
            (v24 & 0x80000000) == 0) )
      {
        if ( IsChildIDInternal && v37 && (*a2 == 16 || *a2 == 4) && (*v36 == 8 || *v36 == 2) )
        {
          v41 = v51;
          v42 = v46;
          *a2 = v26 != 0 ? 0x20000 : 1;
          *v36 = -1;
          *v42 = *v41;
          *v41 = 0LL;
        }
      }
      return v24;
    }
    if ( !IsChildIDInternal )
      return v24;
    return (unsigned int)CMergedFolder::_AbsPidlToAbsWrap(
                           v19,
                           Ptr,
                           (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                           0,
                           0,
                           &v52,
                           a5);
  }
  return 0LL;
}
