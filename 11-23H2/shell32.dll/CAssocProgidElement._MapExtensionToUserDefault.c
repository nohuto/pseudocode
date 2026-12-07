/*
 * XREFs of ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z
 *     ?_SetPerMachineRootIfNeeded@CAssocProgidElement@@IEAAJXZ
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z
 *     ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z
 *     ?OnExtList@@YAHPEBG0@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ
 *     __security_check_cookie
 *     PathIsLnk
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAssocProgidElement::_MapExtensionToUserDefault(CAssocProgidElement *this)
{
  int v2; // ebx
  __int64 v3; // r8
  int inited; // eax
  int *v5; // r9
  unsigned __int16 *UserChoice; // rbx
  char v7; // si
  const WCHAR *ExtensionW; // rax
  const WCHAR *v9; // rax
  char v10; // al
  const unsigned __int16 *v11; // rax
  char v12; // si
  void **v14; // [rsp+38h] [rbp-29h] BYREF
  void *v15; // [rsp+40h] [rbp-21h] BYREF
  void **v16; // [rsp+48h] [rbp-19h] BYREF
  void *v17; // [rsp+50h] [rbp-11h] BYREF
  unsigned __int16 **v18; // [rsp+58h] [rbp-9h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-1h]
  __int128 v20; // [rsp+68h] [rbp+7h]
  char v21; // [rsp+78h] [rbp+17h]
  _OWORD v22[2]; // [rsp+80h] [rbp+1Fh] BYREF
  char v23; // [rsp+A0h] [rbp+3Fh]

  v2 = CAssocProgidElement::_SetPerMachineRootIfNeeded(this);
  if ( v2 >= 0 )
  {
    _QuerySourceCreateFromKey(
      *((_QWORD *)this + 7),
      *((const unsigned __int16 **)this + 6),
      v3,
      (struct IQuerySource **)this + 26);
    memset(v22, 0, sizeof(v22));
    v23 = 0;
    inited = CProgidArray::InitFileAssoc(
               (CProgidArray *)v22,
               *((const unsigned __int16 **)this + 6),
               *((struct IQuerySource **)this + 26),
               (*((_DWORD *)this + 48) & 0x8000) != 0);
    UserChoice = 0LL;
    v7 = 0;
    if ( (int)(inited + 0x80000000) >= 0 && inited != -2147024894 )
    {
      goto LABEL_16;
    }
    v15 = 0LL;
    v14 = &CUserChoiceForFileAssociation::`vftable';
    if ( (*((_DWORD *)this + 48) & 0x8000) != 0
      || (unsigned int)PathIsLnk(*((const WCHAR **)this + 6))
      || (ExtensionW = PathFindExtensionW(*((LPCWSTR *)this + 6)), (unsigned int)OnExtList(L".exe", ExtensionW)) )
    {
      v7 = 1;
      UserChoice = **(unsigned __int16 ***)&v22[0];
      if ( !**(_QWORD **)&v22[0] )
      {
        v9 = L"Unknown";
        if ( (*((_BYTE *)this + 220) & 1) != 0 )
        {
          v9 = **(const WCHAR ***)&v22[0];
        }
        UserChoice = (unsigned __int16 *)v9;
      }
      *((_BYTE *)this + 216) = 1;
    }
    else
    {
      UserChoice = (unsigned __int16 *)CAssocProgidElement::_GetUserChoice(
                                         this,
                                         (struct CUserChoice *)&v14,
                                         (struct CProgidArray *)v22,
                                         1u);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
    if ( UserChoice && CompareStringOrdinal(UserChoice, -1, L"Unknown", -1, 1) != 2 )
    {
      v10 = 1;
    }
    else
    {
LABEL_16:
      v10 = 0;
    }
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0;
    if ( !v10 && !v7 )
    {
      if ( (int)StateRepoHelpers::CreateStateRepoProgidArray(0, *((const WCHAR **)this + 6), (CProgidArray *)&v18) < 0
        || !MergeProgIdArrays((const struct CProgidArray *)&v18, (struct CProgidArray *)v22)
        || ((v17 = 0LL,
             v16 = &CUserChoiceForFileAssociation::`vftable',
             v11 = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v16, (struct CProgidArray *)v22, 1u),
             (UserChoice = (unsigned __int16 *)v11) == 0LL)
         || CompareStringOrdinal(v11, -1, L"Unknown", -1, 1) == 2
          ? (v12 = 0)
          : (v12 = 1),
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v17),
            !v12) )
      {
        if ( HasAppDefaultsCapability(0) )
        {
          if ( v19 > 1 )
          {
            UserChoice = L"Undecided";
            goto LABEL_34;
          }
          if ( v19 )
          {
            UserChoice = *v18;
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
    v2 = CAssocProgidElement::_InitProgid(this, (char *)UserChoice, 0LL, v5);
LABEL_36:
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v18);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v18);
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v22);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)v22);
  }
  return (unsigned int)v2;
}
