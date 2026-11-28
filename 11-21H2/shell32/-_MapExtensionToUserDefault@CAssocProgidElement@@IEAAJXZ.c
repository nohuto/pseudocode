/*
 * XREFs of ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180271708
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180012910 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180011E20 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180012564 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z @ 0x18001269C (-CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Window.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800129EC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180012B94 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180034064 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?OnExtList@@YAHPEBG0@Z @ 0x1800E079C (-OnExtList@@YAHPEBG0@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x180173E7A (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18021364C (-IsFileExt@@YAHPEBG@Z.c)
 *     ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x18026E9B8 (-MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z.c)
 *     ?_SetPerMachineRootIfNeeded@CAssocProgidElement@@IEAAJXZ @ 0x180271C84 (-_SetPerMachineRootIfNeeded@CAssocProgidElement@@IEAAJXZ.c)
 *     PathIsLnk @ 0x180285048 (PathIsLnk.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAssocProgidElement::_MapExtensionToUserDefault(CAssocProgidElement *this)
{
  int v2; // ebx
  __int64 v3; // r8
  int inited; // eax
  unsigned __int16 *UserChoice; // rbx
  char v6; // si
  __int64 v7; // rcx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v9; // rax
  char v10; // al
  const unsigned __int16 *v11; // rax
  void **v13; // [rsp+38h] [rbp-29h] BYREF
  void *v14; // [rsp+40h] [rbp-21h] BYREF
  void **v15; // [rsp+48h] [rbp-19h] BYREF
  void *v16; // [rsp+50h] [rbp-11h] BYREF
  _OWORD v17[2]; // [rsp+58h] [rbp-9h] BYREF
  char v18; // [rsp+78h] [rbp+17h]
  _QWORD v19[2]; // [rsp+80h] [rbp+1Fh] BYREF
  __int128 v20; // [rsp+90h] [rbp+2Fh]
  char v21; // [rsp+A0h] [rbp+3Fh]

  v2 = CAssocProgidElement::_SetPerMachineRootIfNeeded(this);
  if ( v2 >= 0 )
  {
    _QuerySourceCreateFromKey(
      *((HKEY *)this + 7),
      *((const unsigned __int16 **)this + 6),
      v3,
      (struct IQuerySource **)this + 26);
    memset(v17, 0, sizeof(v17));
    v18 = 0;
    inited = CProgidArray::InitFileAssoc(
               (CProgidArray *)v17,
               *((const unsigned __int16 **)this + 6),
               *((struct IQuerySource **)this + 26),
               (*((_DWORD *)this + 48) & 0x8000) != 0);
    UserChoice = 0LL;
    v6 = 0;
    if ( (int)(inited + 0x80000000) >= 0 && inited != -2147024894 )
      goto LABEL_17;
    v14 = 0LL;
    v13 = &CUserChoiceForFileAssociation::`vftable';
    if ( IsFileExt(*((const unsigned __int16 **)this + 6))
      && ((*((_DWORD *)this + 48) & 0x8000) != 0
       || (unsigned int)PathIsLnk(v7)
       || (ExtensionW = PathFindExtensionW(*((LPCWSTR *)this + 6)), (unsigned int)OnExtList(L".exe", ExtensionW))) )
    {
      v6 = 1;
      UserChoice = **(unsigned __int16 ***)&v17[0];
      if ( !**(_QWORD **)&v17[0] )
      {
        v9 = L"Unknown";
        if ( (*((_BYTE *)this + 220) & 1) != 0 )
          v9 = **(const WCHAR ***)&v17[0];
        UserChoice = (unsigned __int16 *)v9;
      }
      *((_BYTE *)this + 216) = 1;
    }
    else
    {
      UserChoice = (unsigned __int16 *)CAssocProgidElement::_GetUserChoice(
                                         this,
                                         (struct CUserChoice *)&v13,
                                         (struct CProgidArray *)v17,
                                         1u);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
    if ( UserChoice && CompareStringOrdinal(UserChoice, -1, L"Unknown", -1, 1) != 2 )
      v10 = 1;
    else
LABEL_17:
      v10 = 0;
    v19[0] = 0LL;
    v19[1] = 0LL;
    v20 = 0LL;
    v21 = 0;
    if ( !v10
      && !v6
      && (int)StateRepoHelpers::CreateStateRepoProgidArray(0, *((_QWORD *)this + 6), (CProgidArray *)v19) >= 0
      && MergeProgIdArrays((const struct CProgidArray *)v19, (struct CProgidArray *)v17) )
    {
      v16 = 0LL;
      v15 = &CUserChoiceForFileAssociation::`vftable';
      v11 = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v15, (struct CProgidArray *)v17, 1u);
      UserChoice = (unsigned __int16 *)v11;
      if ( v11 )
        CompareStringOrdinal(v11, -1, L"Unknown", -1, 1);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v16);
    }
    if ( UserChoice )
      v2 = CAssocProgidElement::_InitProgid(this, (char *)UserChoice, 0);
    else
      v2 = -2147023741;
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)v19);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)v19);
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)v17);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)v17);
  }
  return (unsigned int)v2;
}
