/*
 * XREFs of ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x18038D950
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18038C170 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18038C5C0 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18038EE88 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x18038F22C (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x18038F32C (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18038FB94 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800D62C0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z @ 0x18016449E (-InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z.c)
 *     ??$make_unique_nothrow@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@$$V@wil@@YA?AV?$unique_ptr@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@U?$default_delete@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@wistd@@@wistd@@XZ @ 0x18016CBF8 (--$make_unique_nothrow@V-$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1-UnInitDeletedItem@@YAX0@.c)
 *     ??1HIDDENRECYCLEBINDATAV21@@QEAA@XZ @ 0x18016CC34 (--1HIDDENRECYCLEBINDATAV21@@QEAA@XZ.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x18025B1C8 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?Deserialize@HIDDENRECYCLEBINDATAV21@@SAJPEBEGPEAPEAU1@@Z @ 0x18038B7B4 (-Deserialize@HIDDENRECYCLEBINDATAV21@@SAJPEBEGPEAPEAU1@@Z.c)
 *     ?Initialize@HIDDENRECYCLEBINDATAV21@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z @ 0x18038CF08 (-Initialize@HIDDENRECYCLEBINDATAV21@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBitBucket::ValidateItem(unsigned __int16 *a1, struct tagDELETEDITEM **a2)
{
  int inited; // edi
  unsigned __int16 *v4; // rax
  HIDDENRECYCLEBINDATAV21 *v5; // rbx
  struct tagDELETEDITEM *v6; // rbx
  struct tagDELETEDITEM *v7; // rax
  HIDDENRECYCLEBINDATAV21 *v8; // rbx
  struct HIDDENRECYCLEBINDATAV21 *v10; // [rsp+28h] [rbp-28h] BYREF
  char v11; // [rsp+30h] [rbp-20h]
  HIDDENRECYCLEBINDATAV21 *v12; // [rsp+38h] [rbp-18h]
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
        v5 = v12;
        v12 = v10;
        goto LABEL_10;
      }
      goto LABEL_12;
    }
    if ( v4[1] == 1 )
    {
      v10 = 0LL;
      v11 = 1;
      inited = HIDDENRECYCLEBINDATAV21::Deserialize((const unsigned __int8 *)v4, *v4, &v10);
      if ( v11 )
      {
        v5 = v12;
        v12 = v10;
LABEL_10:
        if ( v5 )
        {
          HIDDENRECYCLEBINDATAV21::~HIDDENRECYCLEBINDATAV21(v5);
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
  }
  inited = -2147418113;
LABEL_20:
  v8 = v12;
  v12 = 0LL;
  if ( v8 )
  {
    HIDDENRECYCLEBINDATAV21::~HIDDENRECYCLEBINDATAV21(v8);
    operator delete(v8);
  }
  return (unsigned int)inited;
}
