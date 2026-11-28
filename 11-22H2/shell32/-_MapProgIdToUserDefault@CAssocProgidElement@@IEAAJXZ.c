/*
 * XREFs of ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030524
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18002D0D8 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B1DA0 (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18002D0D8 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18002ECA4 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800309BC (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180030A08 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180030A44 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180030B1C (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x1800312FC (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ @ 0x1802B41E0 (-_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAssocProgidElement::_MapProgIdToUserDefault(CAssocProgidElement *this)
{
  int inited; // esi
  __int64 v3; // r8
  _QWORD *v4; // r15
  int v5; // esi
  const WCHAR *UserChoice; // rdi
  unsigned __int64 v7; // r14
  int v8; // ecx
  const unsigned __int16 *v9; // rdx
  __int64 v11; // r8
  void **v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-28h]
  __int128 v16; // [rsp+50h] [rbp-20h]
  char v17; // [rsp+60h] [rbp-10h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)&v14, *((const unsigned __int16 **)this + 6));
  if ( inited >= 0 )
  {
    v4 = (_QWORD *)((char *)this + 200);
    v5 = _QuerySourceCreateFromKey(
           *((HKEY *)this + 7),
           *((const unsigned __int16 **)this + 6),
           v3,
           (struct IQuerySource **)this + 25);
    if ( v5 == -2147024894 && !(unsigned __int8)HasAppDefaultsCapability(0LL) )
    {
      v5 = CAssocProgidElement::_HandleMissingProtocolIdentifier(this);
      if ( v5 >= 0 )
        v5 = _QuerySourceCreateFromKey(
               *((HKEY *)this + 7),
               *((const unsigned __int16 **)this + 6),
               v11,
               (struct IQuerySource **)this + 25);
    }
    UserChoice = 0LL;
    v7 = v15;
    if ( v5 >= 0 || v15 > 1 )
    {
      if ( (unsigned __int8)HasAppDefaultsCapability(0LL) )
      {
        if ( v7 - 1 <= 1 )
        {
          if ( v7 == 1 )
          {
            if ( (*((_BYTE *)this + 220) & 1) == 0 )
              UserChoice = L"Unknown";
          }
          else if ( v7 == 2 )
          {
            UserChoice = *(const WCHAR **)(v14 + 8);
          }
        }
        else
        {
          UserChoice = L"Undecided";
        }
      }
      else
      {
        v13 = 0LL;
        v12 = &CUserChoiceForUrlAssociation::`vftable';
        UserChoice = CAssocProgidElement::_GetUserChoice(
                       this,
                       (struct CUserChoice *)&v12,
                       (struct CProgidArray *)&v14,
                       0);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v13);
      }
    }
    inited = -2147023741;
    v8 = *((_DWORD *)this + 55);
    if ( UserChoice )
    {
      if ( (v8 & 4) == 0
        || CompareStringOrdinal(*((LPCWCH *)this + 6), -1, UserChoice, -1, 1) != 2
        || *v4
        && (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(*(_QWORD *)*v4 + 56LL))(*v4, 0LL, L"URL Protocol") >= 0 )
      {
        v9 = UserChoice;
LABEL_9:
        inited = CAssocProgidElement::_InitProgid(this, v9, 0);
      }
    }
    else if ( (v8 & 4) != 0 && (v8 & 1) == 0 )
    {
      v9 = L"Unknown";
      goto LABEL_9;
    }
  }
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v14);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(&v14);
  return (unsigned int)inited;
}
