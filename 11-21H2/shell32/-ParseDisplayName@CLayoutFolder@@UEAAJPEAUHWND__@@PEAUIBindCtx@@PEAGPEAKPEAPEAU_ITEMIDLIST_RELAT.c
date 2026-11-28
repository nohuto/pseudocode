/*
 * XREFs of ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803673F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x18002A484 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     Pidl_Set @ 0x1800E3E6C (Pidl_Set.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180365C00 (-BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803662A0 (-GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x180367308 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?_CleanupName@@YAJPEBGPEAPEAG1@Z @ 0x1803680EC (-_CleanupName@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803685B8 (-_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x180368648 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLayoutFolder::ParseDisplayName(
        CLayoutFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  CLayoutFolder *v8; // rdi
  int Segment; // ebx
  _WORD *v10; // r12
  int v11; // r14d
  int v12; // r13d
  struct _DPA *v13; // rcx
  int v14; // eax
  __int64 *Ptr; // rax
  __int64 v16; // rsi
  __int64 (__fastcall *v17)(__int64, struct _ITEMID_CHILD *, __int64 *); // rdi
  struct _ITEMID_CHILD *v18; // rbx
  int v19; // edi
  __int64 (__fastcall *v20)(unsigned __int16 *, struct _ITEMID_CHILD *, VARIANT *); // rdi
  struct _ITEMID_CHILD *v21; // rbx
  bool v22; // sf
  struct IBindCtx *v23; // rdi
  CLayoutFolder *v26; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v28; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v29; // [rsp+68h] [rbp-98h] BYREF
  struct IBindCtx *v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-80h] BYREF
  struct _ITEMID_CHILD *v33; // [rsp+88h] [rbp-78h] BYREF
  VARIANT varIn; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszBuf[128]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszStr2[264]; // [rsp+1B0h] [rbp+B0h] BYREF

  v30 = a3;
  v8 = this;
  *a6 = 0LL;
  v26 = (CLayoutFolder *)((char *)this - 40);
  Segment = CLayoutFolder::_EnsureChildren((CLayoutFolder *)((char *)this - 40));
  if ( Segment >= 0 )
  {
    Segment = _CleanupName(a4, (unsigned __int16 **)&pv, &v29);
    if ( Segment >= 0 )
    {
      v10 = pv;
      v28 = (unsigned __int16 *)pv;
      memset_0(pszStr2, 0, 0x208uLL);
      if ( v10 && *v10 )
      {
        Segment = NextSegment((const unsigned __int16 **)&v28, (char *)pszStr2, 0x104uLL, 1);
        v11 = -1;
        if ( Segment < 0 )
        {
LABEL_39:
          CoTaskMemFree(pv);
          return (unsigned int)Segment;
        }
        v10 = v28;
      }
      else
      {
        v11 = -1;
        if ( v29 )
          v11 = -2;
      }
      v12 = 0;
      while ( v11 == -1 )
      {
        v13 = (struct _DPA *)*((_QWORD *)v8 + 7);
        if ( v13 )
          v14 = *(_DWORD *)v13;
        else
          v14 = 0;
        if ( v12 >= v14 )
          goto LABEL_26;
        Ptr = (__int64 *)DPA_GetPtr(v13, v12);
        v16 = *Ptr;
        v17 = *(__int64 (__fastcall **)(__int64, struct _ITEMID_CHILD *, __int64 *))(*(_QWORD *)*Ptr + 296LL);
        v18 = (struct _ITEMID_CHILD *)SysAllocString(L"properties");
        v33 = v18;
        v19 = v17(v16, v18, &v31);
        SysFreeString((BSTR)v18);
        if ( !v19 )
        {
          v19 = (**(__int64 (__fastcall ***)(__int64, GUID *, unsigned __int16 **))v31)(
                  v31,
                  &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                  &v28);
          if ( v19 >= 0 )
          {
            memset(&varIn, 0, sizeof(varIn));
            v20 = *(__int64 (__fastcall **)(unsigned __int16 *, struct _ITEMID_CHILD *, VARIANT *))(*(_QWORD *)v28
                                                                                                  + 352LL);
            v21 = (struct _ITEMID_CHILD *)SysAllocString(L"canonicalname");
            v33 = v21;
            v19 = v20(v28, v21, &varIn);
            SysFreeString((BSTR)v21);
            if ( !v19 )
            {
              if ( VariantToString(&varIn, pszBuf, 0x80u) >= 0 && !StrCmpICW(pszBuf, pszStr2) )
                v11 = v12;
              VariantClear(&varIn);
            }
            (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v28 + 16LL))(v28);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
        ++v12;
        v22 = v19 < 0;
        v8 = this;
        if ( v22 )
        {
          if ( v11 == -1 )
          {
LABEL_26:
            Segment = -2147024894;
            goto LABEL_39;
          }
          break;
        }
      }
      Segment = CLayoutFolder::_CreateItem(v26, v11, v29, a6);
      if ( Segment >= 0 )
      {
        if ( v10 && *v10 )
        {
          v23 = v30;
          Segment = CLayoutFolder::BindToObject(
                      this,
                      (const ITEMIDLIST *)*a6,
                      v30,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      (void **)&v29);
          if ( Segment < 0 )
            goto LABEL_34;
          Segment = (*(__int64 (__fastcall **)(unsigned __int16 *, HWND, struct IBindCtx *, _WORD *, _QWORD, struct IBindCtx **, unsigned int *))(*(_QWORD *)v29 + 24LL))(
                      v29,
                      a2,
                      v23,
                      v10,
                      0LL,
                      &v30,
                      a7);
          if ( Segment >= 0 )
            Segment = _ILCombineAndFree((ITEMIDLIST *)*a6, (ITEMIDLIST *)v30, a6);
          (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v29 + 16LL))(v29);
          if ( Segment < 0 )
LABEL_34:
            Pidl_Set((volatile __int64 *)a6, 0LL);
        }
        else if ( a7 && *a7 && *a6 )
        {
          CLayoutFolder::GetAttributesOf(this, 1LL, &v33, a7);
        }
      }
      goto LABEL_39;
    }
  }
  return (unsigned int)Segment;
}
