/*
 * XREFs of ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x1803E4CF0
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x1800197B0 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180011698 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ImageList_Create @ 0x180018EA4 (ImageList_Create.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x18002D7E4 (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CIconListControl::_InitializeLists(CIconListControl *this, int a2)
{
  char v2; // al
  unsigned __int8 v4; // cl
  char v6; // al
  char v7; // r8
  int v8; // edx
  struct _IMAGELIST *v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_BYTE *)this + 392);
  v4 = 1;
  v6 = v2 & 1;
  v7 = *((_BYTE *)this + 378);
  *((_BYTE *)this + 376) = v6;
  if ( (!v7 || !v6) && ((*((_DWORD *)this + 36) & 0x200) == 0 || v7 || v6) )
    v4 = 0;
  v8 = *((_DWORD *)this + 96);
  *((_BYTE *)this + 377) = v4;
  v9 = ImageList_Create(*((_DWORD *)this + 95), v8, (v4 << 13) + 32, 0, a2);
  wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>::reset(
    (struct _IMAGELIST **)this + 43,
    v9);
  if ( !*((_QWORD *)this + 43) )
  {
    v10 = -2147467259;
    v11 = 3442LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)v10);
    return v10;
  }
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 44, a2) )
  {
    v10 = -2147024882;
    v11 = 3443LL;
    goto LABEL_9;
  }
  return 0LL;
}
