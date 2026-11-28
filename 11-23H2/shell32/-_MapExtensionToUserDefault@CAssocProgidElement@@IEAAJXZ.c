/*
 * XREFs of ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B4910
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180048950 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?OnExtList@@YAHPEBG0@Z @ 0x18000E068 (-OnExtList@@YAHPEBG0@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18004797C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800479C8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180047A04 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z @ 0x180047E04 (-CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Window.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180048AD8 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18004A6A4 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x18004B684 (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     PathIsLnk @ 0x1801A5C38 (PathIsLnk.c)
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x1801D0D5A (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 *     ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x1802B1FF0 (-MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z.c)
 *     ?_SetPerMachineRootIfNeeded@CAssocProgidElement@@IEAAJXZ @ 0x1802B5130 (-_SetPerMachineRootIfNeeded@CAssocProgidElement@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAssocProgidElement::_MapExtensionToUserDefault(CAssocProgidElement *this)
{
  int v2; // ebx
  __int64 v3; // r8
  int inited; // eax
  const unsigned __int16 *UserChoice; // rbx
  char v6; // si
  const WCHAR *ExtensionW; // rax
  const WCHAR *v8; // rax
  char v9; // al
  const unsigned __int16 *v10; // rax
  char v11; // si
  void **v13; // [rsp+38h] [rbp-29h] BYREF
  void *v14; // [rsp+40h] [rbp-21h] BYREF
  void **v15; // [rsp+48h] [rbp-19h] BYREF
  void *v16; // [rsp+50h] [rbp-11h] BYREF
  const unsigned __int16 **v17; // [rsp+58h] [rbp-9h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-1h]
  __int128 v19; // [rsp+68h] [rbp+7h]
  char v20; // [rsp+78h] [rbp+17h]
  _OWORD v21[2]; // [rsp+80h] [rbp+1Fh] BYREF
  char v22; // [rsp+A0h] [rbp+3Fh]

  v2 = CAssocProgidElement::_SetPerMachineRootIfNeeded(this);
  if ( v2 >= 0 )
  {
    _QuerySourceCreateFromKey(
      *((HKEY *)this + 7),
      *((const unsigned __int16 **)this + 6),
      v3,
      (struct IQuerySource **)this + 26);
    memset(v21, 0, sizeof(v21));
    v22 = 0;
    inited = CProgidArray::InitFileAssoc(
               (CProgidArray *)v21,
               *((const unsigned __int16 **)this + 6),
               *((struct IQuerySource **)this + 26),
               (*((_DWORD *)this + 48) & 0x8000) != 0);
    UserChoice = 0LL;
    v6 = 0;
    if ( (int)(inited + 0x80000000) >= 0 && inited != -2147024894 )
      goto LABEL_16;
    v14 = 0LL;
    v13 = &CUserChoiceForFileAssociation::`vftable';
    if ( (*((_DWORD *)this + 48) & 0x8000) != 0
      || (unsigned int)PathIsLnk(*((const WCHAR **)this + 6))
      || (ExtensionW = PathFindExtensionW(*((LPCWSTR *)this + 6)), (unsigned int)OnExtList(L".exe", ExtensionW)) )
    {
      v6 = 1;
      UserChoice = **(const unsigned __int16 ***)&v21[0];
      if ( !**(_QWORD **)&v21[0] )
      {
        v8 = L"Unknown";
        if ( (*((_BYTE *)this + 220) & 1) != 0 )
          v8 = **(const WCHAR ***)&v21[0];
        UserChoice = v8;
      }
      *((_BYTE *)this + 216) = 1;
    }
    else
    {
      UserChoice = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v13, (struct CProgidArray *)v21, 1u);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
    if ( UserChoice && CompareStringOrdinal(UserChoice, -1, L"Unknown", -1, 1) != 2 )
      v9 = 1;
    else
LABEL_16:
      v9 = 0;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0;
    if ( !v9 && !v6 )
    {
      if ( (int)StateRepoHelpers::CreateStateRepoProgidArray(0, *((_QWORD *)this + 6), (CProgidArray *)&v17) < 0
        || !MergeProgIdArrays((const struct CProgidArray *)&v17, (struct CProgidArray *)v21)
        || ((v16 = 0LL,
             v15 = &CUserChoiceForFileAssociation::`vftable',
             v10 = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v15, (struct CProgidArray *)v21, 1u),
             (UserChoice = v10) == 0LL)
         || CompareStringOrdinal(v10, -1, L"Unknown", -1, 1) == 2
          ? (v11 = 0)
          : (v11 = 1),
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v16),
            !v11) )
      {
        if ( HasAppDefaultsCapability(0) )
        {
          if ( v18 > 1 )
          {
            UserChoice = L"Undecided";
            goto LABEL_34;
          }
          if ( v18 )
          {
            UserChoice = *v17;
          }
          else if ( (*((_BYTE *)this + 220) & 1) == 0 )
          {
            UserChoice = L"Unknown";
            goto LABEL_34;
          }
        }
      }
    }
    if ( !UserChoice )
    {
      v2 = -2147023741;
      goto LABEL_36;
    }
LABEL_34:
    v2 = CAssocProgidElement::_InitProgid(this, UserChoice, 0);
LABEL_36:
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v17);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v17);
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v21);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)v21);
  }
  return (unsigned int)v2;
}
