/*
 * XREFs of ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x1801BFF6C
 * Callers:
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1801BFA10 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C029A (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1801C0628 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18040CDB0 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x18040F2D8 (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x18040F3C8 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800CD6C4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z @ 0x1801A234C (-InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A2E54 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ??$make_unique_nothrow@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@$$V@wil@@YA?AV?$unique_ptr@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@U?$default_delete@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@wistd@@@wistd@@XZ @ 0x1801BF4EC (--$make_unique_nothrow@V-$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1-UnInitDeletedItem@@YAX0@.c)
 *     ?Deserialize@HIDDENRECYCLEBINDATAV21@@SAJPEBEGPEAPEAU1@@Z @ 0x1801BF820 (-Deserialize@HIDDENRECYCLEBINDATAV21@@SAJPEBEGPEAPEAU1@@Z.c)
 *     ?Initialize@HIDDENRECYCLEBINDATAV21@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z @ 0x18040D808 (-Initialize@HIDDENRECYCLEBINDATAV21@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBitBucket::ValidateItem(unsigned __int16 *a1, struct tagDELETEDITEM **a2)
{
  int inited; // edi
  unsigned __int16 *v4; // rax
  LPVOID *v5; // rbx
  struct tagDELETEDITEM *v6; // rbx
  struct tagDELETEDITEM *v7; // rax
  LPVOID *v8; // rbx
  struct HIDDENRECYCLEBINDATAV21 *v10; // [rsp+28h] [rbp-28h] BYREF
  char v11; // [rsp+30h] [rbp-20h]
  void *v12; // [rsp+38h] [rbp-18h]
  struct tagDELETEDITEM *v13; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( !a1 )
    return (unsigned int)-2147467259;
  v12 = 0LL;
  v4 = ILFindHiddenIDOn(a1, -1091633144);
  if ( v4 )
  {
    if ( !v4[1] )
    {
      v10 = 0LL;
      v11 = 1;
      inited = HIDDENRECYCLEBINDATAV21::Initialize((const struct HIDDENRECYCLEBINDATAV1 *)v4, &v10);
      if ( v11 )
      {
        v5 = (LPVOID *)v12;
        v12 = v10;
        if ( v5 )
        {
LABEL_11:
          UnInitDeletedItem(v5 + 1);
          operator delete(v5);
        }
      }
LABEL_12:
      if ( inited >= 0 )
      {
        wil::make_unique_nothrow<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>,>(&v13);
        v6 = v13;
        if ( v13 )
        {
          *(_QWORD *)v13 = *((_QWORD *)v12 + 1);
          *((_QWORD *)v6 + 1) = *((_QWORD *)v12 + 2);
          inited = InitDeletedItem(*((const unsigned __int16 **)v12 + 3), *((const unsigned __int16 **)v12 + 4), v6);
          if ( inited >= 0 )
          {
            v7 = v6;
            v6 = 0LL;
            *a2 = v7;
          }
        }
        else
        {
          inited = -2147024882;
        }
        if ( v6 )
        {
          UnInitDeletedItem((LPVOID *)v6);
          operator delete(v6);
        }
      }
      goto LABEL_20;
    }
    if ( v4[1] == 1 )
    {
      v10 = 0LL;
      v11 = 1;
      inited = HIDDENRECYCLEBINDATAV21::Deserialize((const unsigned __int8 *)v4, *v4, &v10);
      if ( v11 )
      {
        v5 = (LPVOID *)v12;
        v12 = v10;
        if ( v5 )
          goto LABEL_11;
      }
      goto LABEL_12;
    }
  }
  inited = -2147418113;
LABEL_20:
  v8 = (LPVOID *)v12;
  v12 = 0LL;
  if ( v8 )
  {
    UnInitDeletedItem(v8 + 1);
    operator delete(v8);
  }
  return (unsigned int)inited;
}
