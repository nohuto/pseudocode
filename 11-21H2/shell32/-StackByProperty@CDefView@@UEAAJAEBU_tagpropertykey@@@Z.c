/*
 * XREFs of ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180232210
 * Callers:
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x180237764 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x1800A4774 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180237D84 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180238E0C (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x1804BB7C0 (-GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z.c)
 *     ?GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z @ 0x1804BB820 (-GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z.c)
 *     IsStackableProperty @ 0x18059C320 (IsStackableProperty.c)
 *     ?GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z @ 0x18059C7EC (-GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x18059C898 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x18059C934 (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CDefView::StackByProperty(CDefView *this, const struct _tagpropertykey *a2)
{
  CDefView *v2; // rsi
  int StackedIDList; // edi
  __int64 v6; // rax
  int v7; // r14d
  CDefView *v8; // rcx
  const struct _tagpropertykey *v9; // rdi
  __int64 v10; // rax
  const struct _GUID *v11; // rdx
  unsigned int SQMIDForFolderTypeKind; // r12d
  struct IUnknown *v13; // rdx
  unsigned int SQMIDForFolderTypeContainer; // r15d
  struct IUnknown *v15; // rdx
  unsigned int SQMIDForBrowserHost; // r14d
  unsigned int SQMIDForTopViewFromSite; // esi
  unsigned int SQMIDForPKEY; // edi
  unsigned int v19; // ebx
  int v21; // [rsp+20h] [rbp-59h]
  CDefView *v22; // [rsp+20h] [rbp-59h]
  LPVOID pv; // [rsp+28h] [rbp-51h] BYREF
  _DWORD v24[24]; // [rsp+30h] [rbp-49h] BYREF

  v2 = (CDefView *)((char *)this - 40);
  v21 = (_DWORD)this - 40;
  StackedIDList = -2147467259;
  if ( *((_QWORD *)this + 64)
    || (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 161)) & 0x40000000) != 0
    && (*((_DWORD *)this + 192) & 0x10000000) == 0 )
  {
    if ( a2->pid )
      goto LABEL_9;
    v6 = *(_QWORD *)&PKEY_Null.fmtid.Data1 - *(_QWORD *)&a2->fmtid.Data1;
    if ( *(_QWORD *)&PKEY_Null.fmtid.Data1 == *(_QWORD *)&a2->fmtid.Data1 )
      v6 = *(_QWORD *)PKEY_Null.fmtid.Data4 - *(_QWORD *)a2->fmtid.Data4;
    if ( v6 )
    {
LABEL_9:
      v7 = 0;
      if ( !(unsigned int)IsStackableProperty(a2) )
        return (unsigned int)StackedIDList;
    }
    else
    {
      v7 = 1;
    }
    if ( !(unsigned int)CDefView::_IsViewStacked(v2) )
      goto LABEL_16;
    v9 = (const struct _tagpropertykey *)((char *)this + 904);
    if ( *((_DWORD *)this + 230) == a2->pid )
    {
      v10 = *(_QWORD *)&v9->fmtid.Data1 - *(_QWORD *)&a2->fmtid.Data1;
      if ( *(_QWORD *)&v9->fmtid.Data1 == *(_QWORD *)&a2->fmtid.Data1 )
        v10 = *((_QWORD *)this + 114) - *(_QWORD *)a2->fmtid.Data4;
      if ( !v10 )
      {
LABEL_16:
        if ( (unsigned int)CDefView::_IsViewStacked(v8) || v7 )
          return 0;
        v9 = (const struct _tagpropertykey *)((char *)this + 904);
      }
    }
    if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Stack_Change) )
    {
      SQMIDForFolderTypeKind = SQM::GetSQMIDForFolderTypeKind((CDefView *)((char *)this + 384), v11);
      SQMIDForFolderTypeContainer = SQM::GetSQMIDForFolderTypeContainer(*((SQM **)this + 13), v13);
      SQMIDForBrowserHost = SQM::GetSQMIDForBrowserHost(*((SQM **)this + 13), v15);
      SQMIDForTopViewFromSite = GetSQMIDForTopViewFromSite(*((struct IUnknown **)this + 13));
      SQMIDForPKEY = GetSQMIDForPKEY(v9);
      v19 = GetSQMIDForPKEY(a2);
      memset_0(v24, 0, sizeof(v24));
      v24[2] = SQMIDForFolderTypeKind;
      v24[0] = 1;
      v24[6] = SQMIDForFolderTypeContainer;
      v24[4] = 1;
      v24[10] = SQMIDForBrowserHost;
      v24[8] = 1;
      v24[14] = SQMIDForTopViewFromSite;
      v24[12] = 1;
      v24[18] = SQMIDForPKEY;
      v24[16] = 1;
      v24[22] = v19;
      v24[20] = 1;
      ((void (__fastcall *)(_QWORD, __int64, __int64, _DWORD *, int, LPVOID))WinSqmAddToStream)(
        0LL,
        5204LL,
        6LL,
        v24,
        v21,
        pv);
      v2 = v22;
    }
    StackedIDList = CDefView::_CreateStackedIDList(v2, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( StackedIDList >= 0 )
    {
      StackedIDList = CDefView::_BrowseToIDList(v2, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 8u);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)StackedIDList;
}
