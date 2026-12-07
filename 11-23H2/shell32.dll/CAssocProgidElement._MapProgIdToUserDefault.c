/*
 * XREFs of ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAssocProgidElement::_MapProgIdToUserDefault(CAssocProgidElement *this)
{
  int inited; // esi
  __int64 v3; // r8
  _QWORD *v4; // r15
  int v5; // esi
  int *v6; // r9
  const unsigned __int16 *UserChoice; // rdi
  unsigned __int64 v8; // r14
  int v9; // ecx
  char *v10; // rdx
  __int64 v12; // r8
  void **v13; // [rsp+30h] [rbp-40h] BYREF
  void *v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-28h]
  __int128 v17; // [rsp+50h] [rbp-20h]
  char v18; // [rsp+60h] [rbp-10h]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)&v15, *((unsigned __int16 **)this + 6));
  if ( inited >= 0 )
  {
    v4 = (_QWORD *)((char *)this + 200);
    v5 = _QuerySourceCreateFromKey(
           *((_QWORD *)this + 7),
           *((const unsigned __int16 **)this + 6),
           v3,
           (struct IQuerySource **)this + 25);
    if ( v5 == -2147024894 && !HasAppDefaultsCapability(0) )
    {
      v5 = CAssocProgidElement::_HandleMissingProtocolIdentifier(this);
      if ( v5 >= 0 )
      {
        v5 = _QuerySourceCreateFromKey(
               *((_QWORD *)this + 7),
               *((const unsigned __int16 **)this + 6),
               v12,
               (struct IQuerySource **)this + 25);
      }
    }
    UserChoice = 0LL;
    v8 = v16;
    if ( v5 >= 0 || v16 > 1 )
    {
      if ( HasAppDefaultsCapability(0) )
      {
        if ( v8 - 1 <= 1 )
        {
          if ( v8 == 1 )
          {
            if ( (*((_BYTE *)this + 220) & 1) == 0 )
            {
              UserChoice = L"Unknown";
            }
          }
          else if ( v8 == 2 )
          {
            UserChoice = *(const unsigned __int16 **)(v15 + 8);
          }
        }
        else
        {
          UserChoice = L"Undecided";
        }
      }
      else
      {
        v14 = 0LL;
        v13 = &CUserChoiceForUrlAssociation::`vftable';
        UserChoice = CAssocProgidElement::_GetUserChoice(
                       this,
                       (struct CUserChoice *)&v13,
                       (struct CProgidArray *)&v15,
                       0);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
      }
    }
    inited = -2147023741;
    v9 = *((_DWORD *)this + 55);
    if ( UserChoice )
    {
      if ( (v9 & 4) == 0
        || CompareStringOrdinal(*((LPCWCH *)this + 6), -1, UserChoice, -1, 1) != 2
        || *v4
        && (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(*(_QWORD *)*v4 + 56LL))(*v4, 0LL, L"URL Protocol") >= 0 )
      {
        v10 = (char *)UserChoice;
LABEL_9:
        inited = CAssocProgidElement::_InitProgid(this, v10, 0LL, v6);
      }
    }
    else if ( (v9 & 4) != 0 && (v9 & 1) == 0 )
    {
      v10 = (char *)L"Unknown";
      goto LABEL_9;
    }
  }
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v15);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v15);
  return (unsigned int)inited;
}
